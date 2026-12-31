// One file in the original game: the linker keeps the seven vtables together, sorted by size
#include "modelbase.hpp"
#include "model.hpp"
#include "animation.hpp"
#include "modelanm.hpp"
#include "animationctrl.hpp"
#include "blendmodelanm.hpp"
#include "texture.hpp"
#include "util.hpp"

ModelBase::ModelBase() {}

ModelBase::~ModelBase() {}


Ns3dModelData* ModelBase::loadModel(void* bmd, u32 modelID, Ns3dTextureData** texture) {

	if (bmd == nullptr)
		return nullptr;

	Ns3dModelList* mdlList = Ns_3dGetModelList(rcast<Ns3dFileHeader*>(bmd));
	Ns3dModelData* mdl = Ns_3dGetModel(mdlList, modelID);

	*texture = Ns_3dGetTexture(rcast<Ns3dFileHeader*>(bmd));
	return mdl;

}

namespace G3D {

	void shutdown() {
		// Do nothing
	}

	void initialize() {
		// Initialize 3D framework
		Ns_3dInitialize();
	}

	bool getTextureParams(Ns3dTextureData* texture, u32 texID, u32& texParams) {

		Ns3dTexImageData* texData = Ns_3dGetTexImageData(texture, texID);
		if (texData) {

			u32 offset;
			if ((texData->textureParam & (0x7 << 26)) != (TEX_FMT_COMP4x4 << 26)) {
				offset = texture->textureVramOffset & 0xFFFF;
			} else {
				offset = texture->comp4x4VramOffset & 0xFFFF;
			}

			texParams = texData->textureParam + offset;

			return true;
		}

		return false;

	}

	bool getPaletteParams(Ns3dTextureData* texture, u32 palID, u32& palParams) {

		Ns3dTexPaletteData* palData = Ns_3dGetTexPaletteData(texture, palID);
		if (palData) {

			u32 offset = texture->paletteVramOffset & 0xFFFF;
			u16 param = palData->paletteParam;

			if ((palData->_4 & 1) == 0) {
				offset >>= 1;
				param >>= 1;
			}

			palParams = param + offset;

			return true;
		}

		return false;

	}

}

Model::Model() {
	model = nullptr;
	texture = nullptr;
}

Model::~Model() {}


bool Model::create(void* bmd, u32 modelID, u32 polygonID) {

	model = loadModel(bmd, modelID, &texture);
	if (!model)
		return false;

	Ns_3dDrawableInit(&drawable, model);
	Ns_3dDrawableSetUserData(&drawable, nullptr);

	Ns_3dModelSetAllPolygonID(model, polygonID);
	Ns_3dModelUseGlobalAmbient(model);
	Ns_3dModelUseGlobalEmission(model);

	return true;

}

void Model::null() {}

void Model::renderModel() {
	Ns_3dDrawableDraw(&drawable);
}

void Model::flush() const {
	Ns_3dFlush();
}

void Model::render(const Vec3_32s* scale) {

	Ns_3dSetRotation(rcast<const Mat3x3*>(&matrix));
	Ns_3dSetTrans(rcast<const Vec3_32s*>(matrix.v[3]));

	if (scale)
		Ns_3dSetScale(scale);

	flush();
	renderModel();

}

void Model::render(const Mat4x3& transform, const Vec3_32s* scale) {

	Ns_3dSetRotation(rcast<const Mat3x3*>(&transform));
	Ns_3dSetTrans(rcast<const Vec3_32s*>(transform.v[3]));

	if (scale)
		Ns_3dSetScale(scale);

	flush();
	renderModel();

}

void Model::render() {
	renderModel();
}

void Model::setCommandCallback(Ns3dCmdFunc func, u8* address, u8 cmd, u32 timing) {
	Ns_3dDrawableSetCmdFunc(&drawable, func, address, cmd, timing);
}

Ns3dMaterialData* Model::getMaterialData(u32 index) {
	return Ns_3dGetMaterial(Ns_3dGetMaterials(model), index);
}

Ns3dMaterialList* Model::getMaterialCollection() {
	return Ns_3dGetMaterials(model);
}

s32 Model::getMaterialIndex(const Ns3dStringData* name) {
	Ns3dMaterialList* mats = getMaterialCollection();
	return Ns_3dGetDictionaryIndex(&mats->dict, name);
}

Ns3dNodeList* Model::getNodeInfo() {
	return Ns_3dGetNodes(model);
}

