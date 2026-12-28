#include "controller.hpp"
#include "camera.hpp"
#include "../AAA.hpp"

// State kept across levels.
struct LevelStates {
	/* 0x0 */ u32 flags;
	/* 0x4 */ u8 lastNode;
	/* 0x5 */ u8 lastPathReversed;
	/* 0x6 */ u8 lastPath;
};

struct RenderState {
	/* 0x00 */ u32 _0;
	/* 0x04 */ Ns3dDrawable* drawable;
	/* 0x08 */ u32 flags;
	/* 0x0c */ u8 _c[0xa0];
	/* 0xac */ u8 node;
	/* 0xad */ u8 parentNode;
};

extern const u8 data_ov008_020e2e3c[5];
extern const u8 data_ov008_020e2e44[];
extern u32 data_ov008_020e93ec[];
extern u32 data_ov008_020e955c[4];
extern u32 data_ov008_020e95a8[8];
extern u32 data_ov008_020e95e8[][3];
extern s32 data_ov008_020e960c[];
extern s32 data_ov008_020e9760[];
extern s32 data_ov008_020e97f0[];
extern s8 data_ov008_020e5a2c;
extern u32 data_ov008_020e943c[];
extern u32 data_ov008_020e952c[];
extern fx32 data_ov008_020e956c[];
extern s32 data_ov008_020e95c8[];
extern u8 data_ov008_020ee388;
extern u8 data_ov008_020ee38c;
extern bool data_ov008_020ee394;
extern u8 data_ov008_020ee398;
extern u8 data_ov008_020ee39c;
extern u8 data_ov008_020ee3a0;
extern u8 data_ov008_020ee3a4;
extern u8 data_ov008_020ee3a8;
extern bool data_ov008_020ee3ac;
extern u8 data_ov008_020ee3b0;
extern s32 data_ov008_020ee3c4;
extern BOOL data_ov008_020ee3d0;
extern fx32 data_ov008_020ee3dc;
extern fx32 data_ov008_020ee3e0;
extern fx32 data_ov008_020ee3e8;
extern fx32 data_ov008_020ee3ec;
extern void* data_ov008_020ee3f4;
extern fx32 data_ov008_020ee410;
extern BOOL data_ov008_020ee414;
extern Mat4x3 data_ov000_020caa54;
extern LevelStates data_02085acc;
extern u32 data_02085a9c;

namespace WM {
	extern u32 dialogMsgID;
	extern u32 wxFlags;
}

namespace Nitro {
	void Math_func_01ffbcac(const Vec3_32s*, const Mat4x3*, Vec3_32s*);
	void func_02059ed0(Ns3dModelData*, u32);
	void func_0205a094(Ns3dModelData*, u32, u32);
}

extern "C" {
void func_02012314(u32, u32);
s32 func_02012a20();
void* func_02014a9c();
void func_02016268(void*, u32);
s32 func_02044120(Vec3_32*, const Vec3_32*, s32, s32, s32);
u8* func_ov008_020cdc30(u32 messageID, BOOL, void* bmg);
s32 func_ov008_020cdcf8();
s32 func_ov008_020cdec0();
u32 func_ov008_020ce12c(u32);
void func_ov008_020ce22c();
u32 func_ov008_020ce298(u32 world);
void func_ov008_020ced20();
s32 func_020201b8(u32);
void func_02022a50(u32, Vec3_32*, fx32*, s32);
u32 func_02022890(u32, u32, Vec3_32*, u32, u32, u32, u32);
bool func_0201ec88(u32);
bool func_ov011_0212cc8c(PlayerModel*, u32);
void func_ov011_0212cca4(PlayerModel*, u32);
u8 func_ov008_020cda24(u32 world, u32 path, u8 mask);
u16 func_ov008_020cda4c(u32 world, u32 node, u16 mask);
u32 func_ov008_020cda7c(u32 world);
WM::NodeLink* func_ov008_020cda94(u32 world, u32 node);
u32 func_ov008_020ce214(u32 world, u32 index);
fx32 func_ov008_020ce184(u32 world);
fx32 func_ov008_020ce1b4(u32 world);
void func_ov008_020ce5ec();
u32 func_ov008_020da730();
bool func_ov008_020da7f4(u32 currentWorld, u32 world, u32 node);
bool func_ov008_020da9a4(u32 world, WM::NodeLink* link);
bool func_ov008_020daa18(u32 world, WM::NodeLink* link);
}

using namespace WM;

Vec3_32 data_ov008_020ee63c(0x40c000, 0x8000, 0xc000);
Vec3_32 data_ov008_020ee64c(0x434000, 0x8000, 0xc000);
WmController::TaskFunc data_ov008_020ee65c[20] = {
	&WmController::func_ov008_020d6e1c,
	&WmController::func_ov008_020d6a40,
	&WmController::func_ov008_020d67f8,
	&WmController::func_ov008_020d67f8,
	&WmController::func_ov008_020d61d8,
	&WmController::func_ov008_020d5d4c,
	&WmController::func_ov008_020d5af0,
	&WmController::func_ov008_020d582c,
	&WmController::func_ov008_020d5294,
	&WmController::func_ov008_020d511c,
	&WmController::func_ov008_020d4cdc,
	&WmController::func_ov008_020d4a5c,
	&WmController::func_ov008_020d4784,
	&WmController::func_ov008_020d45c0,
	&WmController::func_ov008_020d4514,
	&WmController::func_ov008_020d4368,
	&WmController::func_ov008_020d4278,
	&WmController::func_ov008_020d3e58,
	&WmController::func_ov008_020d3b1c,
	&WmController::func_ov008_020d36fc,
};
WmController::TaskFunc data_ov008_020ee6fc[20] = {
	&WmController::func_ov008_020d6a50,
	&WmController::func_ov008_020d6a14,
	&WmController::func_ov008_020d65dc,
	&WmController::func_ov008_020d65dc,
	&WmController::func_ov008_020d5e64,
	&WmController::func_ov008_020d5b28,
	&WmController::func_ov008_020d5ab8,
	&WmController::func_ov008_020d52f0,
	&WmController::func_ov008_020d5284,
	&WmController::func_ov008_020d4e34,
	&WmController::func_ov008_020d4a74,
	&WmController::func_ov008_020d4788,
	&WmController::func_ov008_020d45c4,
	&WmController::func_ov008_020d4548,
	&WmController::func_ov008_020d4378,
	&WmController::func_ov008_020d4330,
	&WmController::func_ov008_020d3e7c,
	&WmController::func_ov008_020d3b44,
	&WmController::func_ov008_020d3774,
	&WmController::func_ov008_020d3304,
};

struct __Work {
	NodeLink* link;
	u32 world;
	u32 n;
	u32 a;
};

WmController::WmController() {}

WmController::~WmController() {}


void func_020122d0(u32, u32, u32);

static inline u16 pressedKeys() {
	return Input::consoleKeys[Input::localConsoleID][0];
}

static inline fx32 getNodeX(u32 node) {
	return wxPoints[node].x << 12;
}

// Particles thrown when a tower or a castle appears.
void WmController::func_ov008_020d2024(u32 fort) {

	Vec3_32 pos = this->unk1EE4[fort];
	if (fort == 3) {
		fx32 size = 0x2f000;
		pos.z -= 0x2d000;
		func_02022a50(data_ov008_020e952c[fort], &pos, &size, pos.z);
	} else {
		func_02022b64(data_ov008_020e952c[fort], &pos);
	}

}

extern "C" bool func_ov008_020d20ac() {

	u32 world = save.game.currentWorld;
	for (s32 i = 0; i < 16; i++) {
		if (func_ov008_020ce214(world, i)) {
			FS::Cache::loadFile(func_ov008_020ce214(world, i), false);
		}
	}
	FS::Cache::loadFile(0x629, false);
	FS::Cache::loadFile(0x624, false);
	FS::Cache::loadFile(0x625, false);
	FS::Cache::loadFile(0x621, false);
	FS::Cache::loadFile(0x620, false);
	FS::Cache::loadFile(0x622, false);
	FS::Cache::loadFile(0x681, false);
	if (world == 0) {
		FS::Cache::loadFile(0x62f, false);
	} else if (world == 7) {
		FS::Cache::loadFile(0x675, false);
		FS::Cache::loadFile(0x674, false);
		FS::Cache::loadFile(0x67c, false);
		FS::Cache::loadFile(0x67b, false);
	}
	return true;

}

// Stores the type of the current node.
void WmController::func_ov008_020d21d0(u32 node) {

	u32 type = wxNodes[node].type;
	u32 world = save.game.currentWorld;
	if (node == 0 && (u16)(save.game.worldStates[world] & WS_ArrowToadHouse)) {
		type = NT_ToadHouseRed;
		switch (save.game.nodeStates[world][0]) {
		case 0:
			break;
		case 1:
			type = NT_ToadHouseGreen;
			break;
		case 2:
			type = NT_ToadHouseYellow;
			break;
		}
	}
	data_02085a9c = type;

}

// Draws the message window.
void WmController::func_ov008_020d2264(fx32 size) {

	Vec3_32 pos(0, 0, -0x10000);
	Vec3_32 windowScale(_FixedMul(this->unk2050.x, size), _FixedMul(this->unk2050.y, size), 0x1000);
	WmCamera* camera = (WmCamera*)data_ov000_020caa38;
	Game_modelMatrix = data_ov000_020caa54;
	Nitro::Math_func_01ffbcac(&pos, &Game_modelMatrix, &pos);
	pos.add3(camera->_0dc);
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotate(Game_modelMatrix, camera->_0fc.x, camera->_0fc.y, camera->_0fc.z);
	Nitro::func_02059ed0(this->windowModel.model, this->unk2050.z >> 4);
	this->windowModel.render(Game_modelMatrix, &windowScale);

}

