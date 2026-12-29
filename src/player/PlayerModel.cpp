#include "model.hpp"
#include "../Bases/UnkTypes.hpp"

namespace Nitro {
void func_02059f50(void *model, s32 polygonMode);
void func_02059fd0(Ns3dModelData *model, u32 ambient);
void func_0205a010(Ns3dModelData *model, u32 diffuse);
void func_0205a270(Ns3dModelData *model, s32 polygonID, u32 mask);
}

// Index of the bones in NodeTransforms
enum {
	NODE_rightWrist,
	NODE_leftWrist,
	NODE_rightAnkle,
	NODE_leftAnkle,
	NODE_face,
	NODE_body,
	NODE_leftArm,
	NODE_rightArm,
	NODE_leftLeg,
	NODE_rightLeg,
};

extern "C" {
u32 func_020201d8(u32 slot); // texture parameter of a slot
u32 func_020201f8(u32 slot); // palette parameter of a slot
void func_02021108(void *p);
}

inline Model *PlayerModel::currentBody() const
{
	return this->models[this->modelState].body;
}

void PlayerModel::saveNodeTransforms()
{
	Model *body = this->currentBody();
	body->getNodeMatrix(11, (Mat4x3 *)&this->nodeTransforms + NODE_leftWrist);
	body->getNodeMatrix(14, (Mat4x3 *)&this->nodeTransforms + NODE_rightWrist);
	body->getNodeMatrix(4, (Mat4x3 *)&this->nodeTransforms + NODE_leftAnkle);
	body->getNodeMatrix(7, (Mat4x3 *)&this->nodeTransforms + NODE_rightAnkle);
	body->getNodeMatrix(8, (Mat4x3 *)&this->nodeTransforms + NODE_body);
	body->getNodeMatrix(15, (Mat4x3 *)&this->nodeTransforms + NODE_face);
	body->getNodeMatrix(10, (Mat4x3 *)&this->nodeTransforms + NODE_leftArm);
	body->getNodeMatrix(13, (Mat4x3 *)&this->nodeTransforms + NODE_rightArm);
	body->getNodeMatrix(3, (Mat4x3 *)&this->nodeTransforms + NODE_leftLeg);
	body->getNodeMatrix(6, (Mat4x3 *)&this->nodeTransforms + NODE_rightLeg);
}

void PlayerModel::updatePartialAnimation()
{
	this->partialBodyFrameController.update();
	Ns_3dAnimationSetFrame(this->partialBodyAnimation, this->partialBodyFrameController.currentFrame);
}

void PlayerModel::endPartialAnimation()
{
	if (!this->partialBodyActive) {
		return;
	}
	s32 node;
	for (s32 i = 0; i < 2; i++) {
		Ns3dAnimation *animation = this->bodyAnimations[i];
		for (node = 0; node < animation->_19; node++) {
			(&animation->_1A)[node] = this->bodyAnimationMapData[node];
		}
	}
	Ns_3dDrawableDetachAnimation(&this->currentBody()->drawable, this->partialBodyAnimation);
	this->partialBodyActive = 0;
}

void PlayerModel::startPartialAnimation(u32 nodeDisableIndex)
{
	this->animationNodeDisableIndex = nodeDisableIndex;
	s32 node;
	for (s32 i = 0; i < 2; i++) {
		Ns3dAnimation *animation = this->bodyAnimations[i];
		for (node = this->animationNodeDisableIndex; node < animation->_19; node++) {
			(&animation->_1A)[node] &= ~0x100;
		}
	}
	Ns3dAnimation *partial = this->partialBodyAnimation;
	for (node = 0; node < this->animationNodeDisableIndex; node++) {
		(&partial->_1A)[node] &= ~0x100;
	}
	if (!this->partialBodyActive) {
		Ns_3dDrawableAttachAnimation(&this->currentBody()->drawable, this->partialBodyAnimation);
		this->partialBodyActive = 1;
	}
}