s32 Model::getNodeIndex(const Ns3dStringData* name) {
	Ns3dNodeList* nodes = getNodeInfo();
	return Ns_3dGetDictionaryIndex(&nodes->dict, name);
}

bool Model::getNodeMatrixInternal(Ns3dNodeList* nodeInfo, u32 nodeIndex, Mat4x3* mtx) {

	Ns3dNodeData* nodeData = Ns_3dGetNode(nodeInfo, nodeIndex);

	u32 matrixStackIndex = (nodeData->flags & NS_3D_NODE_MTX_INDEX_MASK) >> NS_3D_NODE_MTX_INDEX_SHIFT;
	if (matrixStackIndex == 31)
		return false;

	Ns_3dRestoreMatrix(matrixStackIndex);
	Ns_3dGetCurrentMatrices(mtx, nullptr);
	ConcatMat4x3(mtx, Ns_3dGetInvCameraMatrix(), mtx);

	return true;

}

bool Model::getNodeMatrix(u32 nodeIndex, Mat4x3* mtx) {
	return getNodeMatrixInternal(Ns_3dGetNodes(model), nodeIndex, mtx);
}

bool Model::getNodePosition(u32 nodeIndex, Vec3_32& position) {

	Mat4x3 mtx;

	if (getNodeMatrixInternal(Ns_3dGetNodes(model), nodeIndex, &mtx)) {

		// Works
		/* s32 z = mtx.m32;
		s32 y = mtx.m31;
		s32 x = mtx.m30;
		position.x = x;
		position.y = y;
		position.z = z; */

		position.setFromMat4x3(mtx);

		// Nope, stack too big (0x40 instead of 0x30)
		//position = Vec3_32(mtx.m30, mtx.m31, mtx.m32);

		// Same
		//position = *rcast<Vec3_32s*>(&mtx.m30);

		return true;

	}

	return false;

}

bool Model::restoreNodeMatrix(u32 nodeIndex) {

	Ns3dNodeData* nodeData = Ns_3dGetNode(Ns_3dGetNodes(model), nodeIndex);

	u32 matrixStackIndex = (nodeData->flags & NS_3D_NODE_MTX_INDEX_MASK) >> NS_3D_NODE_MTX_INDEX_SHIFT;
	if (matrixStackIndex == 31)
		return false;

	Ns_3dRestoreMatrix(matrixStackIndex);
	return true;

}

ModelAnm::ModelAnm() {

	animation = nullptr;
	animID = 0;

	frameController.currentFrame = 0;
	frameController.speed = 0x1000;

}

ModelAnm::~ModelAnm() {}

bool ModelAnm::create(void* bmd, void* bca, u32 modelID, u32 animID, u32 polygonID) {

	if (!Model::create(bmd, modelID, polygonID))
		return false;

	animFile = bca;
	if (!animFile)
		return false;

	Ns3dAnimationData* animData = Ns_3dGetAnimation(scast<Ns3dFileHeader*>(animFile), animID);
	if (!animData)
		return false;

	u32 animSize = Ns_3dAnimationGetSize(animData, model);
	u8* animBuff = new u8[animSize];

	animation = rcast<Ns3dAnimation*>(animBuff);
	if (!animation)
		return false;

	this->animID = animID;

	Ns_3dAnimationInit(animation, animData, model, nullptr);
	frameController.init(animData->frameCount, FrameCtrl::Looping, 0x1000, 0);
	Ns_3dDrawableAttachAnimation(&drawable, animation);

	return true;

}

void ModelAnm::render(const Vec3_32s* scale) {

	Ns_3dAnimationSetFrame(animation, frameController.currentFrame);

	Model::render(scale);

}

void ModelAnm::render(const Mat4x3& transform, const Vec3_32s* scale) {

	Ns_3dAnimationSetFrame(animation, frameController.currentFrame);

	Model::render(transform, scale);

}

void ModelAnm::render() {

	Ns_3dAnimationSetFrame(animation, frameController.currentFrame);

	Model::render();

}

void ModelAnm::init(u32 animID, u32 type, s32 speed, u16 startFrame) {

	if (this->animID == animID) {
		frameController.setAnimationType(type);
		frameController.speed = speed;
		return;
	}

	Ns_3dDrawableDetachAnimation(&drawable, animation);

	this->animID = animID;

	Ns3dAnimationData* animData = Ns_3dGetAnimation(scast<Ns3dFileHeader*>(animFile), animID);
	// TODO: no nullptr check?

	Ns_3dAnimationInit(animation, animData, model, nullptr);
	frameController.init(animData->frameCount, type, speed, startFrame);
	Ns_3dDrawableAttachAnimation(&drawable, animation);

}