// Sets the transparency of the path being drawn.
void WmController::func_ov008_020d23b4(WmController* controller, RenderState* state) {

	u32 node = (state->flags & 4) ? state->node : -1;
	u32 parentNode = (state->flags & 8) ? state->parentNode : -1;
	for (s32 i = 0; i < wxPathCount; i++) {
		if (node == controller->pathMdlNodes[i]) {
			Nitro::func_0205a094(controller->sourceModel->model, parentNode, controller->pathMdlAlpha[i]);
			if (controller->pathMdlAlpha[i] == 30) {
				Ns_3dModelSetAllPolygonID(controller->sourceModel->model, controller->pathPolyID1);
				return;
			}
			if (controller->pathMdlAlpha[i] == 8) {
				Ns_3dModelSetAllPolygonID(controller->sourceModel->model, controller->pathPolyID2);
				return;
			}
			Ns_3dModelSetAllPolygonID(controller->sourceModel->model, controller->pathPolyID3);
			return;
		}
	}
	Ns_3dModelSetAllPolygonID(controller->sourceModel->model, controller->otherPolyID);

}

void WmController::func_ov008_020d24b0(RenderState* state) {
	func_ov008_020d23b4((WmController*)state->drawable->userData, state);
}

// Particles of the reachable levels that are not completed.
void WmController::func_ov008_020d24c8() {

	s32 count = 0;
	u32 world = save.game.currentWorld;
	for (s32 i = 0; i < (s32)wxNodeCount; i++) {
		u8 index = i;
		Node* node = &wxNodes[i];
		if (node->type == NT_ToadHousePurple || node->type == NT_Arrow) {
			continue;
		}
		if ((u8)(save.game.nodeStates[world][index] & NS_Completed)) {
			continue;
		}
		u32 state = 1;
		NodeLink* link = wxNodes[i].links;
		while (true) {
			if (link->node == 0xff) {
				break;
			}
			if ((u8)(save.game.pathStates[world][link->path] & PS_Unlocked)) {
				state = 3;
				break;
			}
			link++;
		}
		if (this->nodeStates[i] != 3 && state == 3 && (u16)(node->flag & NF_Course)) {
			Vec3_32 pos;
			pos.x = wxPoints[i].x << 12;
			pos.y = wxPoints[i].y << 12;
			pos.z = wxPoints[i].z << 12;
			this->nodeParticles[count][0] = func_02022890(this->nodeParticles[count][0], 26, &pos, 0, 0, 0, 0);
			count++;
			if (count >= 2) {
				return;
			}
		}
	}

}

// Enters the current level when A is pressed.
bool WmController::func_ov008_020d29a0() {

	if (!(pressedKeys() & 1)) {
		return false;
	}
	u32 type = wxNodes[this->currentNode].type;
	if (type == NT_Arrow) {
		if (!(this->toadHouseStates[this->unk22F1] & 0x10)) {
			return false;
		}
	} else {
		if (wxNodes[save.game.currentWorldNode].areaID == 185) {
			return false;
		}
		if ((u8)(save.game.nodeStates[save.game.currentWorld][this->currentNode] & NS_Completed) && !(save.game.completion & 1) && type >= NT_ToadHouseRed && type <= NT_ToadHouseYellow) {
			return false;
		}
	}
	if ((type >= NT_ToadHouseRed && type <= NT_ToadHouseYellow) || type == NT_Arrow || type == NT_ToadHousePurple) {
		data_02085acc.flags |= 0x20;
	}
	this->playerDirection = 2;
	this->issueTask(AnimFortIn);
	if (type == NT_Tower) {
		this->exitInteractionType = 1;
	} else if (type == NT_Castle) {
		this->exitInteractionType = 2;
	} else if (type == NT_Tower2) {
		this->exitInteractionType = 3;
	} else if (type == NT_FinalCastle) {
		this->exitInteractionType = 4;
	} else {
		this->playerDirection = 0;
		data_ov008_020ee3d0 = FALSE;
		this->issueTask(AnimCourseIn);
	}
	func_02012398(0x2c, NULL);
	return true;

}

// Updates the state of each level, with particles on the ones just unlocked.
void WmController::func_ov008_020d2694(BOOL showParticles) {

	Vec3_32 pos;
	u32 world = save.game.currentWorld;
	for (s32 i = 0; i < (s32)wxNodeCount; i++) {
		u8 index = i;
		Node* node = &wxNodes[i];
		u8 type = node->type;
		if (type == NT_ToadHousePurple) {
			if ((u8)(save.game.nodeStates[world][index] & NS_Completed)) {
				this->nodeStates[i] = 0;
			} else {
				this->nodeStates[i] = 4;
			}
			continue;
		}
		if (type == NT_Arrow) {
			if (this->toadHouseStates[this->unk22F1] & 0x10) {
				this->nodeStates[i] = 3;
				if (this->unk22F0) {
					this->unk22F0 = 0;
					pos.x = wxPoints[i].x << 12;
					pos.y = wxPoints[i].y << 12;
					pos.z = wxPoints[i].z << 12;
					func_02022b64(25, &pos);
					func_02012398(0x32, NULL);
				}
			} else {
				this->nodeStates[i] = 2;
			}
			continue;
		}
		if ((u8)(save.game.nodeStates[world][index] & NS_Completed)) {
			if (!(save.game.completion & 1) && (u8)(type - NT_ToadHouseRed) <= NT_ToadHouseYellow - NT_ToadHouseRed) {
				this->nodeStates[i] = 1;
			} else {
				this->nodeStates[i] = 0;
			}
			continue;
		}
		u32 state = 1;
		NodeLink* link = wxNodes[i].links;
		while (true) {
			if (link->node == 0xff) {
				break;
			}
			if ((u8)(save.game.pathStates[world][link->path] & PS_Unlocked)) {
				state = 3;
				if ((save.game.completion & 1) && (u8)(type - NT_ToadHouseRed) <= NT_ToadHouseYellow - NT_ToadHouseRed) {
					state = 0;
				}
				break;
			}
			link++;
		}
		if (showParticles && this->nodeStates[i] != 3 && state == 3 && (u16)(node->flag & NF_Course)) {
			pos.x = wxPoints[i].x << 12;
			pos.y = wxPoints[i].y << 12;
			pos.z = wxPoints[i].z << 12;
			func_02022b64(25, &pos);
			func_02012398(0x32, NULL);
		}
		this->nodeStates[i] = state;
	}

}

// Looks for a map enemy on the current node.
void WmController::func_ov008_020d2b68() {

	u32 world = save.game.currentWorld;
	u8 type = 0xff;
	u32 node = save.game.currentWorldNode;
	Entity* entities = wxEntities;
	for (s32 i = 0; i < 2; i++) {
		if ((u8)node == save.game.mapEntities[world][i].node) {
			type = wxEntities[i].type;
		}
	}
	data_ov008_020ee3a8 = type;
	data_ov008_020ee3d0 = TRUE;

}

bool WmController::func_ov008_020d2be4() {

	if ((save.game.completion & 0x10) && !(save.game.completion & 0x80)) {
		data_ov008_020ee3e8 = getNodeX(save.game.currentWorldNode);
		this->issueTask(Task19);
		return true;
	}
	return false;

}

bool WmController::func_ov008_020d2c54() {

	if (!this->levelExit) {
		return false;
	}
	this->levelExit = 0;
	this->issueTask(AnimFortOut);
	return true;

}

bool WmController::func_ov008_020d2c90() {

	if (!(wxFlags & 0x80000000)) {
		return false;
	}
	this->issueTask(MoveEntities);
	return true;

}

bool WmController::func_ov008_020d2cc8() {

	if (this->unk22E0[3]) {
		this->unk22E0[3] = 0;
		func_ov008_020ce5ec();
	}
	return false;

}

bool WmController::func_ov008_020d2cf8() {

	if (!this->unk22F0) {
		return false;
	}
	data_ov008_020ee3e8 = this->cursorPosition.x;
	this->issueTask(Th2);
	return true;

}

bool WmController::func_ov008_020d2d40() {

	if (!this->unk22E0[1]) {
		return false;
	}
	this->unk22E0[1] = 0;
	this->issueTask(Th1);
	return true;

}

// Starts the opening of the new paths.
bool WmController::func_ov008_020d2d7c(fx32 target) {

	if (this->unk22E0[0]) {
		this->unk22E0[0] = 0;
		if (target) {
			data_ov008_020ee3e8 = target;
		} else {
			data_ov008_020ee3e8 = getNodeX(save.game.currentWorldNode);
		}
		this->issueTask(PathUnlock);
		return true;
	}
	return false;

}

void WmController::func_ov008_020d3240() {

	if (this->startTask) {
		(this->*data_ov008_020ee65c[this->taskID])();
		this->startTask = FALSE;
	}
	(this->*this->taskFunc)();

}

void WmController::issueTask(u32 taskID) {

	this->taskID = taskID;
	this->taskFunc = data_ov008_020ee6fc[taskID];
	this->startTask = TRUE;
	data_ov008_020ee414 = FALSE;

}

