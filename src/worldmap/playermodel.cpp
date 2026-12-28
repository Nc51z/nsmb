#include "playermodel.hpp"
#include "../AAA.hpp"

extern u16 data_ov000_020caa2c;
extern u16 data_ov000_020caa30;
extern "C" {
void func_020201e8(u32 slot, u32 textureParam);
void func_0202020c(u32 slot, u16 paletteParam);
void func_ov011_0212df4c();
void func_ov011_0212e1a4();
}

enum {
	pl_map_file_id = 1894 - 131
};

enum pl_map {
	pl_map_run,
	pl_map_wait,
	pl_map_walk,
	pl_map_pipe_pose,
	pl_map_course_in,
	pl_map_coin_comp,
	pl_map_L_run,
	pl_map_L_wait,
	pl_map_L_walk,
	pl_map_small_wait
};


const u32 WmPlayerModel::charaRunAnimIDs[2] = {
	pl_map_run,
	pl_map_L_run
};

const u32 WmPlayerModel::charaWalkAnimIDs[2] = {
	pl_map_walk,
	pl_map_L_walk
};

const u32 WmPlayerModel::charaWaitAnimIDs[2] = {
	pl_map_wait,
	pl_map_L_wait
};

const WmPlayerModel::Config WmPlayerModel::configTbl[P_MAX] = {
	{ 1, 0 }, // Small
	{ 0, 0 }, // Super
	{ 0, 1 }, // Fire
	{ 1, 0 }, // Mini
	{ 0, 0 } // Shell
};

const WmPlayerModel::Anim WmPlayerModel::animTbl[A_MAX] = {
	// Wait
	{ pl_map_file_id, pl_map_small_wait, _FixedFlt(1.0), FrameCtrl::Looping,  10, 0 },
	// Walk
	{ pl_map_file_id, pl_map_walk,       _FixedFlt(1.0), FrameCtrl::Looping,  5,  0 },
	// Run
	{ pl_map_file_id, pl_map_run,        _FixedFlt(1.0), FrameCtrl::Looping,  5,  0 },
	// PipePose
	{ pl_map_file_id, pl_map_pipe_pose,  _FixedFlt(1.0), FrameCtrl::Looping,  0,  0 },
	// CourseIn
	{ pl_map_file_id, pl_map_course_in,  _FixedFlt(1.0), FrameCtrl::Standard, 0,  0 },
	// CoinComp
	{ pl_map_file_id, pl_map_coin_comp,  _FixedFlt(1.0), FrameCtrl::Standard, 0,  0 }
};


WmPlayerModel::WmPlayerModel() {}

WmPlayerModel::~WmPlayerModel() {}


bool WmPlayerModel::create(u8 playerID, u8 powerup, u32 animID) {

	if (!model.create(playerID, pl_map_file_id))
		return false;

	this->playerID = playerID;

	switch (powerup) {

	case POWERUP_SMALL:
	case POWERUP_SUPER:
	case POWERUP_FIRE:
		this->powerup = powerup;
		break;

	case POWERUP_SHELL:
		this->powerup = P_Shell;
		break;

	case POWERUP_MINI:
	case POWERUP_MEGA:
	default:
		this->powerup = P_Small;
		break;

	}

	config = configTbl + this->powerup;
	modelState = config->modelState;
	model.modelState = modelState;
	model.flags &= ~0x4;
	this->animID = -1;

	init(animID, FALSE);
	return true;

}

void WmPlayerModel::render(Mat4x3* mtx, Vec3_32* scale) {

	if (this->powerup == P_Shell) {
		this->model.flags |= F_RenderShell;
	} else {
		this->model.flags &= ~F_RenderShell;
	}
	this->model.render(*mtx, *scale, this->config->paletteID, FALSE, data_ov000_020caa30, data_ov000_020caa2c, FALSE);

}

void WmPlayerModel::update(u32 moveState) {

	if (moveState == 0)
		model.update();

}