BlendModelAnm::BlendModelAnm() {

	for (int i = 0; i < 2; i++) {
		blendAnims[i].animation = nullptr;
		blendAnims[i].attached = false;
	}

	currentAnimID = 0;
	lastAnimID = 0;
	selector1 = 0;
	selector2 = 0;
	frameController.currentFrame = 0;
	frameController.speed = 0x1000;
	blendRatio = 0x1000;

}

BlendModelAnm::~BlendModelAnm() {}

bool BlendModelAnm::create(void* bmd, void* bca, u32 modelID, u32 animID, u32 polygonID) {

	int i;
	Ns3dAnimationData* animData;

	if (!Model::create(bmd, modelID, polygonID))
		return false;

	animFile = bca;
	if (!animFile)
		return false;

	animData = Ns_3dGetAnimation(scast<Ns3dFileHeader*>(animFile), animID);
	if (!animData)
		return false;

	u32 animSize = Ns_3dAnimationGetSize(animData, model);

	for (i = 0; i < 2; i++) {

		u8* animBuff = new u8[animSize];

		blendAnims[i].animation = rcast<Ns3dAnimation*>(animBuff);
		if (!blendAnims[i].animation)
			return false;

		Ns_3dAnimationInit(blendAnims[i].animation, animData, model, nullptr);

	}

	currentAnimID = animID;

	frameController.init(animData->frameCount, FrameCtrl::Looping, 0x1000, 0);
	attachAnimation(&blendAnims[selector1]);

	return true;

}

void BlendModelAnm::attachAnimation(BlendAnimation* anim) {
	Ns_3dDrawableAttachAnimation(&drawable, anim->animation);
	anim->attached = true;
}

void BlendModelAnm::detachAnimation(BlendAnimation* anim) {

	if (anim->attached) {
		Ns_3dDrawableDetachAnimation(&drawable, anim->animation);
		anim->attached = false;
	}

}

void BlendModelAnm::render(const Vec3_32s* scale) {

	Ns3dAnimation* anim1 = blendAnims[selector1].animation;
	Ns3dAnimation* anim2 = blendAnims[selector2].animation;

	Ns_3dAnimationSetFrame(anim1, frameController.currentFrame);
	Ns_3dAnimationSetRatio(anim1, blendRatio);
	Ns_3dAnimationSetRatio(anim2, 0x1000 - blendRatio);

	Model::render(scale);

}

void BlendModelAnm::render(const Mat4x3& transform, const Vec3_32s* scale) {

	Ns3dAnimation* anim1 = blendAnims[selector1].animation;
	Ns3dAnimation* anim2 = blendAnims[selector2].animation;

	Ns_3dAnimationSetFrame(anim1, frameController.currentFrame);
	Ns_3dAnimationSetRatio(anim1, blendRatio);
	Ns_3dAnimationSetRatio(anim2, 0x1000 - blendRatio);

	Model::render(transform, scale);

}

void BlendModelAnm::render() {

	Ns3dAnimation* anim1 = blendAnims[selector1].animation;
	Ns3dAnimation* anim2 = blendAnims[selector2].animation;

	Ns_3dAnimationSetFrame(anim1, frameController.currentFrame);
	Ns_3dAnimationSetRatio(anim1, blendRatio);
	Ns_3dAnimationSetRatio(anim2, 0x1000 - blendRatio);

	Model::render();

}

void BlendModelAnm::update() {

	frameController.update();

	if (blendRatio < 0x1000) {
		blendRatio += blendStep;

		if (blendRatio >= 0x1000) {
			blendRatio = 0x1000;
			detachAnimation(&blendAnims[selector2]);
		}
	}

}