// Unlocks the infinite lives.
void WmController::func_ov008_020d3304() {

	if (!data_ov008_020ee3d0) {
		return;
	}
	Vec3_32 pos;
	Vec3_32 target;
	switch (this->taskStep) {

	case 0:
	case 3:
		this->unk2220--;
		if (this->unk2220 % 18 < 9) {
			data_ov008_020ee3a0 = 1;
		} else {
			data_ov008_020ee3a0 = 0;
		}
		if (this->unk2220 == 0) {
			data_ov008_020ee3a0 = 0;
			this->taskStep = 1;
		}
		break;

	case 1: {
		pos.x = data_ov008_020ee3e8;
		pos.y = data_ov008_020ee3dc;
		pos.z = this->unk20E4;
		target.x = this->unk20E8;
		target.y = this->unk20F0;
		target.z = this->unk20EC;
		s32 distance = func_02044120(&pos, &target, this->unk1ED4.x, this->unk1ED4.y, this->unk1ED4.z);
		data_ov008_020ee3e8 = pos.x;
		data_ov008_020ee3dc = pos.y;
		this->unk20E4 = pos.z;
		if (distance == 0) {
			this->unk2220 = 1;
			this->taskStep = 2;
		}
		break;
	}

	case 2:
		this->unk2220--;
		if (this->unk2220 == 0) {
			save.game.completion |= 0x80;
			data_ov008_020ee3a0 = 2;
			data_ov008_020ee410 = 0;
			this->currentPlayerModel().init(WmPlayerModel::A_CoinComp, FALSE);
			func_02011e7c(0x1d, 0);
			this->taskStep = 4;
		}
		break;

	case 4:
		data_ov008_020ee410 = _FixedMul(_FixedSin(this->unk2220), 0x14c0);
		this->unk2220 += 0x19a;
		if (this->unk2220 >= 0x4000) {
			this->taskStep = 5;
		}
		break;

	case 5: {
		fx32 scale = _FixedMul(_FixedSin(this->unk2220), 0x14c0);
		data_ov008_020ee410 = scale;
		this->unk2220 += 0x19a;
		if (scale <= 0x1000) {
			data_ov008_020ee410 = 0x1000;
			this->unk2220 = 60;
			this->taskStep = 6;
		}
		break;
	}

	case 6:
		this->unk2220--;
		if (this->unk2220 == 0) {
			this->taskStep = 7;
		}
		break;

	case 7: {
		pos.x = data_ov008_020ee3e8;
		pos.y = data_ov008_020ee3dc;
		pos.z = this->unk20E4;
		target.x = this->cursorPosition.x;
		target.y = 0x1000;
		target.z = 0;
		s32 distance = func_02044120(&pos, &target, this->unk1ED4.x, this->unk1ED4.y, this->unk1ED4.z);
		data_ov008_020ee3e8 = pos.x;
		data_ov008_020ee3dc = pos.y;
		this->unk20E4 = pos.z;
		if (distance == 0) {
			this->currentPlayerModel().init(WmPlayerModel::A_Wait, FALSE);
			if (!this->func_ov008_020d2c90()) {
				if (!this->func_ov008_020d2cc8()) {
					this->treeMusicSyncStart = 1;
				}
				this->issueTask(Idle);
			}
		}
		break;
	}

	}

}

void WmController::func_ov008_020d36fc() {

	this->unk20E8 = getNodeX(save.game.currentWorldNode);
	this->unk20E4 = 0;
	this->unk20F0 = 0x800;
	this->unk20EC = wxPoints[save.game.currentWorldNode].z << 12;
	this->playerDirection = 0;
	this->unk2220 = 90;
	this->taskStep = 0;

}

// Shows the bridge of the last world.
void WmController::func_ov008_020d3774() {

	switch (this->taskStep) {

	case 0:
		if (this->unk2220 != 0) {
			this->unk2220--;
			if (this->unk2220 == 0) {
				this->unk2220 = 180;
				this->taskStep = 1;
			}
		}
		break;

	case 1:
		this->unk20F4 += 0x80;
		if (this->unk20F4 > 0x3000) {
			this->unk20F4 = 0x3000;
		}
		if (this->unk2220 != 0) {
			this->unk2220--;
			if (this->unk2220 == 0) {
				this->bridgeFlags |= 6;
				this->taskStep = 2;
				for (s32 i = 0; i < 8; i++) {
					func_02022b64(data_ov008_020e95a8[i], &this->unk2040);
				}
			}
		}
		break;

	case 2:
		this->unk20F4 -= 0x80;
		if (this->unk20F4 < 0x2000) {
			this->unk20F4 = 0x2000;
		}
		data_ov008_020ee3e8 += 0x1000;
		if (data_ov008_020ee3e8 >= 0x190000) {
			data_ov008_020ee3e8 = 0x190000;
			this->unk2220 = 60;
			this->taskStep = 3;
		}
		break;

	case 3:
		if (this->bridgeFlags & 8) {
			this->taskStep = 4;
			this->unk2220 = 60;
		}
		break;

	case 4:
		this->unk20F4 -= 0x200;
		if (this->unk20F4 < 0) {
			this->unk20F4 = 0;
		}
		if (this->unk2220 != 0) {
			this->unk2220--;
			if (this->unk2220 == 0) {
				this->unk20F4 = 0;
				this->taskStep = 5;
			}
		}
		break;

	case 5:
		data_ov008_020ee3e8 -= 0x2000;
		if (data_ov008_020ee3e8 <= this->cursorPosition.x) {
			data_ov008_020ee3e8 = this->cursorPosition.x;
			this->unk2220 = 10;
			this->taskStep = 6;
		}
		break;

	case 6:
		if (this->unk2220 != 0) {
			this->unk2220--;
			if (this->unk2220 == 0) {
				WM::state |= 1;
				this->issueTask(Task14);
			}
		}
		break;

	}

	if (this->bridgeFlags & 4) {
		this->bridgeModel.update();
		if (this->bridgeModel.finished()) {
			this->bridgeFlags |= 8;
		}
		switch (this->bridgeModel.getFrame()) {
		case 2:
		case 18:
		case 34:
		case 50:
			func_02012398(0x24, NULL);
			break;
		case 183:
		case 199:
		case 215:
		case 231:
			func_02012398(0x22, NULL);
			break;
		}
	}

	data_ov008_020ee3ec = this->unk20F4;
	if (this->taskStep < 4) {
		if (this->unk22EF < 127) {
			this->unk22EF += 2;
			if (this->unk22EF > 127) {
				this->unk22EF = 127;
			}
		}
	} else if (this->unk20F4 == 0) {
		if (this->unk22EF != 0) {
			this->unk22EF -= 2;
			if ((s8)this->unk22EF < 0) {
				this->unk22EF = 0;
			}
		}
	}
	if (this->unk22EF) {
		func_020122d0(0x28, 0, this->unk22EF);
	}

}

void WmController::func_ov008_020d3b1c() {

	this->taskStep = 0;
	this->unk2220 = 60;
	this->unk20F4 = 0;
	this->unk22F7 = 1;
	this->unk22EF = 0;

}

// Asks the player to pay the star coins of a sign.
void WmController::func_ov008_020d3b44() {
	s32 answer;

	switch (this->taskStep) {

	case 0: {
		this->timer--;
		if (this->timer != 0) {
			return;
		}
		u32 price = this->unk2268;
		u8* work = (u8*)func_02014a9c();
		func_02016268(work + 0x1628, price);
		if (this->unk22EE) {
			data_ov008_020ee398 = 2;
			WM::dialogMsgID = -1;
			func_ov008_020cdc30(6, TRUE, data_ov008_020ee3f4);
			data_ov008_020ee39c = 1;
		} else {
			data_ov008_020ee398 = 4;
			func_ov008_020cdc30(10, FALSE, data_ov008_020ee3f4);
		}
		func_02012398(0xe6, NULL);
		this->taskStep = 1;
		break;
	}

	case 1:
		data_ov008_020ee3e0 += 0x200;
		if (data_ov008_020ee3e0 >= 0x1000) {
			data_ov008_020ee3e0 = 0x1000;
			this->taskStep = 2;
		}
		break;

	case 2:
		if (this->unk22EE) {
			u16 repeated = Input::consoleKeysRepeated[0];
			u8 selection = data_ov008_020ee3a4;
			answer = 0;
			if (((repeated & 0x10) && selection == 0) || ((Input::consoleKeysRepeated[0] & 0x20) && selection == 1)) {
				func_02012398(0xe5, NULL);
				selection ^= 1;
				data_ov008_020ee3a4 = selection;
			}
			u16 keys = pressedKeys();
			if (keys & 1) {
				func_02012398(0xe9, NULL);
				if (selection) {
					answer = 2;
				} else {
					answer = 1;
				}
			} else if (keys & 2) {
				func_02012398(0xe9, NULL);
				answer = 2;
			}
			if (answer == 1) {
				func_02012398(0xe7, NULL);
				this->taskStep = 3;
				this->unk220C = 1;
			} else if (answer == 2) {
				func_02012398(0xe7, NULL);
				this->taskStep = 3;
				this->unk220C = 0;
			}
		} else {
			u16 keys2 = pressedKeys();
			if ((keys2 & 1) || (keys2 & 2)) {
				func_02012398(0xe9, NULL);
				this->taskStep = 3;
				this->unk220C = 0;
			}
		}
		break;

	case 3:
		data_ov008_020ee3e0 -= 0x200;
		if (data_ov008_020ee3e0 <= 0) {
			data_ov008_020ee3e0 = 0;
			data_ov008_020ee398 = 0;
			data_ov008_020ee39c = 0;
			if (this->unk220C) {
				data_ov008_020ee3e8 = getNodeX(save.game.currentWorldNode);
				this->issueTask(SignRemove);
			} else {
				data_ov008_020ee3d0 = TRUE;
				this->issueTask(Idle);
			}
		}
		break;

	}

}

void WmController::func_ov008_020d3e58() {

	this->timer = 30;
	data_ov008_020ee3e0 = 0;
	this->taskStep = 0;

}