void PlayerModel::initPartialAnimation(void *anmResource, u32 type, s32 speed, u16 startFrame)
{
	if (this->partialBodyAnmResource == anmResource) {
		this->partialBodyFrameController.setAnimationType(type);
		this->partialBodyFrameController.speed = speed;
		return;
	}
	Model *body = this->currentBody();
	Ns3dModelData *modelData = body->model;
	Ns_3dDrawableDetachAnimation(&body->drawable, this->partialBodyAnimation);
	this->partialBodyActive = 0;
	this->partialBodyAnmResource = anmResource;
	Ns_3dAnimationInit(this->partialBodyAnimation, this->partialBodyAnmResource, modelData, 0);
	this->partialBodyFrameController.init(((Ns3dAnimationData *)this->currentBodyAnmResource)->frameCount, type, speed, startFrame);
}

bool PlayerModel::animationPassing(s16 targetFrame) const
{
	return this->bodyFrameController.passing(targetFrame);
}

s32 PlayerModel::getAnimationSpeed() const
{
	return this->bodyFrameController.speed;
}

void PlayerModel::setAnimationSpeed(s32 speed)
{
	this->bodyFrameController.speed = speed;
}

u16 PlayerModel::getAnimationFrameCount() const
{
	return this->bodyFrameController.getFrameCount();
}

s32 PlayerModel::getFullAnimationFrame() const
{
	return this->bodyFrameController.currentFrame;
}

u16 PlayerModel::getCurrentAnimationFrame() const
{
	return this->bodyFrameController.getFrame();
}

void PlayerModel::setCurrentAnimationFrame(u16 frame)
{
	this->bodyFrameController.setFrame(frame);
}

bool PlayerModel::animationFinished()
{
	return this->bodyFrameController.finished();
}

void PlayerModel::update()
{
	this->headFrameController.update();
	this->bodyFrameController.update();
	if (this->bodyAnmBlendRatio < 0x1000) {
		this->bodyAnmBlendRatio += this->bodyAnmBlendStep;
		if (this->bodyAnmBlendRatio >= 0x1000) {
			this->bodyAnmBlendRatio = 0x1000;
			Ns_3dDrawableDetachAnimation(&this->currentBody()->drawable, this->bodyAnimations[this->activeAnimationIndex ^ 1]);
		}
	}
}

void PlayerModel::setHeadAnimation(void *anmResource, u32 type, s32 speed, u16 startFrame)
{
	if (this->headAnmResource != anmResource) {
		if (this->headState < 2) {
			Model *head = this->models[this->modelState].heads[this->headState];
			Ns3dModelData *modelData = head->model;
			Ns3dTextureData *texture = head->texture;
			this->headAnmResource = anmResource;
			Ns_3dAnimationInit(this->headAnimation, this->headAnmResource, modelData, texture);
			this->headFrameController.init(((Ns3dAnimationData *)this->headAnmResource)->frameCount, type, speed, startFrame);
		}
	} else {
		this->headFrameController.setFrame(startFrame);
	}
}

void PlayerModel::switchBodyAnimations(u32 sourceModel, u32 targetModel)
{
	if (sourceModel == targetModel) {
		return;
	}
	Ns3dDrawable *source = &this->models[sourceModel].body->drawable;
	Ns3dDrawable *target = &this->models[targetModel].body->drawable;
	target->materialAnim = source->materialAnim;
	source->materialAnim = 0;
	target->skeletalAnim = source->skeletalAnim;
	source->skeletalAnim = 0;
	target->visibilityAnim = source->visibilityAnim;
	source->visibilityAnim = 0;
}