void BlendModelAnm::pushAnimation(u32 animID, u32 steps, u32 type, s32 speed, u16 startFrame) {

	if (currentAnimID == animID) {
		frameController.setAnimationType(type);
		frameController.speed = speed;
		return;
	}

	if (lastAnimID == animID && blendRatio != 0x1000) {
		blendRatio = Ns_3dAnimationGetRatio(blendAnims[selector2].animation);
	} else {
		blendRatio = 0;
	}

	lastAnimID = currentAnimID;
	currentAnimID = animID;

	selector2 = selector1;
	selector1 = (selector1 + 1) & 1;

	detachAnimation(&blendAnims[selector1]);

	Ns3dAnimationData* animData = Ns_3dGetAnimation(scast<Ns3dFileHeader*>(animFile), animID);
	// TODO: no nullptr check?

	Ns_3dAnimationInit(blendAnims[selector1].animation, animData, model, nullptr);
	frameController.init(animData->frameCount, type, speed, startFrame);
	attachAnimation(&blendAnims[selector1]);

	if ((int)steps <= 0) {
		blendRatio = 0x1000;
		detachAnimation(&blendAnims[selector2]);
		return;
	}

	blendStep = FixedDiv(0x1000, (steps + 1) * 0x1000);
	Ns_3dAnimationSetRatio(blendAnims[selector1].animation, blendRatio);
	Ns_3dAnimationSetRatio(blendAnims[selector2].animation, 0x1000 - blendRatio);

}

Animation::Animation() {
	drawable = nullptr;
	model = nullptr;
	texture = nullptr;
	animFile = nullptr;
	animation = nullptr;
}

Animation::~Animation() {}


bool Animation::create(Ns3dDrawable* drw, void* file, u32 animID, Ns3dTextureData* tex) {

	animFile = file;
	if (!animFile)
		return false;

	Ns3dAnimationData* animData = Ns_3dGetAnimation(scast<Ns3dFileHeader*>(animFile), animID);
	if (!animData)
		return false;

	this->drawable = drw;
	this->model = drw->modelData;
	this->texture = tex;

	u32 animSize = Ns_3dAnimationGetSize(animData, model);
	u8* animBuff = new u8[animSize];

	animation = rcast<Ns3dAnimation*>(animBuff);
	if (!animation)
		return false;

	this->animID = animID;

	Ns_3dAnimationInit(animation, animData, model, texture);
	frameCount = animData->frameCount;
	Ns_3dDrawableAttachAnimation(drawable, animation);

	return true;

}

void Animation::init(u32 animID, u16 startFrame) {

	if (animID != this->animID) {

		detach();

		if (reset(animID)) {
			attach();
		}

	}

	Ns_3dAnimationSetFrame(animation, startFrame * 4096);

}

bool Animation::reset(u32 animID) {

	this->animID = animID;

	Ns3dAnimationData* animData = Ns_3dGetAnimation(scast<Ns3dFileHeader*>(animFile), animID);
	if (!animData)
		return false;

	Ns_3dAnimationInit(animation, animData, model, texture);
	frameCount = animData->frameCount;

	return true;

}

void Animation::attach() {
	Ns_3dDrawableAttachAnimation(drawable, animation);
}

void Animation::detach() {
	Ns_3dDrawableDetachAnimation(drawable, animation);
}

AnimationCtrl::AnimationCtrl() {}

AnimationCtrl::~AnimationCtrl() {}


bool AnimationCtrl::createCtrl(Ns3dDrawable* drw, void* file, u32 animID, Ns3dTextureData* tex) {

	if (!Animation::create(drw, file, animID, tex))
		return false;

	frameController.init(frameCount, FrameCtrl::Looping, 0x1000, 0);
	return true;

}

void AnimationCtrl::init(u32 animID, u32 type, s32 speed, u16 startFrame) {

	if (animID == this->animID) {
		frameController.setAnimationType(type);
		frameController.speed = speed;
		return;
	}

	detach();

	if (reset(animID)) {
		attach();
	}

	frameController.init(frameCount, type, speed, startFrame);

}

void AnimationCtrl::update() {

	frameController.update();
	Ns_3dAnimationSetFrame(animation, frameController.currentFrame);

}

void AnimationCtrl::setFrame(u16 frame) {

	frameController.setFrame(frame);
	Ns_3dAnimationSetFrame(animation, frameController.currentFrame);

}

Texture::Texture() {}

Texture::~Texture() {}


bool Texture::load(void* texFile) {

	if (!texFile)
		return false;

	texture = Ns_3dGetTexture(scast<Ns3dFileHeader*>(texFile));
	return texture != nullptr;

}

bool Texture::getTextureParams(u32& texParams, u32 texID) {
	return G3D::getTextureParams(texture, texID, texParams) != false;
}

bool Texture::getPaletteParams(u32& palParams, u32 palID) {
	return G3D::getPaletteParams(texture, palID, palParams) != false;
}