// Removes a sign and opens its path.
void WmController::func_ov008_020d3e7c() {

	Vec3_32 pos;
	Vec3_32 target;
	switch (this->taskStep) {

	case 0:
		this->timer--;
		if (this->timer == 0) {
			this->timer = 40;
			save.game.pathStates[save.game.currentWorld][(u8)this->unk2218] |= 0xa0;
			save.game.starCoinsSpent = func_ov008_020cdec0();
			func_ov008_020cdcf8();
			this->taskStep = 1;
		}
		break;

	case 1:
		this->timer--;
		if (this->timer == 0) {
			this->taskStep = 2;
		}
		break;

	case 2: {
		pos.x = data_ov008_020ee3e8;
		pos.y = data_ov008_020ee3dc;
		pos.z = this->unk20E4;
		target.x = this->unk20E8;
		target.y = this->unk20F0;
		target.z = this->unk20EC;
		s32 distance = func_02044120(&pos, &target, this->unk1ED4.x, this->unk1ED4.y, this->unk1ED4.z);
		data_ov008_020ee3e8 = pos.x;
		data_ov008_020ee3dc = pos.y;
		this->unk20E4 = pos.z;
		if (distance == 0) {
			func_02012398(0x25, NULL);
			this->taskStep = 3;
		}
		break;
	}

	case 3:
		this->signBoneAnims[this->unk2214].update();
		if (this->signBoneAnims[this->unk2214].frameController.finished()) {
			func_02022b64(0, &this->signPos[this->unk2214]);
			func_02022b64(1, &this->signPos[this->unk2214]);
			func_ov008_020cdcf8();
			this->signStates[this->unk2214] = 0;
			for (s32 i = 0; i < 2; i++) {
				this->nodeParticles[i][0] = 0;
				this->nodeParticles[i][1] = 0;
			}
			this->unk2220 = 60;
			this->taskStep = 4;
			func_02012398(0x26, NULL);
			func_02012398(0x31, NULL);
		}
		break;

	case 4: {
		this->func_ov008_020d24c8();
		this->unk2220--;
		if (this->unk2220 == 0) {
			this->func_ov008_020d2694(TRUE);
			this->unk2220 = 20;
			this->taskStep = 5;
		}
		break;
	}

	case 5:
		this->unk2220--;
		if (this->unk2220 == 0) {
			func_02012398(0x21, NULL);
			this->unk22E7 = 0;
			this->timer = 1;
			this->taskStep = 6;
		}
		break;

	case 6:
		if (this->func_ov008_020d4d00()) {
			this->unk2220 = 30;
			this->taskStep = 7;
		}
		break;

	case 7:
		this->unk2220--;
		if (this->unk2220 == 0) {
			this->taskStep = 8;
		}
		break;

	case 8: {
		pos.x = data_ov008_020ee3e8;
		pos.y = data_ov008_020ee3dc;
		pos.z = this->unk20E4;
		target.x = this->cursorPosition.x;
		target.y = 0x1000;
		target.z = 0;
		s32 distance = func_02044120(&pos, &target, this->unk1ED4.x, this->unk1ED4.y, this->unk1ED4.z);
		data_ov008_020ee3e8 = pos.x;
		data_ov008_020ee3dc = pos.y;
		this->unk20E4 = pos.z;
		if (distance == 0) {
			data_ov008_020ee3d0 = TRUE;
			this->func_ov008_020d2cc8();
			this->issueTask(Idle);
		}
		break;
	}

	}

}

void WmController::func_ov008_020d4278() {

	this->unk20F4 = this->signPos[this->unk2214].y;
	this->velocity.y = 0x2000;
	this->minVelocity.y = -0x4000;
	this->accelV = -0x100;
	func_02022b64(2, &this->signPos[this->unk2214]);
	func_02022b64(3, &this->signPos[this->unk2214]);
	func_02012398(0x1e, NULL);
	this->timer = 20;
	this->unk22EF = 3;
	this->func_ov008_020d5140(this->unk22F2);
	this->taskStep = 0;
	this->unk22E0[3] = 8;

}

void WmController::func_ov008_020d4330() {

	this->timer--;
	if (this->timer != 0) {
		return;
	}
	this->issueTask(AnimFortOut);

}

void WmController::func_ov008_020d4368() {
	this->timer = 64;
}

void WmController::func_ov008_020d4378() {

	if (WM::state & 0x10) {
		WM::state &= ~0x10;
		u32 fort = data_ov008_020ee3b0;
		this->towerCastleModels[fort].init(2, FrameCtrl::Standard, 0x1000, 0);
		this->fortStates[fort] |= 0x10;
		this->func_ov008_020d2024(fort);
		func_02012398(0x1d, NULL);
	}
	if (!(WM::state & 4)) {
		return;
	}
	if (this->exitInteractionType == 0) {
		if (save.game.currentWorld != 0) {
			this->unk22E0[3] = 1;
		}
	} else {
		this->unk22E0[3] = 1;
	}
	data_ov008_020ee3ac = false;
	if (this->func_ov008_020d2d7c(data_ov008_020ee3e8)) {
		return;
	}
	if ((u16)(wxNodes[save.game.currentWorldNode].flag & NF_Final)) {
		this->issueTask(AnimFortOut);
		return;
	}
	if (this->func_ov008_020d2c90()) {
		return;
	}
	if (this->func_ov008_020d2cf8()) {
		return;
	}
	this->func_ov008_020d2cc8();
	if (this->func_ov008_020d2c54()) {
		return;
	}
	this->issueTask(Idle);

}

void WmController::func_ov008_020d4514() {

	data_ov008_020ee388 = 0;
	if (this->unk22E0[0]) {
		WM::state |= 8;
	}

}

void WmController::func_ov008_020d4548() {

	data_ov008_020ee414 = TRUE;
	if (Math::expLerp(&data_ov008_020ee3e8, this->cursorPosition.x, this->unk1EC4.y, this->unk1EC4.z, this->unk1EC4.x)) {
		return;
	}
	this->unk2204 = 0;
	data_ov008_020ee3d0 = TRUE;
	this->issueTask(Idle);

}

void WmController::func_ov008_020d45c0() {}

// Free camera, moved with L and R.
void WmController::func_ov008_020d45c4() {
	u32 world;

	data_ov008_020ee414 = TRUE;
	data_ov008_020ee394 = false;
	BOOL finished = FALSE;
	this->manualCameraState = 3;
	world = save.game.currentWorld;
	if (pressedKeys() & 0xcfb) {
		finished = TRUE;
	} else {
		u16 held = data_02087650[Input::localConsoleID][0];
		if (held & 0x200) {
			this->manualCameraState = 1;
			fx32 x = data_ov008_020ee3e8 -= this->unk1EC4.x;
			if (x < func_ov008_020ce1b4(world)) {
				data_ov008_020ee3e8 = func_ov008_020ce1b4(world);
			}
			data_ov008_020ee394 = true;
		} else if (held & 0x100) {
			this->manualCameraState = 2;
			fx32 x = data_ov008_020ee3e8 += this->unk1EC4.x;
			if (x > func_ov008_020ce184(world)) {
				data_ov008_020ee3e8 = func_ov008_020ce184(world);
			}
			data_ov008_020ee394 = true;
		}
	}
	if (finished) {
		func_02012398(0xea, NULL);
		this->manualCameraState = 0;
		this->issueTask(CameraReturn);
	}
	this->cursorAngle += 0xccc;
	this->arrowScale.set(_FixedMul(_FixedSin(this->cursorAngle), 4));

}

void WmController::func_ov008_020d4784() {}

// Shows the arrow toad house.
void WmController::func_ov008_020d4788() {

	Vec3_32 pos;
	if (data_ov008_020ee3d0) {
		switch (this->taskStep) {

		case 0:
			this->timer--;
			if (this->timer == 0) {
				this->taskStep = 1;
			}
			break;

		case 1:
			if (!Math::expLerp(&data_ov008_020ee3e8, this->unk1FB0[this->unk22F1].x, this->unk1ED4.x, this->unk1ED4.y, this->unk1ED4.z)) {
				this->timer = 30;
				this->taskStep = 2;
			}
			break;

		case 2:
			this->timer--;
			if (this->timer == 0) {
				pos = this->unk1FB0[this->unk22F1];
				u32 type = save.game.nodeStates[save.game.currentWorld][0] & NS_ToadHouseType;
				for (s32 i = 0; i < 3; i++) {
					func_02022b64(data_ov008_020e95e8[type][i], &pos);
				}
				this->unk220C = 0;
				this->taskStep = 3;
				func_02012398(0x1f, NULL);
			}
			break;

		case 3:
			if (data_ov008_020e9760[this->unk220C] != -1) {
				this->unk2030.x = data_ov008_020e9760[this->unk220C];
				this->unk2030.y = data_ov008_020e97f0[this->unk220C];
				this->unk2030.z = data_ov008_020e9760[this->unk220C];
				this->unk220C++;
			} else {
				this->unk2030.set(0x1000);
				this->toadHouseStates[this->unk22F1] |= 0x10;
				this->timer = 30;
				this->taskStep = 4;
			}
			break;

		case 4:
			this->timer--;
			if (this->timer == 20) {
				this->func_ov008_020d2694(TRUE);
			}
			if (this->timer == 0) {
				this->taskStep = 5;
			}
			break;

		case 5:
			if (!Math::expLerp(&data_ov008_020ee3e8, this->cursorPosition.x, this->unk1ED4.x, this->unk1ED4.y, this->unk1ED4.z)) {
				this->timer = 1;
				this->taskStep = 6;
			}
			break;

		case 6:
			this->timer--;
			if (this->timer == 0) {
				this->func_ov008_020d2cc8();
				if (!this->func_ov008_020d2c54()) {
					this->issueTask(Idle);
				}
			}
			break;

		}
	}

}

void WmController::func_ov008_020d4a5c() {

	this->timer = 10;
	this->taskStep = 0;

}