void WmPlayerModel::init(u32 animID, BOOL resume) {

	this->animID = animID;

	const Anim& anim = animTbl[this->animID];
	u32 resIdx = anim.animID;
	u16 startFrame;

	if (!resume) {
		if (anim.speed < 0) {
			startFrame = model.getAnimationFrameCount() - 1;
		} else {
			startFrame = 0;
		}
	} else {
		startFrame = model.getCurrentAnimationFrame();
	}

	switch (this->animID) {

	case A_Wait:
		if (modelState != 1) {
			resIdx = charaWaitAnimIDs[playerID];
		}
		break;

	case A_Walk:
		resIdx = charaWalkAnimIDs[playerID];
		break;

	case A_Run:
		resIdx = charaRunAnimIDs[playerID];
		break;

	}

	void* animFile = FS::Cache::getFile(anim.fileID);
	if (animFile != nullptr) {
		void* animRes = Ns_3dGetAnimation(scast<Ns3dFileHeader*>(animFile), resIdx);
		if (animRes != nullptr) {
			model.setBodyAnimation(animRes, 0, anim.type, anim.speed, startFrame);
		}
	}

	initHead(anim.headAnimID);

}

void WmPlayerModel::initHead(u32 animID) {

	if (headAnimID == animID)
		return;

	headAnimID = animID;

	const PlayerHeadAnimation& headAnim = model.headAnimations[playerID][headAnimID];

	void* animFile = FS::Cache::getFile(model.headPatternFileIDs[playerID]);
	if (animFile != nullptr) {
		void* animRes = Ns_3dGetAnimation(scast<Ns3dFileHeader*>(animFile), headAnim.animID);
		if (animRes != nullptr) {
			model.setHeadAnimation(animRes, headAnim.type, headAnim.speed, headAnim.startFrame);
		}
	}

}