void PlayerModel::setBodyAnimation(void *anmResource, u32 blendSteps, u32 type, s32 speed, u16 startFrame)
{
	if (this->currentBodyAnmResource == anmResource) {
		this->bodyFrameController.setAnimationType(type);
		this->bodyFrameController.speed = speed;
	} else {
		u32 lastIndex;
		Model *body = this->models[this->modelState].body;
		Ns3dModelData *modelData = body->model;
		if (this->currentBodyAnmResource == this->lastBodyAnmResource && this->bodyAnmBlendRatio != 0x1000) {
			this->bodyAnmBlendRatio = Ns_3dAnimationGetRatio(this->bodyAnimations[this->activeAnimationIndex]);
		} else {
			this->bodyAnmBlendRatio = 0;
		}
		this->lastBodyAnmResource = this->currentBodyAnmResource;
		this->currentBodyAnmResource = anmResource;
		lastIndex = this->activeAnimationIndex;
		this->activeAnimationIndex = lastIndex ^ 1;
		Ns_3dDrawableDetachAnimation(&body->drawable, this->bodyAnimations[this->activeAnimationIndex]);
		Ns_3dAnimationInit(this->bodyAnimations[this->activeAnimationIndex], this->currentBodyAnmResource, modelData, 0);
		Ns_3dDrawableAttachAnimation(&body->drawable, this->bodyAnimations[this->activeAnimationIndex]);
		this->bodyFrameController.init(((Ns3dAnimationData *)this->currentBodyAnmResource)->frameCount, type, speed, startFrame);
		if ((s32)blendSteps <= 0) {
			this->bodyAnmBlendRatio = 0x1000;
			Ns_3dDrawableDetachAnimation(&body->drawable, this->bodyAnimations[lastIndex]);
		} else {
			this->bodyAnmBlendStep = FixedDiv(0x1000, (blendSteps + 1) << 12);
		}
	}
	if (this->partialBodyActive) {
		s32 node;
		Ns3dAnimation *animation = this->bodyAnimations[this->activeAnimationIndex];
		for (node = this->animationNodeDisableIndex; node < animation->_19; node++) {
			(&animation->_1A)[node] &= ~0x100;
		}
	}
}

// Gives the body and head materials the texture parameters of the "dead" textures (setDeathTexImageParams)
void func_ov011_0212cfe4(void *object)
{
	Ns3dMaterialData *material;
	u32 k;
	u32 j;
	u32 slot;
	u32 *headSlots;
	u32 i;
	ModelCollection *collection;
	u32 *bodySlots;
	PlayerModel *model = (PlayerModel *)object;
	bodySlots = PlayerModel::deadBodyTextureSlots[model->playerID];
	for (i = 0; i < 2; i++) {
		collection = &model->models[i];
		material = Ns_3dGetMaterial(collection->body->getMaterialCollection(), 0);
		material->textureParam = func_020201d8(bodySlots[i]);
		headSlots = PlayerModel::deadHeadTextureSlots[model->playerID][i];
		for (j = 0; j < 4; j++) {
			Ns3dMaterialList *materials = collection->heads[j]->getMaterialCollection();
			slot = headSlots[j];
			for (k = 0; k < materials->dict.itemCount; k++) {
				Ns_3dGetMaterial(materials, k)->textureParam = func_020201d8(slot + k);
			}
		}
	}
}

void PlayerModel::disableHeadToon(Model &model)
{
	Nitro::func_02059f50(model.model, 0);
}

void PlayerModel::disableBodyToon(Model &model)
{
	Nitro::func_02059f50(model.model, 0);
}

void PlayerModel::enableHeadToon(Model &model)
{
	Nitro::func_02059f50(model.model, 2);
}

void PlayerModel::enableBodyToon(Model &model)
{
	Nitro::func_02059f50(model.model, 2);
}