// Closes the visited toad houses.
void WmController::func_ov008_020d4a74() {

	if (!data_ov008_020ee3d0) {
		return;
	}
	switch (this->taskStep) {

	case 0:
		this->timer--;
		if (this->timer != 0) {
			return;
		}
		for (s32 i = 0; i < 8; i++) {
			if (this->toadHouseStates[i] & 4) {
				u8 type = wxNodes[wxToadHouses[i].node].type;
				s32 color = -1;
				if (type == NT_Arrow) {
					color = save.game.nodeStates[save.game.currentWorld][0] & NS_ToadHouseType;
				} else if (type >= NT_ToadHouseRed && type <= NT_ToadHouseYellow) {
					color = type - NT_ToadHouseRed;
				}
				if (color >= 0) {
					for (s32 j = 0; j < 3; j++) {
						func_02022b64(data_ov008_020e95e8[color][j], &this->unk1FB0[i]);
					}
				}
			}
		}
		this->unk220C = 0;
		this->taskStep = 1;
		func_02012398(0x20, NULL);
		break;

	case 1: {
		fx32 scale = data_ov008_020e960c[this->unk220C];
		if (scale != -1) {
			this->unk2030.set(scale);
			this->unk220C++;
			return;
		}
		this->unk2030.set(0);
		for (s32 i = 0; i < 8; i++) {
			if (this->toadHouseStates[i] & 4) {
				if (this->toadHouseStates[i] & 8) {
					this->toadHouseStates[i] = 0;
				} else {
					this->toadHouseStates[i] &= ~1;
				}
			}
		}
		this->taskStep = 2;
		this->timer = 30;
		break;
	}

	case 2:
		this->timer--;
		if (this->timer != 0) {
			return;
		}
		this->func_ov008_020d2694(TRUE);
		if (this->func_ov008_020d2c90()) {
			return;
		}
		if (this->func_ov008_020d2c54()) {
			return;
		}
		this->issueTask(Idle);
		break;

	}

}

void WmController::func_ov008_020d4cdc() {

	this->unk22EF = 1;
	this->timer = 10;
	this->unk220C = 0;
	this->taskStep = 0;

}

// Fades in the paths that have just been unlocked.
bool WmController::func_ov008_020d4d00() {

	if (this->timer != 0) {
		this->timer--;
		if (this->timer == 0) {
			this->timer = 2;
			this->unk22E7++;
			u32 world = save.game.currentWorld;
			if (data_ov008_020e2e44[this->unk22E7]) {
				for (s32 i = 0; i < wxPathCount; i++) {
					if ((u8)(save.game.pathStates[world][(u8)i] & 0x20)) {
						this->pathMdlAlpha[i] = data_ov008_020e2e44[this->unk22E7];
					}
				}
			} else {
				for (s32 i = 0; i < wxPathCount; i++) {
					u8 state = save.game.pathStates[world][(u8)i];
					if ((u8)(state & 0x20)) {
						save.game.pathStates[world][(u8)i] = state & ~0x20;
						save.game.pathStates[world][(u8)i] |= PS_Unk40;
					}
				}
				this->timer = 0;
				return true;
			}
		}
	}
	return false;

}

// Shows the paths opened by the last level.
void WmController::func_ov008_020d4e34() {

	if (!data_ov008_020ee3d0) {
		return;
	}
	if (!this->unk22FA) {
		return;
	}
	Vec3_32 pos;
	Vec3_32 target;
	switch (this->taskStep) {

	case 0: {
		pos.x = data_ov008_020ee3e8;
		pos.y = data_ov008_020ee3dc;
		pos.z = this->unk20E4;
		target.x = this->unk20E8;
		target.y = this->unk20F0;
		target.z = this->unk20EC;
		s32 distance = func_02044120(&pos, &target, this->unk1ED4.x, this->unk1ED4.y, this->unk1ED4.z);
		data_ov008_020ee3e8 = pos.x;
		data_ov008_020ee3dc = pos.y;
		this->unk20E4 = pos.z;
		if (distance == 0) {
			for (s32 i = 0; i < 2; i++) {
				this->nodeParticles[i][0] = 0;
				this->nodeParticles[i][1] = 0;
			}
			this->unk2220 = 60;
			this->taskStep = 1;
			func_02012398(0x31, NULL);
		}
		break;
	}

	case 1: {
		this->func_ov008_020d24c8();
		this->unk2220--;
		if (this->unk2220 == 0) {
			this->func_ov008_020d2694(TRUE);
			this->unk2220 = 20;
			this->taskStep = 2;
		}
		break;
	}

	case 2:
		this->unk2220--;
		if (this->unk2220 == 0) {
			func_02012398(0x21, NULL);
			this->unk22E7 = 0;
			this->timer = 1;
			this->taskStep = 3;
		}
		break;

	case 3:
		if (this->func_ov008_020d4d00()) {
			this->unk2220 = 30;
			this->taskStep = 4;
		}
		break;

	case 4:
		this->unk2220--;
		if (this->unk2220 == 0) {
			this->taskStep = 5;
		}
		break;

	case 5: {
		pos.x = data_ov008_020ee3e8;
		pos.y = data_ov008_020ee3dc;
		pos.z = this->unk20E4;
		target.x = this->cursorPosition.x;
		target.y = 0x1000;
		target.z = 0;
		s32 distance = func_02044120(&pos, &target, this->unk1ED4.x, this->unk1ED4.y, this->unk1ED4.z);
		data_ov008_020ee3e8 = pos.x;
		data_ov008_020ee3dc = pos.y;
		this->unk20E4 = pos.z;
		if (distance == 0) {
			if (!this->func_ov008_020d2c90() && !this->func_ov008_020d2cf8()) {
				this->func_ov008_020d2cc8();
				if (!this->func_ov008_020d2c54()) {
					this->issueTask(Idle);
				}
			}
		}
		break;
	}

	}

}

void WmController::func_ov008_020d511c() {

	this->func_ov008_020d5140(this->unk22F2);
	this->taskStep = 0;

}

// Moves the camera between the current node and the given one.
void WmController::func_ov008_020d5140(u32 point) {

	u32 node = save.game.currentWorldNode;
	fx32 target = wxPoints[point].x << 12;
	if (wxNodes[node].unk6) {
		node = wxNodes[node].unk6;
	}
	fx32 start = wxPoints[node].x << 12;
	fx32 distance = target - start;
	if (distance > 0) {
		this->unk20E8 = start + distance / 2;
		distance = distance / 2;
	} else {
		distance = -distance;
		this->unk20E8 = start - distance / 2;
		distance = distance / 2;
	}
	this->unk20E4 = 0;
	fx32 startZ = wxPoints[node].z << 12;
	this->unk20EC = startZ + ((wxPoints[point].z << 12) - startZ) / 2;
	if (distance <= 0x28000) {
		this->unk20F0 = 0xa00;
	} else if (distance <= 0x48000) {
		this->unk20F0 = 0xc00;
	} else if (distance <= 0x68000) {
		this->unk20F0 = 0xe00;
	} else if (distance <= 0x88000) {
		this->unk20F0 = 0x1100;
	} else if (distance <= 0xa8000) {
		this->unk20F0 = 0x1400;
	} else if (distance <= 0xc8000) {
		this->unk20F0 = 0x1800;
	} else {
		this->unk20F0 = 0x1c00;
	}

}

void WmController::func_ov008_020d5284() {
	this->issueTask(Idle);
}

void WmController::func_ov008_020d5294() {

	for (s32 i = 0; i < 2; i++) {
		u8 node = save.game.currentWorldNode;
		if (node == save.game.mapEntities[save.game.currentWorld][i].node) {
			save.game.mapEntities[save.game.currentWorld][i].node = 0xff;
			this->entityDirs[i] = -1;
		}
	}

}

void WmController::func_ov008_020d582c() {

	moveEntities();
	for (s32 i = 0; i < 2; i++) {
		if (this->entityDirs[i] >= 0) {
			this->stepParticles[i] = 0;
			this->lastHeights[i] = this->entityRenderPos[i].y;
			this->unk22D6[i] = 0;
			this->unk22DC[i] = 1;
			u8 link = this->entityStates[i][0];
			if (link != 0xff) {
				this->func_ov008_020d59a8(i, &wxNodes[save.game.mapEntities[save.game.currentWorld][i].node].links[link]);
			} else {
				this->func_ov008_020d58f4(i);
			}
		}
	}

}

void WmController::func_ov008_020d58f4(u32 entity) {

	this->entityModels[entity].init(1);
	if (wxNodes[save.game.mapEntities[save.game.currentWorld][entity].node].links->flag & LF_Reverse) {
		this->entityUnk2090[entity] = this->entityCursor[entity].frameController.getFrameCount() << 12;
	} else {
		this->entityUnk2090[entity] = 0;
	}
	this->entityUnk20A0[entity] = this->entityUnk2090[entity];

}

// Moves a map enemy along the given link.
void WmController::func_ov008_020d59a8(u32 entity, NodeLink* link) {

	this->entityModels[entity].init(0);
	this->entityCursor[entity].init(wxPaths[link->path].animID, FrameCtrl::Standard, 0xc00, 0);
	save.game.mapEntities[save.game.currentWorld][entity].node = link->node;
	if (link->flag & LF_Reverse) {
		this->entityUnk2090[entity] = this->entityCursor[entity].frameController.getFrameCount() << 12;
		this->entityUnk20A0[entity] = 0;
		this->entityDirs[entity] = 1;
	} else {
		this->entityUnk2090[entity] = 0;
		this->entityUnk20A0[entity] = this->entityCursor[entity].frameController.getFrameCount() << 12;
		this->entityDirs[entity] = 0;
	}

}

void WmController::func_ov008_020d5ab8() {

	this->timer--;
	if (this->timer != 0) {
		return;
	}
	this->issueTask(CourseIn);

}

void WmController::func_ov008_020d5af0() {

	this->currentPlayerModel().init(WmPlayerModel::A_CourseIn, FALSE);
	this->timer = 20;

}