bool WmPlayerModel::loadResources() {
	Ns3dMaterialList* materials3;
	u32 i;

	Ns3dModelList* modelList1 = Ns_3dGetModelList(scast<Ns3dFileHeader*>(FS::Cache::loadFile(0xc52c06dc, true)));
	Ns3dMaterialData* material1 = Ns_3dGetMaterial(Ns_3dGetMaterials(Ns_3dGetModel(modelList1, 0)), 0);
	func_0202020c(0, material1->paletteParam);
	func_020201e8(0, material1->textureParam);
	Ns3dMaterialData* material2 = Ns_3dGetMaterial(Ns_3dGetMaterials(Ns_3dGetModel(modelList1, 1)), 0);
	func_0202020c(1, material2->paletteParam);
	func_020201e8(1, material2->textureParam);

	Ns3dModelList* modelList2 = Ns_3dGetModelList(scast<Ns3dFileHeader*>(FS::Cache::loadFile(0xc52a06d9, true)));
	materials3 = Ns_3dGetMaterials(Ns_3dGetModel(modelList2, 0));
	func_0202020c(2, Ns_3dGetMaterial(materials3, 1)->paletteParam);
	for (i = 0; i < materials3->dict.itemCount; i++) {
		func_020201e8(i + 2, Ns_3dGetMaterial(materials3, i)->textureParam);
	}
	Ns3dMaterialList* materials4 = Ns_3dGetMaterials(Ns_3dGetModel(modelList2, 1));
	func_0202020c(3, Ns_3dGetMaterial(materials4, 1)->paletteParam);
	for (u32 i = 0; i < materials4->dict.itemCount; i++) {
		func_020201e8(i + 4, Ns_3dGetMaterial(materials4, i)->textureParam);
	}

	Ns3dModelList* modelList3 = Ns_3dGetModelList(scast<Ns3dFileHeader*>(FS::Cache::loadFile(0xc52b06da, true)));
	Ns3dMaterialList* materials5 = Ns_3dGetMaterials(Ns_3dGetModel(modelList3, 0));
	for (u32 i = 0; i < materials5->dict.itemCount; i++) {
		func_020201e8(i + 6, Ns_3dGetMaterial(materials5, i)->textureParam);
	}
	Ns3dMaterialList* materials6 = Ns_3dGetMaterials(Ns_3dGetModel(modelList3, 1));
	for (u32 i = 0; i < materials6->dict.itemCount; i++) {
		func_020201e8(i + 8, Ns_3dGetMaterial(materials6, i)->textureParam);
	}

	Ns3dModelList* modelList4 = Ns_3dGetModelList(scast<Ns3dFileHeader*>(FS::Cache::loadFile(0xc52806d7, true)));
	Ns3dMaterialList* materials7 = Ns_3dGetMaterials(Ns_3dGetModel(modelList4, 0));
	func_0202020c(4, Ns_3dGetMaterial(materials7, 1)->paletteParam);
	for (u32 i = 0; i < materials7->dict.itemCount; i++) {
		func_020201e8(i + 10, Ns_3dGetMaterial(materials7, i)->textureParam);
	}

	Ns3dModelList* modelList5 = Ns_3dGetModelList(scast<Ns3dFileHeader*>(FS::Cache::loadFile(0xc52906d8, true)));
	Ns3dMaterialList* materials8 = Ns_3dGetMaterials(Ns_3dGetModel(modelList5, 0));
	for (u32 i = 0; i < materials8->dict.itemCount; i++) {
		func_020201e8(i + 14, Ns_3dGetMaterial(materials8, i)->textureParam);
	}

	Ns3dModelList* modelList6 = Ns_3dGetModelList(scast<Ns3dFileHeader*>(FS::Cache::loadFile(0xc52606d6, true)));
	Ns3dMaterialData* material9 = Ns_3dGetMaterial(Ns_3dGetMaterials(Ns_3dGetModel(modelList6, 0)), 0);
	func_0202020c(6, material9->paletteParam);
	func_020201e8(16, material9->textureParam);
	Ns3dMaterialData* material10 = Ns_3dGetMaterial(Ns_3dGetMaterials(Ns_3dGetModel(modelList6, 1)), 0);
	func_0202020c(7, material10->paletteParam);
	func_020201e8(17, material10->textureParam);

	Ns3dModelList* modelList7 = Ns_3dGetModelList(scast<Ns3dFileHeader*>(FS::Cache::loadFile(0xc52406d3, true)));
	Ns3dMaterialList* materials11 = Ns_3dGetMaterials(Ns_3dGetModel(modelList7, 0));
	func_0202020c(8, Ns_3dGetMaterial(materials11, 1)->paletteParam);
	for (u32 i = 0; i < materials11->dict.itemCount; i++) {
		func_020201e8(i + 18, Ns_3dGetMaterial(materials11, i)->textureParam);
	}
	Ns3dMaterialList* materials12 = Ns_3dGetMaterials(Ns_3dGetModel(modelList7, 1));
	func_0202020c(9, Ns_3dGetMaterial(materials12, 1)->paletteParam);
	for (u32 i = 0; i < materials12->dict.itemCount; i++) {
		func_020201e8(i + 20, Ns_3dGetMaterial(materials12, i)->textureParam);
	}

	FS::Cache::loadFile(0xc52506d4, true);
	Ns3dMaterialList* materials13 = Ns_3dGetMaterials(Ns_3dGetModel(modelList7, 0));
	for (u32 i = 0; i < materials13->dict.itemCount; i++) {
		func_020201e8(i + 22, Ns_3dGetMaterial(materials13, i)->textureParam);
	}
	Ns3dMaterialList* materials14 = Ns_3dGetMaterials(Ns_3dGetModel(modelList7, 1));
	for (u32 i = 0; i < materials14->dict.itemCount; i++) {
		func_020201e8(i + 24, Ns_3dGetMaterial(materials14, i)->textureParam);
	}

	Ns3dModelList* modelList8 = Ns_3dGetModelList(scast<Ns3dFileHeader*>(FS::Cache::loadFile(0xc52206d1, true)));
	Ns3dMaterialList* materials15 = Ns_3dGetMaterials(Ns_3dGetModel(modelList8, 0));
	func_0202020c(10, Ns_3dGetMaterial(materials15, 1)->paletteParam);
	for (u32 i = 0; i < materials15->dict.itemCount; i++) {
		func_020201e8(i + 26, Ns_3dGetMaterial(materials15, i)->textureParam);
	}

	Ns3dModelList* modelList9 = Ns_3dGetModelList(scast<Ns3dFileHeader*>(FS::Cache::loadFile(0xc52306d2, true)));
	Ns3dMaterialList* materials16 = Ns_3dGetMaterials(Ns_3dGetModel(modelList9, 0));
	for (u32 i = 0; i < materials16->dict.itemCount; i++) {
		func_020201e8(i + 30, Ns_3dGetMaterial(materials16, i)->textureParam);
	}

	FS::Cache::loadFile(0x6e3, true);
	FS::Cache::loadFile(0xc52706db, true);
	FS::Cache::loadFile(0xc52006d5, true);
	func_ov011_0212df4c();
	func_ov011_0212e1a4();
	return true;

}
