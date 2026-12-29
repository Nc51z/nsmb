#include "cap.hpp"
#include "../AAA.hpp"

namespace Nitro {
void func_02059f50(void *model, s32 polygonMode);
void func_02059fd0(Ns3dModelData *model, u32 ambient);
void func_0205a010(Ns3dModelData *model, u32 diffuse);
}

enum {
	CAP_ANIMATION_FILE = 0xc51b06ce,
	MARIO_CAP_MODEL_FILE = 0xc51c06cf,
	LUIGI_CAP_MODEL_FILE = 0xc52106d0
};

void PlayerCap::setAnimation(u8 type, BOOL smallPlayer)
{
	this->animType = type;
	this->animation.init(capAnimations[this->animType].animIDs[this->playerID][smallPlayer == true ? 1 : 0], 0);
	PlayerCapAnimation *anim = &capAnimations[this->animType];
	this->frameController.init(this->animation.frameCount, anim->type, anim->speed, anim->startFrame);
}

bool PlayerCap::render(BOOL skip, s32 frame, s8 texPalette, u32 diffuse, u32 ambient, BOOL toon)
{
	switch (this->animType) {
	case 0:
	case 5:
	case 6:
	case 7:
	case 8:
		this->animation.setFrame(frame);
		break;
	default:
		this->animation.setFrame(this->frameController.currentFrame);
		this->frameController.update();
		break;
	}
	if (skip) {
		this->model.drawable.flags |= 4;
	} else {
		this->model.drawable.flags &= ~4;
	}
	Ns3dMaterialData *material = this->model.getMaterialData(0);
	material->paletteParam = paletteOffsets[texPalette] + paletteParams[this->playerID];
	Ns_3dModelUseModelDiffuse(this->model.model);
	Ns_3dModelUseModelAmbient(this->model.model);
	Nitro::func_0205a010(this->model.model, (u16 &)diffuse);
	Nitro::func_02059fd0(this->model.model, (u16 &)ambient);
	if (toon) {
		Nitro::func_02059f50(this->model.model, 2);
		material->textureParam = 0;
		this->model.render();
		Nitro::func_02059f50(this->model.model, 0);
		material->textureParam = textureParams[this->playerID];
	} else {
		this->model.render();
	}
	return true;
}

bool PlayerCap::create(u8 playerID)
{
	this->playerID = playerID;
	if (!this->model.create(FS::Cache::getFile(modelFileIDs[playerID]), 0, 1)) {
		return false;
	}
	if (this->animation.create(&this->model.drawable, FS::Cache::getFile(CAP_ANIMATION_FILE), 0, 0)) {
		return true;
	}
	return false;
}

PlayerCap::~PlayerCap()
{
}

PlayerCap::PlayerCap()
{
}

bool PlayerCap::loadResources()
{
	Ns3dFileHeader *file = (Ns3dFileHeader *)FS::Cache::loadFile(MARIO_CAP_MODEL_FILE, true);
	Ns3dMaterialData *material = Ns_3dGetMaterial(Ns_3dGetMaterials(Ns_3dGetModel(Ns_3dGetModelList(file), 0)), 0);
	paletteParams[0] = material->paletteParam;
	textureParams[0] = material->textureParam;
	file = (Ns3dFileHeader *)FS::Cache::loadFile(LUIGI_CAP_MODEL_FILE, true);
	material = Ns_3dGetMaterial(Ns_3dGetMaterials(Ns_3dGetModel(Ns_3dGetModelList(file), 0)), 0);
	paletteParams[1] = material->paletteParam;
	textureParams[1] = material->textureParam;
	FS::Cache::loadFile(CAP_ANIMATION_FILE, true);
	return true;
}