// The player jumps into a tower or a castle.
void WmController::func_ov008_020d5b28() {

	switch (this->taskStep) {

	case 0:
		this->timer--;
		if (this->timer != 0) {
			return;
		}
		func_02012398(0x17, NULL);
		func_02022b64(data_ov008_020e943c[this->playerPowerupMini], &this->cursorPosition);
		this->currentPlayerModel().init(WmPlayerModel::A_Walk, FALSE);
		this->taskStep = 1;
		break;

	case 1: {
		if (this->fortAnim->flag & AF_PeachSfxJump) {
			if (this->fortScale != 0) {
				this->fortScale -= 0x40;
			}
		} else if (this->fortAnim->flag & 8) {
			if (this->fortScale < 0x1000) {
				this->fortScale += 0x40;
			}
		}
		fx32 size = this->fortScale;
		this->playerPowerupScale.set(_FixedMul(data_ov008_020e956c[func_020201b8(0)], size));
		if (!this->func_ov008_020d63e4(0)) {
			return;
		}
		u8 fort = this->fortAnim->flag & AF_ModelType;
		u32 animID = 2;
		if (this->fortStates[fort] & 0x40) {
			animID = 3;
		}
		this->towerCastleModels[fort].init(animID, FrameCtrl::Standard, 0x1000, 0);
		this->fortStates[fort] |= 8;
		this->func_ov008_020d2024(fort);
		func_02012398(0x1d, NULL);
		this->timer = 20;
		data_ov008_020ee388 = 0;
		this->taskStep = 2;
		break;
	}

	case 2:
		this->timer--;
		if (this->timer == 0) {
			data_ov008_020ee38c = 1;
		}
		break;

	}

}

void WmController::func_ov008_020d5d4c() {

	this->pathReversed = FALSE;
	this->fortAnim = wxAnims[this->exitInteractionType];
	this->playerCursor.init(wxPaths[this->fortAnim->path].animID, FrameCtrl::Standard, 0x1000, 0);
	this->playerCursorFrame = 0;
	this->playerCursorEndFrame = this->playerCursor.getFrameCount() << 12;
	this->fortScale = 0x1000;
	this->currentPlayerModel().init(WmPlayerModel::A_Wait, FALSE);
	func_ov011_0212cca4(&this->currentPlayerModel().model, this->unk20C0);
	this->stepParticles[0] = 0;
	this->lastHeights[0] = this->cursorPosition.y + 0x20;
	this->unk22EA = 1;
	this->playerDirection = 0xff;
	this->timer = 30;
	this->unk22EF = 0;
	this->taskStep = 0;

}

// The player walks out of a tower or a castle.
void WmController::func_ov008_020d5e64() {

	switch (this->taskStep) {

	case 0: {
		if (!data_ov008_020ee3d0) {
			return;
		}
		BOOL open = FALSE;
		if (!(WM::state & 0x200)) {
			open = TRUE;
		}
		if ((u16)(wxNodes[save.game.currentWorldNode].flag & NF_Final)) {
			if (!(WM::state & 0x400)) {
				open = TRUE;
			}
		} else {
			open = TRUE;
		}
		if (open) {
			u8 fort = this->fortAnim->flag & AF_ModelType;
			u32 animID = 2;
			if (this->fortStates[fort] & 0x40) {
				animID = 3;
			}
			this->towerCastleModels[fort].init(animID, FrameCtrl::Standard, 0x1000, 0);
			this->fortStates[fort] |= 8;
		}
		data_ov008_020ee388 = 1;
		this->taskStep = 1;
		break;
	}

	case 1: {
		if (this->fortAnim->flag & AF_PeachSfxJump) {
			if (this->fortScale != 0) {
				this->fortScale -= 0x40;
			}
		} else if (this->fortAnim->flag & 8) {
			if (this->fortScale < 0x1000) {
				this->fortScale += 0x40;
			}
		}
		fx32 size = this->fortScale;
		this->playerPowerupScale.set(_FixedMul(data_ov008_020e956c[func_020201b8(0)], size));
		if (!this->func_ov008_020d63e4(0)) {
			return;
		}
		u32 nextWorld = func_ov008_020ce298(save.game.currentWorld);
		this->fortAnim++;
		if ((u16)(wxNodes[save.game.currentWorldNode].flag & NF_Final) && (WM::state & 0x100) && ((WM::state & 0x200) || !(u16)(save.game.worldStates[nextWorld] & WS_Visited))) {
			if (this->fortAnim->path != 0xff) {
				this->func_ov008_020d6284();
				this->taskStep = 1;
				func_02022b64(data_ov008_020e943c[this->playerPowerupMini], &this->cursorPosition);
				return;
			}
		}
		if (this->fortAnim->path != 0xff) {
			func_02012398(0x16, NULL);
			func_02022b64(data_ov008_020e943c[this->playerPowerupMini], &this->cursorPosition);
		}
		this->func_ov008_020d6384();
		if ((u16)(wxNodes[save.game.currentWorldNode].flag & NF_Final) && (WM::state & 0x100) && ((WM::state & 0x200) || !(u16)(save.game.worldStates[nextWorld] & WS_Visited))) {
			func_ov008_020ce22c();
		} else {
			this->func_ov008_020d2cc8();
			this->issueTask(Idle);
		}
		this->taskStep = 2;
		break;
	}

	case 2:
		break;

	}

}

// The player leaves a tower or a castle.
void WmController::func_ov008_020d61d8() {

	this->fortAnim = wxAnims[this->exitInteractionType];
	this->func_ov008_020d6284();
	this->fortScale = 0x1000 - (this->playerCursor.getFrameCount() << 6);
	if (this->fortScale < 0) {
		this->fortScale = 0;
	}
	this->currentPlayerModel().init(WmPlayerModel::A_Walk, FALSE);
	func_ov011_0212cca4(&this->currentPlayerModel().model, this->unk20C0);
	this->taskStep = 0;

}

void WmController::func_ov008_020d6284() {

	if (this->fortAnim->flag & AF_Reverse) {
		this->pathReversed = TRUE;
	} else {
		this->pathReversed = FALSE;
	}
	this->playerCursor.init(wxPaths[this->fortAnim->path].animID, FrameCtrl::Standard, 0x1000, 0);
	if (this->pathReversed) {
		this->playerCursorFrame = this->playerCursor.getFrameCount() << 12;
		this->playerCursorEndFrame = 0;
	} else {
		this->playerCursorFrame = 0;
		this->playerCursorEndFrame = this->playerCursor.getFrameCount() << 12;
	}
	this->stepParticles[0] = 0;
	this->lastHeights[0] = this->cursorPosition.y + 0x20;
	this->unk22EA = 1;
	this->playerDirection = 0xff;
	this->unk22EF = 0;

}

void WmController::func_ov008_020d6384() {

	this->playerCursorFrame = this->playerCursorEndFrame;
	this->currentPlayerModel().init(WmPlayerModel::A_Wait, FALSE);
	this->unk20C8 = 0;
	this->playerPowerupScale.set(data_ov008_020e956c[func_020201b8(0)]);

}

// Moves the player along its path. Returns true at the end.
bool WmController::func_ov008_020d63e4(u32 flags) {

	fx32 lastHeight = this->lastHeights[0];
	fx32 step = this->cursorPosition.y - lastHeight;
	this->lastHeights[0] = this->cursorPosition.y;
	if (this->unk22EF == 0) {
		this->unk20C8 &= ~2;
		if (this->unk22EA == 1) {
			if (this->luigiMode == 0) {
				this->unk20C8 |= 2;
			}
			if ((step < 0 ? -step : step) < 0x10) {
				if (flags & 2) {
					func_02022b64(data_ov008_020e943c[this->playerPowerupMini], &this->cursorPosition);
				}
				this->unk22EA = 0;
			}
		} else {
			if (step > 0x10) {
				if (flags & 1) {
					func_02022b64(data_ov008_020e943c[this->playerPowerupMini], &this->cursorPosition);
				}
				this->unk22EA = 1;
				func_02012398(0x17, NULL);
			} else {
				this->stepParticles[0] = func_02022890(this->stepParticles[0], data_ov008_020e93ec[this->playerPowerupMini], &this->cursorPosition, 0, 0, 0, 0);
			}
			if (func_ov011_0212cc8c(&this->currentPlayerModel().model, 7) || func_ov011_0212cc8c(&this->currentPlayerModel().model, 38)) {
				func_02012398(data_ov008_020e95c8[save.game.currentWorld], NULL);
			}
		}
	}

	bool finished = false;
	if (this->playerCursorFrame > this->playerCursorEndFrame) {
		this->playerCursorFrame -= 0x1000;
		if (this->playerCursorFrame <= this->playerCursorEndFrame) {
			finished = true;
		}
	} else {
		this->playerCursorFrame += 0x1000;
		if (this->playerCursorFrame >= this->playerCursorEndFrame) {
			finished = true;
		}
	}
	return finished;

}