void PlayerModel::render(Mat4x3 &bodyModelMatrix, Vec3_32 *scale, s8 texPalette, BOOL skip, u32 diffuse, u32 ambient, BOOL toon)
{
	if (toon) {
		texPalette = 3;
	}
	Ns3dMaterialData *material = this->currentBody()->getMaterialData(0);
	material->paletteParam = func_020201f8(bodyPaletteSlots[this->playerID][this->modelState]) + bodyPaletteOffsets[texPalette];
	ModelCollection &collection = this->models[this->modelState];
	Model *body = collection.body;
	Ns3dAnimation *animation = this->bodyAnimations[this->activeAnimationIndex];
	Ns3dAnimation *lastAnimation = this->bodyAnimations[this->activeAnimationIndex ^ 1];
	if ((u8)(this->flags & F_RenderNoCapHead) || (u8)(this->flags & F_RenderSeparateCap)) {
		if ((u8)(this->flags & F_RenderDeadHead)) {
			this->headState = HS_DeadNoCap;
		} else {
			this->headState = HS_NoCap;
		}
	} else {
		if ((u8)(this->flags & F_RenderDeadHead)) {
			this->headState = HS_Dead;
		} else {
			this->headState = HS_Cap;
		}
	}
	Model *head = collection.heads[this->headState];
	switch (this->headState) {
	case HS_Cap:
		material = this->models[this->modelState].heads[this->headState]->getMaterialData(1);
		material->paletteParam = headPaletteOffsets[texPalette] + func_020201f8(capHeadPaletteSlots[this->playerID][this->modelState]);
		break;
	case HS_Dead:
		material = this->models[this->modelState].heads[this->headState]->getMaterialData(1);
		material->paletteParam = headPaletteOffsets[texPalette] + func_020201f8(deadHeadPaletteSlots[this->playerID][this->modelState]);
		break;
	}
	body->matrix = bodyModelMatrix;
	if (skip) {
		body->drawable.flags |= 4;
		head->drawable.flags |= 4;
	} else {
		body->drawable.flags &= ~4;
		head->drawable.flags &= ~4;
	}
	Ns_3dModelUseModelDiffuse(body->model);
	Ns_3dModelUseModelAmbient(body->model);
	Nitro::func_0205a010(body->model, diffuse);
	Nitro::func_02059fd0(body->model, ambient);
	Ns_3dModelUseModelDiffuse(head->model);
	Ns_3dModelUseModelAmbient(head->model);
	Nitro::func_0205a010(head->model, diffuse);
	Nitro::func_02059fd0(head->model, ambient);
	Ns_3dAnimationSetFrame(animation, this->bodyFrameController.currentFrame);
	Ns_3dAnimationSetRatio(animation, this->bodyAnmBlendRatio);
	Ns_3dAnimationSetRatio(lastAnimation, 0x1000 - this->bodyAnmBlendRatio);
	if (toon) {
		this->enableBodyToon(*body);
		body->render(scale);
		this->disableBodyToon(*body);
		Ns_3dRestoreMatrix(8);
		Ns_3dStoreMatrix(30);
		Ns_3dRestoreMatrix(0);
		Ns_3dStoreMatrix(29);
		this->saveNodeTransforms();
		body->restoreNodeMatrix(15);
		this->enableHeadToon(*head);
		head->render();
		this->disableHeadToon(*head);
	} else {
		body->render(scale);
		Ns_3dRestoreMatrix(8);
		Ns_3dStoreMatrix(30);
		Ns_3dRestoreMatrix(0);
		Ns_3dStoreMatrix(29);
		this->saveNodeTransforms();
		body->restoreNodeMatrix(15);
		if (this->headState < 2) {
			Ns_3dAnimationSetFrame(this->headAnimation, this->headFrameController.currentFrame);
			Ns_3dDrawableAttachAnimation(&head->drawable, this->headAnimation);
			head->render();
			Ns_3dDrawableDetachAnimation(&head->drawable, this->headAnimation);
		} else {
			head->render();
		}
	}
	if ((u8)(this->flags & F_RenderSeparateCap)) {
		Ns_3dRestoreMatrix(29);
		this->cap.render(skip, this->getFullAnimationFrame(), texPalette, diffuse, ambient, toon);
	}
	if ((u8)(this->flags & F_RenderShell)) {
		Ns_3dRestoreMatrix(30);
		this->shell.render(skip, texPalette, diffuse, ambient, toon);
	}
}

void PlayerModel::setBodyModelOwner(void *owner)
{
	for (s32 i = 0; i < 2; i++) {
		this->models[i].body->setOwner(owner);
	}
}

void PlayerModel::setBodyModelCallback(Ns3dCmdFunc callback)
{
	for (s32 i = 0; i < 2; i++) {
		this->models[i].body->setCommandCallback(callback, 0, 6, 2);
	}
}

bool PlayerModel::loadHead()
{
	for (u32 i = 0; i < 2; i++) {
		for (u32 j = 0; j < 4; j++) {
			this->models[i].heads[j] = new Model();
			if (!this->models[i].heads[j]) {
				return false;
			}
			u32 modelID;
			if (j < 3) {
				modelID = headModelIDs[this->playerID][i];
			} else {
				modelID = 0;
			}
			if (!this->models[i].heads[j]->create(FS::Cache::getFile(headModelFileIDs[this->playerID][j]), modelID, 1)) {
				return false;
			}
			Ns_3dModelSetAllPolygonID(this->models[i].heads[j]->model, 1);
			Nitro::func_0205a270(this->models[i].heads[j]->model, 1, 0x30);
		}
	}
	Ns3dModelData *modelData = this->models[0].heads[0]->model;
	Ns3dFileHeader *file = (Ns3dFileHeader *)FS::Cache::getFile(headPatternFileIDs[this->playerID]);
	if (!file) {
		return false;
	}
	Ns3dAnimationData *resource = Ns_3dGetAnimation(file, 0);
	if (!resource) {
		return false;
	}
	u32 size = Ns_3dAnimationGetSize(resource, modelData);
	this->headAnimation = (Ns3dAnimation *)new u8[size];
	if (!this->headAnimation) {
		return false;
	}
	this->headAnmResource = 0;
	this->setHeadAnimation(resource, 0, 0x1000, 0);
	return true;
}

bool PlayerModel::loadBody(u32 animationFileID)
{
	Ns3dAnimationData *resource;
	Ns3dFileHeader *file;
	s32 i;
	s32 node;
	u32 size;
	Model *body;
	for (i = 0; i < 2; i++) {
		this->models[i].body = new Model();
		if (!this->models[i].body) {
			return false;
		}
		if (!this->models[i].body->create(FS::Cache::getFile(bodyModelFileIDs[this->playerID]), bodyModelIDs[i], 1)) {
			return false;
		}
		if (this->models[i].body->model->_6[0] > 30) {
			return false;
		}
		Nitro::func_0205a270(this->models[i].body->model, 1, 0x30);
	}
	Ns3dModelData *modelData;
	body = this->models[this->modelState].body;
	modelData = body->model;
	file = (Ns3dFileHeader *)FS::Cache::getFile(animationFileID);
	if (!file) {
		return false;
	}
	resource = Ns_3dGetAnimation(file, 0);
	if (!resource) {
		return false;
	}
	size = Ns_3dAnimationGetSize(resource, modelData);
	for (i = 0; i < 2; i++) {
		this->bodyAnimations[i] = (Ns3dAnimation *)new u8[size];
		if (!this->bodyAnimations[i]) {
			return false;
		}
		Ns_3dAnimationInit(this->bodyAnimations[i], resource, modelData, 0);
	}
	Ns3dAnimation *animation = this->bodyAnimations[this->activeAnimationIndex];
	Ns_3dDrawableAttachAnimation(&body->drawable, animation);
	this->bodyFrameController.init(resource->frameCount, 0, 0x1000, 0);
	this->bodyAnimationMapData = new u16[animation->_19];
	if (!this->bodyAnimationMapData) {
		return false;
	}
	for (node = 0; node < animation->_19; node++) {
		this->bodyAnimationMapData[node] = (&animation->_1A)[node];
	}
	this->currentBodyAnmResource = resource;
	this->lastBodyAnmResource = 0;
	this->partialBodyAnimation = (Ns3dAnimation *)new u8[size];
	if (!this->partialBodyAnimation) {
		return false;
	}
	Ns_3dAnimationInit(this->partialBodyAnimation, resource, modelData, 0);
	this->partialBodyFrameController.init(resource->frameCount, 0, 0x1000, 0);
	this->partialBodyAnmResource = resource;
	return true;
}

bool PlayerModel::create(u8 playerID, u32 animationFileID)
{
	this->playerID = playerID;
	if (!this->loadBody(animationFileID)) {
		return false;
	}
	if (!this->loadHead()) {
		return false;
	}
	if (!this->cap.create(this->playerID)) {
		return false;
	}
	if (!this->shell.create()) {
		return false;
	}
	this->setBodyModelCallback(func_02021108);
	return true;
}

PlayerModel::~PlayerModel()
{
}

PlayerModel::PlayerModel()
{
	this->activeAnimationIndex = 0;
	this->animationNodeDisableIndex = -1;
	this->partialBodyActive = 0;
	this->bodyAnmBlendRatio = 0x1000;
	this->playerID = 0;
	this->modelState = 0;
	this->headState = 0;
	this->headFrameController.init(0, 0, 0, 0);
}