// The player walks to the next node.
void WmController::func_ov008_020d65dc() {

	if (this->unk22EF) {
		if (this->playerCursorFrame > 0x1e000 && this->playerCursorFrame < (this->playerCursor.getFrameCount() - 30) << 12) {
			func_02012314(0x13, 0);
		}
		if (this->playerCursorFrame > this->playerCursorEndFrame) {
			if (this->playerCursorFrame == 0x1e000) {
				func_02012398(0x18, NULL);
			}
		} else if (this->playerCursorFrame == (this->playerCursor.getFrameCount() - 30) << 12) {
			func_02012398(0x18, NULL);
		}
	}
	if (!this->func_ov008_020d63e4(3)) {
		return;
	}
	s32 count = 0;
	if (this->taskID == Walk) {
		if ((u16)(wxNodes[this->currentNode].flag & NF_Fork)) {
			NodeLink* link = wxNodes[this->currentNode].links;
			while (true) {
				if (link->node == 0xff) {
					break;
				}
				if (link->node != (u8)save.game.currentWorldNode) {
					if ((u8)(save.game.pathStates[save.game.currentWorld][link->path] & PS_Unlocked) || (wxPaths[link->path].flag & PF_Sign)) {
						this->nextLink = link;
						count++;
					}
				}
				link++;
			}
		}
	}
	if (count == 1) {
		this->func_ov008_020d67f8();
		return;
	}
	func_02012398(0x16, NULL);
	this->func_ov008_020d6384();
	this->issueTask(Idle);
	save.game.currentWorldNode = this->currentNode;
	this->func_ov008_020d21d0(this->currentNode);
	this->func_ov008_020d2b68();
	WM::state &= ~ST_PlayerMove;
	func_0201ec88(wxNodes[save.game.currentWorldNode].areaID);

}

void WmController::func_ov008_020d67f8() {

	WM::state |= ST_PlayerMove;
	u32 path;
	if (this->taskID == Walk) {
		NodeLink* link = this->nextLink;
		this->currentNode = link->node;
		path = link->path;
		if (link->flag & LF_Reverse) {
			this->pathReversed = TRUE;
		} else {
			this->pathReversed = FALSE;
		}
	} else {
		this->currentNode = data_02085acc.lastNode;
		this->pathReversed = data_02085acc.lastPathReversed;
		path = data_02085acc.lastPath;
	}
	this->playerCursor.init(wxPaths[path].animID, FrameCtrl::Standard, 0x1000, 0);
	if (this->pathReversed) {
		this->playerCursorFrame = this->playerCursor.getFrameCount() << 12;
		this->playerCursorEndFrame = 0;
	} else {
		this->playerCursorFrame = 0;
		this->playerCursorEndFrame = this->playerCursor.getFrameCount() << 12;
	}
	data_02085acc.lastNode = save.game.currentWorldNode;
	data_02085acc.lastPathReversed = this->pathReversed ^ 1;
	data_02085acc.lastPath = path;
	this->unk22EF = 0;
	u32 frame = this->unk20C0;
	if ((u8)(wxPaths[path].flag & PF_Pipe)) {
		this->currentPlayerModel().init(WmPlayerModel::A_PipePose, FALSE);
		this->unk20C8 = 1;
		this->playerCursor.setFullFrame(0);
		this->playerPowerupScale.x = this->unk20C4;
		this->playerPowerupScale.z = this->unk20C4;
		this->pathReversed = FALSE;
		func_02012398(0x18, NULL);
		this->unk22EF = 1;
	} else {
		this->currentPlayerModel().init(WmPlayerModel::A_Walk, FALSE);
		this->unk20C8 = 0;
	}
	func_ov011_0212cca4(&this->currentPlayerModel().model, frame);
	this->stepParticles[0] = 0;
	this->lastHeights[0] = this->cursorPosition.y;
	this->unk22EA = 0;
	this->playerDirection = 0xff;

}

void WmController::func_ov008_020d6a14() {

	this->timer--;
	if (this->timer == 0) {
		data_ov008_020ee38c = 1;
	}

}

void WmController::func_ov008_020d6a40() {
	this->timer = 20;
}

// Waits for the player's choice.
void WmController::func_ov008_020d6a50() {

	u32 world = save.game.currentWorld;
	if (!data_ov008_020ee3d0) {
		return;
	}
	data_ov008_020ee414 = TRUE;
	if (this->musicPlayReq) {
		this->musicPlayReq = 0;
		this->unk22F6 = 0;
		func_02011e7c(func_ov008_020ce12c(world), 0);
	}
	if (data_ov008_020e5a2c != -1) {
		return;
	}
	if (pressedKeys() & 8) {
		func_ov008_020ced20();
		return;
	}
	if (this->func_ov008_020d29a0()) {
		return;
	}
	u16 keys = pressedKeys();
	if ((keys & 0x200) || (keys & 0x100)) {
		data_ov008_020ee3d0 = FALSE;
		this->issueTask(CameraMove);
		fx32 x = this->cursorPosition.x;
		data_ov008_020ee3e8 = x;
		if (x < func_ov008_020ce1b4(world)) {
			data_ov008_020ee3e8 = func_ov008_020ce1b4(world);
			return;
		}
		x = data_ov008_020ee3e8;
		if (x > func_ov008_020ce184(world)) {
			data_ov008_020ee3e8 = func_ov008_020ce184(world);
		}
		return;
	}
	u32 held = data_02087650[Input::localConsoleID][0] & 0xf0;
	if (held || (keys & 1)) {
		if (this->unk2204 != 0) {
			this->unk2204--;
			held = pressedKeys() & 0xf0;
		}
		if (held & 0x10) {
			this->playerDirection = 1;
		} else if (held & 0x20) {
			this->playerDirection = 3;
		} else if (held & 0x40) {
			this->playerDirection = 2;
		} else if (held & 0x80) {
			this->playerDirection = 0;
		}
		NodeLink* link = wxNodes[save.game.currentWorldNode].links;
		u32 currentWorld = save.game.currentWorld;
		while (true) {
			if (link->node == 0xff) {
				return;
			}
			BOOL chosen = FALSE;
			u8 direction = link->flag & LF_Direction;
			u32 key = data_ov008_020e955c[direction];
			if (link->flag & LF_Pipe) {
				if (data_02087650[Input::localConsoleID][1] & 1) {
					chosen = TRUE;
				}
			} else if (held == key) {
				chosen = TRUE;
			}
			if (chosen) {
				u32 path = link->path;
				if ((u8)(save.game.pathStates[currentWorld][path] & PS_Unlocked)) {
					this->nextLink = link;
					this->unk2204 = 16;
					data_ov008_020ee3d0 = FALSE;
					this->issueTask(Walk);
					return;
				}
				if ((u8)(wxPaths[path].flag & PF_Sign)) {
					this->unk2268 = wxPaths[path].price;
					if (this->unk2268 > func_02012a20()) {
						data_ov008_020ee3d0 = FALSE;
						this->unk22EE = 0;
						this->playerDirection = direction;
						this->issueTask(SignPrompt);
					} else {
						for (s32 i = 0; i < 5; i++) {
							if (path == wxSigns[i].path) {
								this->unk2214 = i;
								this->unk2218 = path;
								data_ov008_020ee3d0 = FALSE;
								this->unk22EE = 1;
								this->unk22F2 = link->node;
								this->playerDirection = direction;
								this->issueTask(SignPrompt);
								break;
							}
						}
					}
				}
			}
			link++;
		}
	} else {
		this->unk2204 = 16;
	}

}

void WmController::func_ov008_020d6e1c() {
	data_ov008_020ee388 = 1;
}

void WmController::pendingDestroy() {}

s32 WmController::onDestroy() {
	return 1;
}

extern "C" u32 func_ov008_020da724() {
	return func_ov008_020da730();
}

// Picks a random level of the cannon's target world.
u32 func_ov008_020da730() {

	u8 world = save.game.actorRespawnWorld;
	u8 currentWorld = save.game.currentWorld;
	u32 nodeCount = func_ov008_020cda7c(world);
	u32 mask = 0;
	u32 count = 0;
	for (u32 i = 0; i < nodeCount; i++) {
		if (func_ov008_020da7f4(currentWorld, world, i)) {
			mask |= 1 << i;
			count++;
		}
	}
	if (count) {
		u32 target = count * (Wifi::random() & 0x7fff) >> 15;
		u32 n = 0;
		for (u32 i = 0; i < nodeCount; i++) {
			if ((mask >> i) & 1) {
				if (target == n) {
					return (u8)i;
				}
				n++;
			}
		}
	}
	return 0xff;

}

bool func_ov008_020da7f4(u32 currentWorld, u32 world, u32 node) {

	if (!func_ov008_020cda4c(world, node, NF_StarCoins) || func_ov008_020cda4c(world, node, NF_Castle) || func_ov008_020cda4c(world, node, NF_FinalCastle)) {
		return false;
	}
	if (world == 7 && !(u8)(save.game.nodeStates[world][6] & NS_Completed)) {
		for (const u8* p = data_ov008_020e2e3c; p < data_ov008_020e2e3c + 5; p++) {
			if (*p == node) {
				return false;
			}
		}
	}
	BOOL found = FALSE;
	for (s32 i = 0; i < 2; i++) {
		if (node == save.game.mapEntities[world][i].node) {
			found = TRUE;
			break;
		}
	}
	if (found) {
		return false;
	}
	if (currentWorld == world) {
		fx32 distance = (wxPoints[node].x << 12) - data_ov008_020ee3c4;
		if (distance < 0) {
			distance = -distance;
		}
		if (distance < 0xc0000) {
			return false;
		}
	}
	NodeLink* link = func_ov008_020cda94(world, node);
	u32 count = 0;
	for (u32 i = 0; i < 4; i++, link++) {
		if (link->node == 0xff) {
			break;
		}
		if (func_ov008_020da9a4(world, link)) {
			count++;
		}
	}
	return count != 0;

}

bool func_ov008_020da9a4(u32 world, NodeLink* link) {

	if (link->flag & LF_Pipe) {
		return false;
	}
	if (!(u8)(save.game.pathStates[world][link->path] & PS_Unk40) && func_ov008_020cda24(world, link->path, PF_Unk1)) {
		return false;
	}
	return func_ov008_020daa18(world, link);

}

bool func_ov008_020daa18(u32 world, NodeLink* link) {

	if (!func_ov008_020cda4c(world, link->node, NF_Course)) {
		return true;
	}
	if (!func_ov008_020cda4c(world, link->node, NF_StarCoins)) {
		return false;
	}
	if (func_ov008_020cda4c(world, link->node, NF_Castle) || func_ov008_020cda4c(world, link->node, NF_FinalCastle)) {
		return false;
	}
	return true;

}

void WmController::moveEntities() {

	// int linkA;
	// u32 uVar2;
	// //u8 *pNodeTbl;
	// //u32 entityNode;
	// int extraout_r1;
	// u8 *puVar3;
	// //u8 *pMoveTbl;
	// int i;
	// u32 moveCount;
	// u8(*pauVar4)[2];
	// int linkB;
	// NodeLink *nextLink;


	//__Work w;
	//NodeLink* w_link;
	//u32 w_world;
	//u32 w_a;
	//u32 w_n;
	u32 entityNodes[2];
	u32 buf4[2];
	u32 buf3[2];
	u8 moveTbl[2*12*2];
	u8 nodeTbl[2*12];
	//int g;

	NodeLink* nextLink; // 1
	int moveCount3 = 0;
	int mi2; // 2
	int mi; // 2
	//int moveCount; // # doesn't matter
	int e; // 3-4 (must be before 5)
	int f; // 3-4 (must be before 5)
	int g; // 5

	//s32* pb = buf3;

	NodeLink* w_link;
	u32 w_world = save.game.currentWorld;

	WM::state |= ST_EntityMove;

	u8* pm = moveTbl;
	u8* pn;

	for (pn = nodeTbl, e = 0; e < 2; pn += 12, e++) {

		for (moveCount3 = 0; moveCount3 < 12; moveCount3++) {

			for (int w = 0; w < 2; w++) {
				*pm = 0xff;
				pm++;
			}

			// int c = 0;
			// while (++c < 2) {
			// 	*pm = 0xff;
			// 	pm++;
			// };

			// for (u32 c = 0; c < 2;) {
			// 	c++;
			// 	*pm = 0xff;
			// 	pm++;
			// 	//moveTbl[(a*2*12) + (b*12) + c] = 0xff;
			// }

			//nodeTbl[e][f] = 0xff;
			pn[moveCount3] = 0xff;
			//p1 += 2;
			//nodeTbl[(a*12) + b] = 0xff;

		}

		for (moveCount3 = 0; moveCount3 < 2; moveCount3++) {
			entityStates[e][moveCount3] = 0xff;
		}

		buf3[e] = 0;
		//pn += 12;

	}

	//w_n = 1; // Does not need to exist!
	//pn = nodeTbl;
	//pm = moveTbl;

	for (pn = nodeTbl, e = 0; e < 2; pn += 12, e++) {
		/* u32 node = save.game.mapEntities[w_world][e].node;
		//entityNodes[e] = save.game.mapEntities[w_world][e].node;
		node = entityNodes[e] = node;
		//w_a = entityNodes[e];
		w_a = node;
		buf4[e] = node; */
		//w_a = buf4[e] = entityNodes[e] = save.game.mapEntities[w_world][e].node;
		u32 w_a = entityNodes[e] = save.game.mapEntities[w_world][e].node;
		buf4[e] = w_a;
		//w_a = tmp;
		//entityNodes[e] = w_a;
		//w_a = entityNodes[e];
		// u32 tmp = node;
		// w_a = entityNodes[e];
		/* entity exists (linked to a node) */

		if (w_a == 0xff) continue;

		moveCount3 = 0;
		w_link = WM::wxNodes[w_a].links;
		//int linkA = 0;
		/* iterate through all 4 possible links of the current node */
		for (f = 0; f < 4; w_link++, f++) {
			if (w_link->node == 0xff)
				break;

			if (canEntityTransitLink(w_link) != 0) {
				/* entity cannot stop at this node, analyze next node's links */
				if (canEntityStopAtNode(w_link) != 0) {
					/* entity can stop at first node */
					moveTbl[getEntityMoveIndex(e, moveCount3, 0)] = f;
					pn[moveCount3] = w_link->node;
					moveCount3++;
				} else {

					nextLink = WM::wxNodes[w_link->node].links;
					for (mi = 0; mi < 4; nextLink++, mi++) {
						if (nextLink->node == 0xff)
							break;

						/* can transit link, can stop at node and target node isn't source node */
						if (canEntityTransitLink(nextLink) && canEntityStopAtNode(nextLink) && (nextLink->node != w_a)) {
							moveTbl[getEntityMoveIndex(e, moveCount3, 0)] = f;
							moveTbl[getEntityMoveIndex(e, moveCount3, 1)] = mi;
							pn[moveCount3] = nextLink->node;
							moveCount3++;
						}
					};
				}
			}
		}

		buf3[e] = moveCount3;
	}

	// q can be anything really, even a newly defined int
	#define q f
	//int q;

	if ((buf3[0] == 0) || (buf3[1] == 0)) {
		q = -1;
		for (e = 0; e < 2; e++) {
			if ((int)buf3[e] <= 0)
				continue;
			q = e;
			break;
		}
		if (q == -1) {
			return;
		}
		moveEntitiesLoop(entityStates[q], q, moveTbl, nodeTbl+(q*12)/* [q] *//* nodeTbl + q * 0xc */, buf4, 1);
		return;
	}

	if ((buf3[0] == 1) && (buf3[1] == 1)) {
		// linkA = 0;
		// //pMoveTbl = nodeTbl;
		// pauVar4 = this->entityStates;
		// do {
		// 	func_ov008_020db030(*pauVar4, linkA, 0, moveTbl, &moveTbl[linkA*12], buf4, (u32)(linkA != 0));
		// 	linkA += 1;
		// 	//pMoveTbl = pMoveTbl + 0xc;
		// 	pauVar4 = pauVar4 + 1;
		// } while (linkA < 2);
		//u8* pn = nodeTbl;
		//pm = entityStates[0];
		u8* pn = nodeTbl;
		for (e = 0; e < 2; e++) {
			moveEntitiesOnce(entityStates[e], e, 0, moveTbl, pn/* [e] */, buf4, (u32)(e != 0));
			//pm += 2;
			pn += 12;
		}
	} else {
		if ((buf3[0] == 1) || (buf3[1] == 1)) {
			q = -1;
			for (e = 0; e < 2; e++) {
				if (buf3[e] == 1) {
					q = e;
					break;
				}
			}
			moveEntitiesOnce(entityStates[q], q, 0, moveTbl, nodeTbl+(q*12)/* [q] *//* nodeTbl + q * 0xc */, buf4, 0);
			int r = q == 0 ? 1 : 0;
			moveEntitiesLoop(entityStates[r], r, moveTbl, nodeTbl+(r*12)/* [r] *//* nodeTbl + r * 0xc */, buf4, 1);
			return;
		}
		u8* pn = nodeTbl;
		for (e = 0; e < 2; e++) {
			moveEntitiesLoop(entityStates[e], e, moveTbl, pn/* [e] */, buf4, (u32)(e != 0));
			pn += 12;
		}
	}

}

void WmController::moveEntitiesLoop(u8* entityMoves, u32 entityIdx, u8* moveTbl, u8* nodeTbl, u32* entityNodes, BOOL order) {

	if (order) {

		for (int m = 0; m < 12; m++) {

			// Entity is already at this node, cancel this movement
			if (nodeTbl[m] != 0xFF && isEntityAtNode(nodeTbl[m], entityIdx, entityNodes))
				nodeTbl[m] = 0xFF;

		}

	}

	// Count number of moves
	int moveNum = 0;

	for (int m = 0; m < 12; m++) {

		if (nodeTbl[m] != 0xFF)
			moveNum++;

	}

	if (moveNum == 0)
		return;

	u32 random = Wifi::random();
	s32 randMove = (moveNum * (random & 0x7FFF)) >> 15;

	for (int m = 0; m < 12; m++) {

		if (nodeTbl[m] == 0xFF)
			continue;

		if (randMove > 0) {
			randMove--;
			continue;
		}

		moveEntitiesOnce(entityMoves, entityIdx, m, moveTbl, nodeTbl, entityNodes, false);
		return;

	}

}

void WmController::moveEntitiesOnce(u8* entityMoves, u32 entityIdx, u32 moveIdx, u8* moveTbl, u8* nodeTbl, u32* entityNodes, BOOL order) {

	u8 node = nodeTbl[moveIdx];
	if (node == 0xFF)
		return;

	if (order && isEntityAtNode(node, entityIdx, entityNodes))
		return;

	for (int s = 0; s < 2; s++) {
		entityMoves[s] = moveTbl[getEntityMoveIndex(entityIdx, moveIdx, s)];
	}

	entityNodes[entityIdx] = node;

}

s32 WmController::getEntityMoveIndex(u32 entityIdx, u32 moveIdx, u32 moveStep) {
	return (entityIdx * 12 + moveIdx) * 2 + moveStep;
}

bool WmController::isEntityAtNode(u8 node, u32 entityIdx, u32* entityNodes) {

	for (int e = 0; e < 2; e++) {

		if (e == entityIdx)
			continue;

		if (entityNodes[e] == node)
			return true;

	}

	return false;

}

bool WmController::canEntityTransitLink(WM::NodeLink* link) {

	if (link->flag & LF_Pipe)
		return false;

	u8 ps = save.game.pathStates[save.game.currentWorld][link->path];
	if (u8(ps & PS_Unk40) == 0 && u8(wxPaths[link->path].flag & PF_Unk1))
		return false;

	return true;

}

bool WmController::canEntityStopAtNode(WM::NodeLink* link) {

	u16 flag = wxNodes[link->node].flag;

	if (u16(flag & NF_Course) == 0)
		return false;

	if (u16(flag & NF_StarCoins) == 0)
		return false;

	if (u16(flag & NF_Castle) || u16(flag & NF_FinalCastle))
		return false;

	return true;

}


void* WmController::create() {
	return new WmController();
}
