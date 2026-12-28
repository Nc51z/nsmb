#include "scene.hpp"
#include "../Vec.hpp"
#include "../AAA.hpp"
#include "../menu/OptionsMenu.hpp"
#include "../unknown/Unk_02014820.hpp"
#include "../Bases/Actor.hpp"
#include "minimap.hpp"
#include "playermodel.hpp"
#include "entitymodel.hpp"
#include "character.hpp"

struct TableEntry_020e2dfc {
	u32 (*check)();
	void* _4;
};

// The completion flag is set when both worlds are visited and the first one is completed.
struct WorldCompletion {
	u32 world;
	u32 nextWorld;
	u32 completion;
};

struct CameraSettings {
	fx32 y;
	fx32 z;
	fx32 x;
	fx32 fovy;
};

struct ScrollBounds {
	fx32 left;
	fx32 right;
};

extern const u32 data_ov008_020e2d34[2];
extern const u32 data_ov008_020e2d3c[];
extern const Vec3_32s data_ov008_020e2d58[];
extern const s32 data_ov008_020e2d70[7];
extern const u32 data_ov008_020e2dac[9];
extern const s16 data_ov008_020e2dd0[22];
extern const TableEntry_020e2dfc data_ov008_020e2dfc[8];
extern const u32 data_ov008_020e2d44[];
extern const u16 data_ov008_020e2d8c[];
extern WorldCompletion data_ov008_020e6e38[9];
extern s8 data_ov008_020e5a2c;
extern u8 data_ov008_020e5a30[];
extern u8 data_ov008_020ee388;
extern bool data_ov008_020ee394;
extern u8 data_ov008_020ee3a8;
extern bool data_ov008_020ee3ac;
extern fx32 data_ov008_020ee3c4;
extern fx32 data_ov008_020ee3dc;
extern fx32 data_ov008_020ee3ec;
extern u8 data_ov008_020e5cc8[][2];
extern u32 data_ov008_020e5ec0[3];
extern u32 data_ov008_020e61ac[];
extern void* data_ov008_020e64d4[];
extern u32 data_ov008_020e64ec[][2];
extern u32 data_ov008_020e650c[];
extern ScrollBounds data_ov008_020e6714[8];
extern Vec3_32s data_ov008_020e6bf0[8];
extern void* data_ov008_020e6d70[];
extern void* data_ov008_020e6d74[];
extern CameraSettings data_ov008_020e77a4[8][2];
extern u32 data_ov008_020e8794[8][16];
extern u8 data_ov008_020ee374;
extern u8 data_ov008_020ee378;
extern u8 data_ov008_020ee37c;
extern u8 data_ov008_020ee380;
extern bool data_ov008_020ee384;
extern u8 data_ov008_020ee38c;
extern u8 data_ov008_020ee390;
extern u8 data_ov008_020ee398;
extern u8 data_ov008_020ee39c;
extern u8 data_ov008_020ee3a0;
extern u8 data_ov008_020ee3a4;
extern BOOL data_ov008_020ee3d0;
extern s32 data_ov008_020ee3e0;
extern u32 data_ov008_020ee3f0;
extern void* data_ov008_020ee3f4;
extern fx32 data_ov008_020ee410;
extern BOOL data_ov008_020ee414;
extern u32 data_ov053_0216e734[];
extern u32 data_ov053_0216e744[];
extern u32 data_ov053_0216e74c[];
extern u32 data_ov053_0216e754[];
extern u32 data_ov053_0216e974[];
extern u32 data_ov053_0216e994[];
extern u32 data_ov053_0216e9c4[];
extern u32 data_ov053_0216e9fc[];
extern u32 data_ov053_0216ea34[];
extern u32 data_ov053_0216ea74[];
extern u8 data_02085a2c;
extern u8 data_02085a34;
extern u8 data_02085a38;
extern u16 data_02085a6c;
extern u32 data_02085a9c;
extern u32 data_02085acc;
extern u8 data_0208b4e8;
extern u8 data_0208b4ec;
extern u8 data_0208b4f4;

namespace WM {
	class WmController;
	extern u32 dialogMsgID;
	extern u32 currentWorld;
	extern void* instance;
	extern u32 wxFlags;
}

namespace App {
	extern u8 sleepControl;
}

namespace System {
	void setupSubBGVBlank();
	void resetSubBGVBlank();
}

namespace Layout {
	void drawCellMain(u32 cellIdx, const void* oamAttrs, u32 oamFlags, u8 palette, u8 affineSet, const Vec2_32* scale, u16 rot, const s16* rotCenter, u32 oamSettings, s32 x, s32 y);
}

namespace Nitro {
	s32 func_02055a0c(const void*, u32, u32);
	u32 func_02055978(const void*);
	void* func_0206202c();
	void func_02062620(const u16*);
	void func_020626c4(u32, u32, u32, u32);
}

u32 func_0200696c__(u32, u16, u8, u8, u8, u32, u32, u32, u32, u8, u8, u8, u8, u8, u8, u8, u32);

extern "C" {
void MI_CpuCopy8(const void*, void*, u32);
void func_020064a0();
void func_02011bf8(u32*);
void func_02012da4();
void func_02022dd0(void*, s32);
void func_0204dad8(u32);
void func_ov000_020a3b24(u32);
void func_ov000_020bd240();
void func_ov000_020bd594();
bool func_ov008_020d20ac();
u32 GetHeldItem(u32);
u32 func_0200658c();
bool func_02006790();
void func_0200a814();
void func_0200b580(const void*, const void*, s32, u32, u32);
s32 func_02012a20();
u8 func_02012a78(u32 world, u32 node);
u32 func_02012d98(u32, Save*);
bool func_0201ec88(u32);
bool func_0201ed0c(u32);
void func_0201f468(u32, s32*, s32*, s32*);
s32 func_020201b8(u32);
s32 func_02020570(u32);
void func_02022be4();
void func_02022c3c(void*);
void func_0204e47c(u32);
void func_ov008_020d2264(void*, s32);

u8 func_ov008_020cda24(u32 world, u32 path, u8 mask);
u16 func_ov008_020cda4c(u32 world, u32 node, u16 mask);
u32 func_ov008_020cda7c(u32 world);
WM::NodeLink* func_ov008_020cda94(u32 world, u32 node);
bool func_ov008_020cdab8(u32 world);
void func_ov008_020cdb44(u32, u32);
void func_ov008_020cdb70(u32, u32);
void func_ov008_020cdbd0();
u8* func_ov008_020cdc30(u32 messageID, BOOL, void* bmg);
u8 func_ov008_020cdcac(u32);
void func_ov008_020cdccc(u32 world);
s32 func_ov008_020cdcf8();
s32 func_ov008_020cddd8();
s32 func_ov008_020cdec0();
s32 func_ov008_020cdf9c();
void func_ov008_020ce0a0();
u32 func_ov008_020ce0d4(u32);
u32 func_ov008_020ce12c(u32);
fx32 func_ov008_020ce13c(u32 world);
fx32 func_ov008_020ce154(u32 world);
fx32 func_ov008_020ce16c(u32 world);
fx32 func_ov008_020ce184(u32 world);
fx32 func_ov008_020ce1b4(u32 world);
fx32 func_ov008_020ce1c4(u32 world, u32 setting);
fx32 func_ov008_020ce1d8(u32 world, u32 setting);
fx32 func_ov008_020ce1ec(u32 world, u32 setting);
fx32 func_ov008_020ce200(u32 world, u32 setting);
u32 func_ov008_020ce214(u32 world, u32 index);
void func_ov008_020ce22c();
u32 func_ov008_020ce298(u32 world);
void func_ov008_020ce5ec();
void func_ov008_020ced20();
}
Vec3_32 func_ov008_020ce0e4(u32);

Unk_02014820 data_ov008_020ee58c;
Vec3_32 data_ov008_020ee48c;
Unk_ov008_020d1478 data_ov008_020ee49c(0);
Unk_ov008_020d0614 data_ov008_020ee3d4;
void (WorldmapScene::*data_ov008_020ee4b4[5])() = {
	&WorldmapScene::func_ov008_020cefd4,
	&WorldmapScene::func_ov008_020ced90,
	&WorldmapScene::func_ov008_020ce674,
	&WorldmapScene::func_ov008_020ce330,
	&WorldmapScene::func_ov008_020ce228,
};

static inline u16 pressedKeys() {
	return Input::consoleKeys[Input::localConsoleID][0];
}

static inline void drawCell(const BNCL_Cell* cell, const BNCL_Cell* refCell, s32 y, u8 palette) {
	Layout::drawCellSubEx(cell, refCell, true, NULL, 0, -OptionsMenu::restOffset, y, palette, 16);
}

// Moves the cursor of a yes/no message.
static inline void updateYesNo() {

	u16 keys = Input::consoleKeysRepeated[0];
	if (((keys & 0x10) && data_ov008_020ee3a4 == 0) || ((keys & 0x20) && data_ov008_020ee3a4 == 1)) {
		func_02012398(0xe5, NULL);
		data_ov008_020ee3a4 ^= 1;
	}

}

u8 func_ov008_020cda24(u32 world, u32 path, u8 mask) {
	return WM::worlds[world].paths[path].flag & mask;
}

u16 func_ov008_020cda4c(u32 world, u32 node, u16 mask) {
	return WM::worlds[world].nodes[node].flag & mask;
}

u32 func_ov008_020cda7c(u32 world) {
	return WM::worlds[world].nodeCount;
}

WM::NodeLink* func_ov008_020cda94(u32 world, u32 node) {
	return WM::worlds[world].nodes[node].links;
}

bool func_ov008_020cdab8(u32 world) {

	WM::Node* node = WM::worlds[world].nodes;
	u8 count = WM::worlds[world].nodeCount;
	for (u8 i = 0; i < count; i++, node++) {
		if (node->flag & WM::NF_Final) {
			if ((u8)(save.game.nodeStates[world][i] & WM::NS_Completed)) {
				return true;
			}
		}
	}
	return false;

}

void func_ov008_020cdb44(u32 a, u32 b) {

	func_02011e3c(30);
	func_020131fc(a, b);

}

void func_ov008_020cdb70(u32 type, u32 selection) {

	switch (type) {
	case 1:
	case 2:
		data_ov008_020ee58c.func_020144bc(selection, 0, 0);
		break;
	case 3:
		func_02014824(0, 0);
		break;
	}
	data_ov008_020ee58c.func_020145f8(0, 0);

}

void func_ov008_020cdbd0() {

	u8 page = data_ov008_020ee374;
	u32 id = data_ov008_020e64ec[page][data_ov008_020ee380];
	BOOL centered = FALSE;
	if (page != 0) {
		centered = TRUE;
	}
	u8* message = func_ov008_020cdc30(id, centered, data_ov008_020ee3f4);
	if (message != NULL) {
		message[0x14e] = 11;
	}

}

u8* func_ov008_020cdc30(u32 messageID, BOOL centered, void* bmg) {

	data_ov008_020ee3a4 = 1;
	u8* result = NULL; if (WM::dialogMsgID != messageID) {
	WM::dialogMsgID = messageID;
	if (centered) {
		data_ov008_020ee58c.func_02014254();
	} else {
		data_ov008_020ee58c.func_02014268();
	}
	u32 id = messageID;
	result = data_ov008_020ee58c.func_020146d0(bmg, &id); } return result;

}

u8 func_ov008_020cdcac(u32 index) {
	return data_ov008_020e5cc8[index][data_ov008_020ee380];
}

void func_ov008_020cdccc(u32 world) {

	for (u32 i = 0; i <= world; i++) {
		save.game.worldStates[i] |= 0x3e;
	}

}

s32 func_ov008_020cdcf8() {

	WM::Path* path;
	s32 unlocked;
	s32 total;
	s32 signsUnlocked;
	s32 signsTotal;
	u8 count;
	u8 world;
	u8 i;
	u8 state;

	unlocked = 0;
	total = 0;
	signsUnlocked = 0;
	signsTotal = 0;

	for (world = 0; world < 8; world++) {
		path = WM::worlds[world].paths;
		count = WM::worlds[world].pathCount;
		for (i = 0; i < count; i++, path++) {
			if (!(path->flag & 0xc0)) {
				state = save.game.pathStates[world][i];
				total++;
				if ((u8)(state & WM::PS_Unlocked)) {
					unlocked++;
				}
				if (path->flag & WM::PF_Sign) {
					if ((u8)(state & WM::PS_Unlocked)) {
						signsUnlocked++;
					}
					signsTotal++;
				}
			}
		}
	}

	if (unlocked == total) {
		save.game.completion |= 2;
	}
	if (signsUnlocked == signsTotal) {
		save.game.completion |= 4;
	}
	return unlocked;

}

s32 func_ov008_020cddd8() {

	WM::Node* node;
	s32 completed;
	s32 total;
	s32 cannonsCompleted;
	s32 cannonsTotal;
	u8 count;
	u8 world;
	u8 i;

	completed = 0;
	total = 0;
	cannonsCompleted = 0;
	cannonsTotal = 0;

	for (world = 0; world < 8; world++) {
		node = WM::worlds[world].nodes;
		count = WM::worlds[world].nodeCount;
		for (i = 0; i < count; i++, node++) {
			if (node->flag & WM::NF_StarCoins) {
				total++;
				if ((u8)(save.game.nodeStates[world][i] & WM::NS_Completed)) {
					completed++;
				}
			}
			if (node->type == WM::NT_Cannon) {
				cannonsTotal++;
				if ((u8)(save.game.nodeStates[world][i] & WM::NS_Completed)) {
					cannonsCompleted++;
				}
			}
		}
	}

	if (completed != total) {
		return completed;
	}
	save.game.completion |= 1;
	if (cannonsCompleted == cannonsTotal) {
		save.game.completion |= 0x100;
	}
	return completed;

}

// Returns the number of star coins spent.
s32 func_ov008_020cdec0() {

	WM::Path* path;
	s32 spent;
	s32 total;
	u8 count;
	u8 world;
	u8 i;

	spent = 0;
	total = 0;

	for (world = 0; world < 8; world++) {
		path = WM::worlds[world].paths;
		count = WM::worlds[world].pathCount;
		for (i = 0; i < count; i++, path++) {
			if (path->flag & WM::PF_Sign) {
				if ((u8)(save.game.pathStates[world][i] & WM::PS_Unlocked)) {
					spent += path->price;
				}
				total += path->price;
			}
		}
	}

	if (save.game.completion & 0x80000) {
		spent += 20;
	}
	if (save.game.completion & 0x100000) {
		spent += 20;
	}
	if (save.game.completion & 0x200000) {
		spent += 20;
	}
	if (save.game.completion & 0x400000) {
		spent += 20;
	}
	if (spent == total + 80) {
		save.game.completion |= 0x10;
	}
	return spent;

}

// Returns the number of star coins collected.
s32 func_ov008_020cdf9c() {

	WM::Node* node;
	s32 collected;
	s32 total;
	s32 worldCollected;
	s32 worldTotal;
	u8 count;
	u8 world;
	u8 i;
	s32 coin;

	collected = 0;
	total = 0;

	for (world = 0; world < 8; world++) {
		worldTotal = 0;
		worldCollected = 0;
		node = WM::worlds[world].nodes;
		count = WM::worlds[world].nodeCount;
		for (i = 0; i < count; node++, i++) {
			if (node->flag & WM::NF_StarCoins) {
				for (coin = 0; coin < 3; coin++) {
					if ((u8)((u8)(1 << coin) & save.game.nodeStates[world][i])) {
						worldCollected++;
						collected++;
					}
					worldTotal++;
					total++;
				}
			}
		}
		if (worldCollected == worldTotal) {
			data_ov008_020ee390 |= 1 << world;
		}
	}

	if (collected == total) {
		save.game.completion |= 8;
	}
	return collected;

}

void func_ov008_020ce0a0() {

	save.game.starCoinsCollected = func_ov008_020cdf9c();
	save.game.starCoinsSpent = func_ov008_020cdec0();
	func_ov008_020cddd8();
	func_ov008_020cdcf8();

}

u32 func_ov008_020ce0d4(u32 index) {
	return data_ov008_020e2d3c[index];
}

Vec3_32 func_ov008_020ce0e4(u32 index) {
	return Vec3_32(data_ov008_020e2d58[index].x, data_ov008_020e2d58[index].y, data_ov008_020e2d58[index].z);
}

u32 func_ov008_020ce12c(u32 index) {
	return data_ov008_020e650c[index];
}

fx32 func_ov008_020ce13c(u32 world) {
	return data_ov008_020e6bf0[world].z;
}

fx32 func_ov008_020ce154(u32 world) {
	return data_ov008_020e6bf0[world].y;
}

fx32 func_ov008_020ce16c(u32 world) {
	return data_ov008_020e6bf0[world].x;
}

fx32 func_ov008_020ce184(u32 world) {

	fx32 right = data_ov008_020e6714[world].right;
	if (world == 7) {
		if ((u8)(save.game.nodeStates[7][6] & WM::NS_Completed)) {
			right = 0x420000;
		}
	}
	return right;

}

fx32 func_ov008_020ce1b4(u32 world) {
	return data_ov008_020e6714[world].left;
}

fx32 func_ov008_020ce1c4(u32 world, u32 setting) {
	return data_ov008_020e77a4[world][setting].fovy;
}

fx32 func_ov008_020ce1d8(u32 world, u32 setting) {
	return data_ov008_020e77a4[world][setting].x;
}

fx32 func_ov008_020ce1ec(u32 world, u32 setting) {
	return data_ov008_020e77a4[world][setting].z;
}

fx32 func_ov008_020ce200(u32 world, u32 setting) {
	return data_ov008_020e77a4[world][setting].y;
}

u32 func_ov008_020ce214(u32 world, u32 index) {
	return data_ov008_020e8794[world][index];
}

void WorldmapScene::func_ov008_020ce228() {}

void func_ov008_020ce22c() {

	u32 world = save.game.currentWorld;
	data_ov008_020ee3f0 = 4;
	data_ov008_020ee3d0 = FALSE;
	save.game.worldStates[world] |= WM::WS_Completed;
	if (world != 7) {
		world = func_ov008_020ce298(world);
	}
	func_ov008_020cdb44(9, world | 0x3000);

}

// Returns the world unlocked by the given one.
u32 func_ov008_020ce298(u32 world) {

	u32 next;
	s32 powerup = func_020201b8(0);

	switch (world) {
	case 0:
		next = 1;
		break;
	case 1:
		if (powerup != 4) {
			next = 2;
		} else {
			next = 3;
		}
		break;
	case 2:
		next = 4;
		break;
	case 3:
		next = 4;
		break;
	case 4:
		if (powerup != 4) {
			next = 5;
		} else {
			next = 6;
		}
		break;
	case 5:
		next = 7;
		break;
	case 6:
		next = 7;
		break;
	case 7:
		next = 7;
		break;
	}
	return next;

}

void WorldmapScene::func_ov008_020ce330() {

	if (data_ov008_020ee37c) {
		data_ov008_020ee37c = 0;
		data_ov008_020ee3a4 = 0;
		this->saveStep = 0;
		this->_874 = 1;
	}

	switch (this->saveStep) {

	case 0:
		data_ov008_020ee3e0 += 0x200;
		if (data_ov008_020ee3e0 >= 0x1000) {
			data_ov008_020ee3e0 = 0x1000;
			this->saveStep = 1;
		}
		break;

	case 1:
		updateYesNo();
		if (pressedKeys() & 1) {
			func_02012398(0xe9, NULL);
			if (data_ov008_020ee3a4 == 0) {
				data_ov008_020ee398 = 3;
				func_ov008_020cdc30(11, 0, data_ov008_020ee3f4);
				data_02088f30 = 0;
				this->saveStep = 2;
				this->saveTimer = 120;
				App::sleepControl |= 0x10;
			} else {
				func_02012398(0xe7, NULL);
				this->saveStep = 4;
			}
		}
		// fallthrough

	case 2:
		this->saveTimer--;
		if (this->saveTimer != 0) {
			break;
		}
		if (func_02012d98(save.options.currentSlot, &save)) {
			data_ov008_020ee398 = 4;
			func_ov008_020cdc30(12, 0, data_ov008_020ee3f4);
			data_02088f30 = 1;
			this->saveStep = 3;
		} else {
			Scene::switchToCorruptedSave(15);
		}
		App::sleepControl &= ~0x10;
		break;

	case 3:
		if (pressedKeys() & 1) {
			func_02012398(0xe9, NULL);
			this->saveStep = 4;
		}
		break;

	case 4:
		data_ov008_020ee3e0 -= 0x200;
		if (data_ov008_020ee3e0 <= 0) {
			data_ov008_020ee3e0 = 0;
			data_ov008_020ee3f0 = 1;
			data_ov008_020ee398 = 0;
			data_ov008_020ee3d0 = TRUE;
			WM::dialogMsgID = -1;
			this->selection = 0;
			data_ov008_020ee374 = 0;
			func_ov008_020cdbd0();
		}
		break;

	}

}

void func_ov008_020ce5ec() {

	data_ov008_020ee3f0 = 3;
	data_ov008_020ee398 = 2;
	data_ov008_020ee3e0 = 0;
	data_ov008_020ee378 = 1;
	data_ov008_020ee37c = 1;
	data_ov008_020ee3d0 = FALSE;
	func_ov008_020cdc30(7, 1, data_ov008_020ee3f4);
	func_02012398(0xe6, NULL);

}

void WorldmapScene::func_ov008_020ce674() {

	if (data_ov008_020ee37c) {
		data_ov008_020ee37c = 0;
		this->selection = 0;
		data_ov008_020ee374 = 0;
		this->saveStep = 0;
		this->menuStep = 0;
		this->func_ov008_020d0534();
	}

	switch (this->menuStep) {

	case 0:
		data_ov008_020ee3e0 += 0x200;
		if (data_ov008_020ee3e0 >= 0x1000) {
			data_ov008_020ee3e0 = 0x1000;
			this->menuStep = 1;
		}
		break;

	case 1:
		if (data_ov008_020ee374 == 0 && this->func_ov008_020d04fc() && func_0201ec88(WM::wxNodes[save.game.currentWorldNode].areaID) && data_02085a10) {
			data_ov008_020ee398 = 4;
			func_ov008_020cdc30(15, 0, data_ov008_020ee3f4);
			data_ov008_020ee374 = 4;
		}
		break;

	case 2:
		func_02012398(0xeb, NULL);
		this->menuStep = 3;
		// fallthrough

	case 3:
		data_ov008_020ee3e0 -= 0x200;
		if (data_ov008_020ee3e0 <= 0) {
			data_ov008_020ee3e0 = 0;
			data_ov008_020ee384 = false;
			data_ov008_020ee3f0 = 1;
			data_ov008_020ee398 = 0;
			this->selection = 0;
			data_ov008_020ee374 = 0;
			data_ov008_020ee3d0 = TRUE;
			func_0204e47c(0);
		}
		break;

	}

	if (data_ov008_020ee3e0 != 0x1000) {
		return;
	}

	u8 page = data_ov008_020ee374;
	switch (page) {

	case 0: {
		u16 repeated = Input::consoleKeysRepeated[0];
		if (repeated & 0x80) {
			if (this->selection < this->selectionMax) {
				func_02012398(0xe5, NULL);
				this->selection++;
			}
		} else if (repeated & 0x40) {
			if (this->selection != 0) {
				func_02012398(0xe5, NULL);
				this->selection--;
			}
		}
		u16 keys = pressedKeys();
		if (keys & 8) {
			this->closeMenu = TRUE;
		} else if (keys & 1) {
			if (this->selection == func_ov008_020cdcac(0)) {
				this->closeMenu = TRUE;
			} else {
				func_02012398(0xe9, NULL);
				if (this->selection == func_ov008_020cdcac(1)) {
					data_ov008_020ee374 = 1;
					data_ov008_020ee3a4 = 1;
					this->saveStep = 0;
					this->_874 = 1;
				} else if (this->selection == func_ov008_020cdcac(2)) {
					data_ov008_020ee374 = 2;
					data_ov008_020ee3a4 = 1;
					OptionsMenu::menuOpen();
				} else if (this->selection == func_ov008_020cdcac(3)) {
					data_ov008_020ee374 = 3;
					data_ov008_020ee3a4 = 1;
				}
			}
		} else if (keys & 2) {
			this->closeMenu = TRUE;
		}
		break;
	}

	case 1:
		switch (this->saveStep) {
		case 0: {
			updateYesNo();
			u16 keys = pressedKeys();
			if (keys & 1) {
				func_02012398(0xe9, NULL);
				if (data_ov008_020ee3a4 != 0) {
					data_ov008_020ee374 = 0;
				} else {
					data_ov008_020ee398 = 3;
					func_ov008_020cdc30(11, 0, data_ov008_020ee3f4);
					data_02088f30 = 0;
					this->saveStep = 1;
					this->saveTimer = 120;
					App::sleepControl |= 0x10;
				}
			} else if (keys & 2) {
				func_02012398(0xea, NULL);
				data_ov008_020ee374 = 0;
			}
			break;
		}
		case 1:
			this->saveTimer--;
			if (this->saveTimer == 0) {
				if (func_02012d98(save.options.currentSlot, &save)) {
					data_ov008_020ee398 = 4;
					func_ov008_020cdc30(12, 0, data_ov008_020ee3f4);
					data_02088f30 = 1;
					this->saveStep = 2;
				} else {
					Scene::switchToCorruptedSave(15);
				}
				App::sleepControl &= ~0x10;
			}
			break;
		case 2:
			if (pressedKeys() & 1) {
				func_02012398(0xe9, NULL);
				this->menuStep = 3;
			}
			break;
		}
		break;

	case 3: {
		updateYesNo();
		u16 keys = pressedKeys();
		if (keys & 1) {
			func_02012398(0xe9, NULL);
			if (data_ov008_020ee3a4 == 0) {
				func_ov008_020cdb44(4, 0);
				return;
			}
			data_ov008_020ee374 = 0;
		} else if (keys & 2) {
			func_02012398(0xea, NULL);
			data_ov008_020ee374 = 0;
		}
		break;
	}

	case 2:
		this->func_ov008_020d08dc();
		if (OptionsMenu::taskID == OptionsMenu::T_Closed) {
			data_ov008_020ee374 = 0;
		}
		break;

	case 4:
		if (pressedKeys() & 1) {
			func_02012398(0xe9, NULL);
			data_ov008_020ee374 = 0;
			data_ov008_020ee398 = 1;
		}
		break;

	}

	if (page != data_ov008_020ee374) {
		func_ov008_020cdbd0();
	}
	if (this->closeMenu) {
		this->closeMenu = FALSE;
		this->menuStep = 2;
	}

}

void func_ov008_020ced20() {

	data_ov008_020ee3f0 = 2;
	data_ov008_020ee398 = 1;
	data_ov008_020ee3e0 = 0;
	data_ov008_020ee384 = true;
	data_ov008_020ee37c = 1;
	data_ov008_020ee3d0 = FALSE;
	func_0204e47c(1);
	func_02012398(0xeb, NULL);
	func_ov008_020cdbd0();

}

void WorldmapScene::func_ov008_020ced90() {

	func_02021808();
	u32 world = save.game.currentWorld;
	if (data_ov008_020ee414 && WM::currentWorld != world) {
		func_ov008_020cdb44(9, WM::currentWorld | 0x800);
		data_ov008_020ee3d0 = FALSE;
	} else if (data_ov008_020ee38c) {
		u32 node = save.game.currentWorldNode;
		save.game.savedWorld = world;
		save.game.savedWorldNode = node;
		data_ov008_020ee3d0 = FALSE;
		if (func_02006790()) {
			data_02085a2c = data_02085a34;
		} else {
			data_02085a2c = 0;
			if (!(data_02085acc & 0x20)) {
				data_02085a34 = 0;
			}
		}
		data_02085a38 = 0;

		s32 group = 0;
		s32 stage = 0;
		s32 area = 0;
		if (node != 0) {
			func_0201f468(WM::wxNodes[node].areaID, &group, &stage, &area);
		} else {
			func_0201f468(data_ov008_020e61ac[save.game.nodeStates[world][0]], &group, &stage, &area);
		}
		if (func_02006790()) {
			data_02085a1c = 1;
		} else if (!(data_02085acc & 0x20)) {
			func_020066f8();
		}
		func_0200658c();
		data_02085a6c = WM::wxNodes[save.game.currentWorldNode].flag;
		u32 character = Game::character;
		func_0200696c__(13, 0, group, stage, area, 0, 1, character, 1, func_020201b8(0), 0xff, 1, 1, 0xff, 1, 0, -1);
	}
	this->func_ov008_020d08dc();

}

void WorldmapScene::func_ov008_020cefd4() {

	if (!GlobalFader.isComplete()) {
		return;
	}
	if (data_ov008_020ee378) {
		data_ov008_020ee3f0 = 3;
	} else {
		data_ov008_020ee3f0 = 1;
		data_ov008_020ee3d0 = TRUE;
	}
	this->_87e = 1;

}

s32 WorldmapScene::onUpdate() {

	func_0200a814();
	func_02022c3c(&this->_64);
	(this->*data_ov008_020ee4b4[data_ov008_020ee3f0])();
	if (!(save.game.completion & 0x80)) {
		if (this->lives > func_02012a20()) {
			if (this->livesTimer == 0) {
				this->lives--;
				this->livesTimer = 4;
			} else {
				this->livesTimer--;
				func_02012398(0xed, NULL);
			}
		}
		if (this->lives < 100) {
			func_0200b580(data_ov053_0216e994, data_ov053_0216ea74, this->lives, 2, 3);
		} else {
			func_0200b580(data_ov053_0216ea34, data_ov053_0216ea74, this->lives, 3, 3);
		}
	}
	return 1;

}

void WorldmapScene::postUpdate(u32 result) {

	data_ov008_020ee49c.func_ov008_020d12ac();
	Scene::postUpdate(result);

}

s32 WorldmapScene::onRender() {

	u32 node = (u8)save.game.currentWorldNode;
	u32 world = save.game.currentWorld;
	u32 player = data_02085a7c;

	func_02022be4();

	BOOL messageShown = FALSE;
	if (this->_87e) {
		switch (data_ov008_020ee398) {
		case 0:
			break;
		case 1:
			if (data_ov008_020ee374 != 2) {
				u32 type = 1;
				u32 selection = this->selection;
				if (data_ov008_020ee374 != 0) {
					type = 2;
					selection = data_ov008_020ee3a4;
				}
				if (data_ov008_020ee3e0 == 0x1000) {
					func_ov008_020cdb70(type, selection);
				}
				messageShown = TRUE;
			}
			break;
		case 2:
			if (data_ov008_020ee3e0 == 0x1000) {
				func_ov008_020cdb70(2, data_ov008_020ee3a4);
			}
			messageShown = TRUE;
			break;
		case 3:
			if (data_ov008_020ee3e0 == 0x1000) {
				func_ov008_020cdb70(0, 0);
			}
			messageShown = TRUE;
			break;
		case 4:
			if (data_ov008_020ee3e0 == 0x1000) {
				func_ov008_020cdb70(3, 0);
			}
			messageShown = TRUE;
			break;
		}
	}
	if (messageShown) {
		func_ov008_020d2264(WM::instance, data_ov008_020ee3e0);
	}

	Layout::drawCellMain(1, data_ov008_020e6d74[save.game.currentWorld], 0, 0, 0, NULL, 0, NULL, 0, 0, 0);
	Layout::drawCellMain(2, data_ov008_020e6d70[data_02085a9c], 0, 0, 0, NULL, 0, NULL, 0, 0, 0);
	Layout::drawCellMain(0, data_ov053_0216e9c4, 0, 0, 0, NULL, 0, NULL, 0, 0, 0);

	if ((u16)(WM::wxNodes[save.game.currentWorldNode].flag & WM::NF_StarCoins)) {
		u8 mask = 1;
		u8 coins = func_02012a78(world, node);
		u8 newCoins = 0;
		if (func_02006790()) {
			newCoins = data_02085a34 & ~coins;
			coins |= newCoins;
		}
		for (s32 i = 0; i < 3; i++) {
			if (coins & mask) {
				BOOL shown = TRUE;
				if (newCoins & mask) {
					if (FrameCounter & 8) {
						shown = FALSE;
					}
				}
				if (shown) {
					Layout::drawCellMain(data_ov008_020e5ec0[i], data_ov053_0216e734, 0, 0, 0, NULL, 0, NULL, 0, 0, 0);
				}
			} else {
				Layout::drawCellMain(data_ov008_020e5ec0[i], data_ov053_0216e74c, 0, 0, 0, NULL, 0, NULL, 0, 0, 0);
			}
			mask <<= 1;
		}
	}

	if (data_ov008_020ee3a0) {
		u32 cell;
		void* oamAttrs;
		if (save.game.completion & 0x80) {
			cell = 12;
			oamAttrs = data_ov053_0216e9fc;
		} else if (this->lives < 100) {
			oamAttrs = data_ov053_0216e994;
			cell = 6;
		} else {
			oamAttrs = data_ov053_0216ea34;
			cell = 6;
		}
		if (data_ov008_020ee3a0 == 2) {
			this->scale.set(data_ov008_020ee410);
		} else {
			this->scale.set(0x1000);
		}
		if (this->scale.x != 0) {
			Layout::drawCellMain(cell, oamAttrs, 0, 0, 0, &this->scale, 0, NULL, 0, 0, 0);
		}
		if (cell == 6) {
			s16 distance = this->scaleAngle - 0xe434;
			if (distance < 0) {
				distance = -distance;
			}
			if (distance > 0xccc || data_ov008_020ee39c) {
				this->scaleAngle += 0xccc;
			} else {
				this->scaleAngle = 0xe434;
			}
			this->scale.set(_FixedMul(_FixedSin(this->scaleAngle), 0x260) + 0x1180);
			Layout::drawCellMain(10, data_ov053_0216e744, 0, 0, 0, &this->scale, 0, NULL, 0, 0, 0);
		}
	}

	void* item = data_ov008_020e64d4[GetHeldItem(player)];
	if (item != NULL) {
		Layout::drawCellMain(7, item, 0, 0, 0, NULL, 0, NULL, 0, 0, 0);
	}
	Layout::drawCellMain(7, data_ov053_0216e974, 0, 0, 0, NULL, 0, NULL, 0, 0, 0);

	if (data_02085a10) {
		u8 palette;
		if (func_0201ed0c(WM::wxNodes[save.game.currentWorldNode].areaID) && (u8)(save.game.nodeStates[world][node] & WM::NS_Completed)) {
			palette = 0;
		} else {
			palette = 8;
		}
		Layout::drawCellMain(11, data_ov053_0216e754, 0, palette, 0, NULL, 0, NULL, 0, 0, 0);
	}
	this->func_ov008_020d113c();
	return 1;

}

void WorldmapScene::pendingDestroy() {}

s32 WorldmapScene::onCreate() {

	u32 settings = this->settings;
	u32 world = settings & 0xf;
	data_02085ac4 = world | 0x4000;
	save.game.currentWorld = world;
	save.game.worldStates[world] |= WM::WS_Visited;
	WM::currentWorld = world;

	u32 completion = 0;
	for (s32 i = 0; i < 9; i++) {
		if ((u16)(save.game.worldStates[data_ov008_020e6e38[i].world] & WM::WS_Visited) &&
			(u16)(save.game.worldStates[data_ov008_020e6e38[i].nextWorld] & WM::WS_Visited) && func_ov008_020cdab8(data_ov008_020e6e38[i].world)) {
			completion |= data_ov008_020e6e38[i].completion;
		}
	}
	save.game.completion |= completion;
	func_0200f3d8();

	data_02085a7c = 0;
	data_02085abc &= ~0x80000000;
	WM::wxNodes = WM::worlds[world].nodes;
	WM::wxPaths = WM::worlds[world].paths;
	WM::wxEntities = WM::worlds[world].entities;
	WM::wxPoints = WM::worlds[world].points;
	WM::wxSigns = WM::worlds[world].signs;
	WM::wxUnk14 = (WM::Fort*)WM::worlds[world].unk14;
	WM::wxToadHouses = WM::worlds[world].toadHouses;
	WM::wxAnims = WM::worlds[world].anims;
	WM::wxNodeCount = WM::worlds[world].nodeCount;
	WM::wxPathCount = WM::worlds[world].pathCount;
	WM::wxFlags = WM::worlds[world].flag;
	WM::state = 0;
	data_ov008_020ee3d0 = 0;
	data_ov008_020ee414 = 0;
	data_ov008_020ee38c = 0;
	data_ov008_020ee3ec = 0;
	data_ov008_020ee3a8 = 0xff;
	data_ov008_020ee37c = 0;
	data_ov008_020ee3dc = 0x1000;
	data_ov008_020ee378 = 0;
	this->_87e = 0;
	data_ov008_020ee388 = 1;
	data_ov008_020ee3ac = 0;
	data_ov008_020ee390 = 0;
	this->scale.set(0x1000, 0x1000);
	this->scaleAngle = 0xe434;
	data_ov008_020e5a2c = -1;
	data_ov008_020ee39c = 0;
	data_ov008_020ee394 = 0;
	data_ov008_020ee3a0 = 1;

	data_ov008_020ee3c4 = WM::wxPoints[save.game.currentWorldNode].x << 12;
	if (data_ov008_020ee3c4 < func_ov008_020ce1b4(world)) {
		data_ov008_020ee3c4 = func_ov008_020ce1b4(world);
	} else if (data_ov008_020ee3c4 > func_ov008_020ce184(world)) {
		data_ov008_020ee3c4 = func_ov008_020ce184(world);
	}
	data_ov008_020ee48c.set(data_ov008_020ee3c4, 0, 0);

	// First visit: the map enemies are at their first position.
	if (!(u16)(save.game.worldStates[world] & 1)) {
		save.game.worldStates[world] |= 1;
		u8 index = world;
		for (s32 i = 0; i < 2; i++) {
			save.game.mapEntities[index][i].node = WM::wxEntities[i].node;
			save.game.mapEntities[index][i].type = WM::wxEntities[i].type;
		}
	}

	u32 gameOver = settings & 0x800;
	if (gameOver) {
		if (WM::currentWorld == save.game.savedWorld) {
			save.game.currentWorldNode = save.game.savedWorldNode;
		} else {
			save.game.currentWorldNode = 0;
		}
	}
	if (settings & 0x1000) {
		data_02085acc |= 0x10;
	}
	if (settings & 0x4000) {
		if (!(data_02085acc & 1)) {
			WM::wxFlags |= 0x80000000;
		}
	}
	if (settings & 0x2000) {
		save.game.currentWorldNode = 0;
		save.game.savedWorld = world;
		save.game.savedWorldNode = 0;
		switch (world) {
		case 0:
			break;
		case 1:
			func_ov008_020cdccc(0);
			break;
		case 2:
		case 3:
			func_ov008_020cdccc(1);
			break;
		case 4:
			func_ov008_020cdccc(3);
			break;
		case 5:
		case 6:
			func_ov008_020cdccc(4);
			break;
		case 7:
			func_ov008_020cdccc(6);
			break;
		}
	}

	// The toad houses are open again.
	if (settings & 0x200) {
		for (u32 i = 0; i < 8; i++) {
			for (u8 j = 0; j < (u8)WM::worlds[i].nodeCount; j++) {
				u8 type = WM::worlds[i].nodes[j].type;
				if (type >= WM::NT_ToadHouseRed && type <= WM::NT_ToadHouseYellow) {
					save.game.nodeStates[i][j] &= ~(WM::NS_LevelDone | WM::NS_Completed);
				}
			}
		}
	}
	if (settings & 0x100) {
		WM::state |= WM::ST_CourseLeft;
	}
	u32 flags = data_02085acc;
	if (flags & 4) {
		WM::state |= 0x100;
	}
	if (flags & 8) {
		func_020064a0();
		func_02012da4();
	}
	func_ov008_020ce0a0();
	this->lives = func_02012a20();
	this->livesTimer = 0;

	REG_POWER_CNT = REG_POWER_CNT & 0xfffffdf1 | 0x20e;
	Nitro::func_02061274();
	Nitro::func_02061260();
	Nitro::func_0206123c();
	Nitro::func_02061218();
	Nitro::func_02061204();
	Nitro::func_020611f0();
	Nitro::func_020611dc();
	Nitro::func_020611c8();
	Nitro::func_020611b4();
	Nitro::func_0206118c();
	Nitro::func_02061164();
	GX_SetBankForTex(6);
	Nitro::func_02061ac4(8);
	GX_SetBankForTexPltt(0x10);
	GX_SetBankForOBJ(1);
	GX_SetBankForBGExtPltt(0x40);
	Nitro::func_0206178c(0x20);
	GX_SetBankForSubBG(0x80);
	Nitro::func_0206134c(0x100);
	data_02085b18 = NULL;
	GX_SetGraphicsMode(1, 5, 1);
	REG_POWER_CNT |= 0x8000;
	GX_SetOBJVRamModeChar(0x200010);
	Nitro::func_02056f40(2, 1);
	Nitro::func_020571c4(0x10000, 1);
	REG_DISPCNT = (REG_DISPCNT & 0xffbfff9f) | 0x20;
	data_02085a88 = 0x11;
	G2_SetBG0Priority(1);
	G2_SetBG1Priority(2);
	G2_SetBG2Priority(3);
	G2_SetBG3Priority(0);
	GX_SetBGScrOffset(0x08000000);
	GX_SetBGCharOffset(0);
	G2_SetBG1Control(3, 0x61, 0, 0, 0);
	G2_SetBG2Control(2, 0x58, 0, 0, 0);
	G2_SetBG3Control(2, 0x68, 0, 0, 0);
	G2_BG0Mosaic(FALSE);
	G2_BG1Mosaic(FALSE);
	G2_BG2Mosaic(FALSE);
	G2_BG3Mosaic(FALSE);
	*(s32*)0x04000014 = 0;
	*(s32*)0x04000018 = 0;
	*(s32*)0x0400001c = 0;
	Nitro::func_02066edc(0, G2_GetBG1ScrPtr(), 0x800);
	Nitro::func_02060d5c(0);

	REG_BG0CNT_SUB = (REG_BG0CNT_SUB & 0x43) | 0x4e10;
	REG_BG1CNT_SUB = (REG_BG1CNT_SUB & 0x43) | 0x4c10;
	REG_BG2CNT_SUB = (REG_BG2CNT_SUB & 0x43) | 0x4a10;
	REG_BG3CNT_SUB = (REG_BG3CNT_SUB & 0x43) | 0x910;
	FS::loadFileLZ77(0x73b, G2S_GetBG1ScrPtr());
	u32 mapWorld = save.game.currentWorld;
	FS::loadFileLZ77(WmPathMap::getMaskNscFile(mapWorld), G2S_GetBG0ScrPtr());
	FS::loadFileLZ77(WmPathMap::getNscFile(mapWorld), Nitro::func_02062244());
	FS::loadFileLZ77(0x76f, (void*)Nitro::func_02062138());
	u32 theme = save.game.bottomScreenTheme;
	FS::loadFileLZ77(data_ov008_020e2d44[theme], Nitro::func_0206202c());
	Nitro::func_02066fe8((u8*)G2S_GetBG0ScrPtr() + 0x800, 0, 0x800);
	Nitro::func_02066fe8((u8*)Nitro::func_02062244() + 0x800, 0, 0x800);
	Nitro::func_02066fe8((u8*)Nitro::func_02062138() + 0x800, 0, 0x800);
	FS::loadFileLZ77(0x73c, (void*)0x5000400);
	GXS_SetVisiblePlane(0x1f);
	G2S_SetBG0Priority(0);
	G2S_SetBG1Priority(1);
	G2S_SetBG2Priority(2);
	G2S_SetBG3Priority(3);
	*(s32*)0x04001010 = 0x40000;
	*(s32*)0x04001014 = 0x40000;
	*(s32*)0x04001018 = 0x40000;
	*(s32*)0x0400101c = 0;
	System::setupSubBGVBlank();
	G2S_BG0Mosaic(FALSE);
	G2S_BG1Mosaic(FALSE);
	G2S_BG2Mosaic(FALSE);
	G2S_BG3Mosaic(FALSE);
	func_ov000_020bd594();
	func_ov000_020bd240();
	OptionsMenu::taskID = 0;
	OptionsMenu::restOffset = 0;
	REG_DISPCNT_SUB = (REG_DISPCNT_SUB & 0xffcfffef) | Nitro::func_02055978(Layout::bncd[1]);
	this->cells = (BNCL_Cell*)((u8*)Layout::bncl[1] + 8);
	if (WM::wxFlags & 2) {
		*(vu32*)0x04000358 = 0x1f7fff;
		Nitro::func_02062620(data_ov008_020e2d8c);
		Nitro::func_020626c4(1, 0, 3, 0x1800);
	}

	data_02085e0c = 0;
	WmPlayerModel::loadResources();
	WmEntityModel::loadResources();
	func_ov008_020d20ac();
	WmCharacter::loadResources();
	Layout::bncl[0] = (const BNCL*)FS::Cache::loadFile(0x781, false);
	func_0200b87c();
	data_02087700 = 0x80;
	func_0200b83c(0);
	func_0200b83c(1);
	func_02009a30(0x780, 0, 0);
	u32 address = 0x6400000;
	u8 color = 0xff;
	for (s32 i = 0; i < 0x80; i++) {
		MI_CpuCopy8(&color, (void*)address, 1);
		address++;
	}

	data_ov008_020ee3f4 = FS::Cache::loadFile(func_02017190(0), false);
	WM::dialogMsgID = -1;
	data_ov008_020ee380 = 0;
	if (save.game.completion & 0x20) {
		data_ov008_020ee380 = 1;
	}
	this->selectionMax = data_ov008_020e5a30[data_ov008_020ee380];
	data_ov008_020ee58c.func_020144a8();
	data_ov008_020ee58c.func_0201443c();
	data_ov008_020ee58c.func_02014268();
	data_02085c24 = 1;
	data_02085c34 = 0x3e;
	data_02085c30 = 0x10;
	data_02085c2c = 0x10;
	func_ov000_020a3b24(0);
	func_02022dd0(&this->_64, 1);
	data_ov000_020caa38 = (s16*)Object::spawnObject(0x142, this, 0, 0);
	WM::instance = Actor::spawnActor(0x13f, world, NULL, NULL, NULL, NULL);
	Object::spawnObject(0x141, this, 0, 0);
	if (!gameOver) {
		func_0204dad8(Game::character);
		func_02011bf8(data_ov008_020e650c);
	} else {
		data_ov008_020ee49c.func_ov008_020d1478(2);
	}
	if (WM::wxNodes) {
		func_0201ec88(WM::wxNodes[save.game.currentWorldNode].areaID);
	}
	data_ov008_020ee3f0 = 0;
	func_ov008_020ce0a0();
	return 1;

}

s32 WorldmapScene::onDestroy() {

	FS::Cache::clear();
	if (data_0203bd30 != 9) {
		func_02011d40();
	}
	System::resetSubBGVBlank();
	return 1;

}

bool WorldmapScene::func_ov008_020d04fc() {

	if (!(save.game.completion & 0x20)) {
		return false;
	}
	return data_ov008_020ee3d4.func_ov008_020d0548();

}

void WorldmapScene::func_ov008_020d0534() {
	data_ov008_020ee3d4.func_ov008_020d0614();
}

bool Unk_ov008_020d0614::func_ov008_020d0548() {

	if (this->step < 8) {
		if (data_ov008_020e2dfc[this->step].check()) {
			this->step++;
		} else if (pressedKeys()) {
			this->func_ov008_020d0614();
			return false;
		}
	}
	if (this->step >= 8) {
		if (!data_02085a10) {
			data_02085a10 = 1;
			func_02012398(0x33, NULL);
		} else {
			data_02085a10 = 0;
			func_02012398(0xee, NULL);
		}
		this->func_ov008_020d0614();
		return true;
	}
	return false;

}

void Unk_ov008_020d0614::func_ov008_020d0614() {
	this->step = 0;
}

extern "C" {
u32 func_ov008_020d0620() {
	return pressedKeys() & 0x200;
}

u32 func_ov008_020d0644() {
	return pressedKeys() & 0x100;
}

u32 func_ov008_020d0668() {
	return pressedKeys() & 0x400;
}

u32 func_ov008_020d068c() {
	return pressedKeys() & 0x800;
}
}

void WorldmapScene::func_ov008_020d06b0() {
	OptionsMenu::menuUnloadWorldmap();
}

void WorldmapScene::func_ov008_020d06bc() {
	OptionsMenu::menuMain();
}

void WorldmapScene::func_ov008_020d06c8() {

	if (OptionsMenu::taskID == OptionsMenu::T_SlideIn) {
		OptionsMenu::menuSlideIn();
	} else {
		OptionsMenu::menuClose();
	}

}

void WorldmapScene::func_ov008_020d06fc() {
	OptionsMenu::menuLoad();
}

void WorldmapScene::func_ov008_020d0708() {

	switch (OptionsMenu::taskID) {
	case OptionsMenu::T_Open:
		OptionsMenu::menuInit();
		break;
	case OptionsMenu::T_ClosePress:
		OptionsMenu::menuClosePress();
		break;
	case OptionsMenu::T_CloseRelease:
		OptionsMenu::menuCloseRelease();
		break;
	case OptionsMenu::T_CloseWait:
		OptionsMenu::menuCloseWait();
		break;
	case OptionsMenu::T_SlideOut:
		OptionsMenu::menuSlideOut();
		break;
	}

}

static inline bool isTouchPressed() {
	return data_0208b4f0 && data_0208b4ec;
}

void WorldmapScene::func_ov008_020d0788() {

	if (data_ov008_020e5a2c != -1) {
		return;
	}
	if (!data_ov008_020ee414) {
		return;
	}
	if (!isTouchPressed()) {
		return;
	}
	s32 world = Nitro::func_02055a0c(Layout::bnbl[1], data_0208b4e8, data_0208b4f4);
	switch (world) {
	case 0:
	case 1:
	case 2:
	case 3:
	case 4:
	case 5:
	case 6:
	case 7:
		if (!(u16)(save.game.worldStates[world] & WM::WS_Visited)) {
			return;
		}
		data_ov008_020e5a2c = world & 7;
		if (world != save.game.currentWorld) {
			data_ov008_020ee49c.func_ov008_020d1478(0);
			func_02012398(0xe9, NULL);
		} else {
			data_ov008_020ee49c.func_ov008_020d1478(1);
			func_02012398(0xe9, NULL);
		}
		break;
	}

}

void WorldmapScene::func_ov008_020d08dc() {

	static void (WorldmapScene::*tasks[11])() = {
		&WorldmapScene::func_ov008_020d0788,
		&WorldmapScene::func_ov008_020d0708,
		&WorldmapScene::func_ov008_020d06fc,
		&WorldmapScene::func_ov008_020d06c8,
		&WorldmapScene::func_ov008_020d06bc,
		&WorldmapScene::func_ov008_020d0708,
		&WorldmapScene::func_ov008_020d0708,
		&WorldmapScene::func_ov008_020d0708,
		&WorldmapScene::func_ov008_020d0708,
		&WorldmapScene::func_ov008_020d06b0,
		&WorldmapScene::func_ov008_020d06c8,
	};

	(this->*tasks[OptionsMenu::taskID])();

}

void WorldmapScene::func_ov008_020d0a4c() {
	OptionsMenu::menuDraw();
}

static inline const Vec2_32& getWorldScale(s32 world) {

	if (world != data_ov008_020e5a2c) {
		static Vec2_32 scale(0x1000);
		return scale;
	}
	static Vec2_32 scale;
	scale.set(data_ov008_020ee49c.scale);
	return scale;

}

static inline s32 getWorldOffset(s32 world) {

	fx32 offset;
	if (world != data_ov008_020e5a2c) {
		offset = 0;
	} else {
		offset = (0x1000 - data_ov008_020ee49c.scale) << 4;
	}
	return offset >> 12;

}

void WorldmapScene::func_ov008_020d0a58() {

	if ((u8)(data_ov008_020ee390 & (1 << save.game.currentWorld))) {
		drawCell(&this->cells[24], &this->cells[24], 0, 0);
	}
	drawCell(&this->cells[19], this->cells + 10 + save.game.currentWorld, 0, 0);
	drawCell(&this->cells[18], NULL, 0, 0);

	for (s32 i = 0; i < 2; i++) {
		s32 lives = func_02020570(0);
		s32 digit;
		if (i != 0) {
			digit = lives / 10;
		} else {
			digit = lives % 10;
		}
		if (i == 0 || digit != 0) {
			drawCell(&this->cells[data_ov008_020e2d34[i]], &this->cells[digit], 0, 0);
		}
	}

	drawCell(this->cells + 20 + Game::character, NULL, 0, 0);
	for (s32 i = 0; i < 8; i++) {
		drawCell(this->cells + 45 + i, NULL, 0, 0);
	}

	u32 frame = (this->frame / 3) % 7u;
	this->frame++;
	drawCell(this->cells + 56 + save.game.currentWorld, NULL, data_ov008_020e2d70[frame], 0);

	for (s32 i = 0; i < 8; i++) {
		Vec2_32 scale = getWorldScale(i);
		s32 offset = getWorldOffset(i);
		u8 palette = 0;
		if ((u16)(save.game.worldStates[i] & WM::WS_Visited)) {
			switch (i) {
			case 0:
			case 7:
				palette = 0xfd;
				break;
			case 1:
			case 5:
				palette = 0xfc;
				break;
			case 2:
			case 3:
				palette = 0xfe;
				break;
			case 4:
			case 6:
				palette = 0xff;
				break;
			}
		}
		Layout::drawCellSubEx(this->cells + 37 + i, NULL, true, &scale, 0, offset - OptionsMenu::restOffset, offset, palette, 16);
	}

	for (s32 i = 0; i < 9; i++) {
		u8 palette;
		if (save.game.completion & data_ov008_020e2dac[i]) {
			palette = 0xff;
		} else {
			palette = 0;
		}
		drawCell(this->cells + 28 + i, NULL, 0, palette);
	}

	BOOL found = FALSE;
	for (s32 i = 1; i <= 7; i++) {
		if ((u16)(save.game.worldStates[i] & WM::WS_Visited)) {
			found = TRUE;
			break;
		}
	}
	if (!found) {
		return;
	}

	drawCell(&this->cells[53], NULL, 0, 0);
	u32 step = this->frame % 126u;
	s32 offset = 0;
	if (step < 66) {
		offset = data_ov008_020e2dd0[step % 22];
	}
	drawCell(&this->cells[54], NULL, offset, 0);
	drawCell(&this->cells[55], NULL, offset, 0);

}

void WorldmapScene::func_ov008_020d113c() {

	static void (WorldmapScene::*tasks[11])() = {
		&WorldmapScene::func_ov008_020d0a58,
		&WorldmapScene::func_ov008_020d0a58,
		&WorldmapScene::func_ov008_020d0a4c,
		&WorldmapScene::func_ov008_020d0a4c,
		&WorldmapScene::func_ov008_020d0a4c,
		&WorldmapScene::func_ov008_020d0a4c,
		&WorldmapScene::func_ov008_020d0a4c,
		&WorldmapScene::func_ov008_020d0a4c,
		&WorldmapScene::func_ov008_020d0a4c,
		&WorldmapScene::func_ov008_020d0a58,
		&WorldmapScene::func_ov008_020d0a58,
	};

	(this->*tasks[OptionsMenu::taskID])();

}

void Unk_ov008_020d1478::func_ov008_020d12ac() {

	if (data_ov008_020e5a2c == -1) {
		return;
	}
	this->scale = (_FixedMul(this->amplitude, _FixedSin((u16)(s16)this->angle)) & ~0xff) + 0x1000;
	this->angle += 0x1000;

	switch (this->mode) {

	case 2: {
		if (this->timer > 0) {
			this->timer--;
			this->count = 0;
		}
		if (this->timer == 0) {
			this->amplitude = _FixedMul(this->amplitude, 0xf5c);
			this->count++;
		}
		if (!data_ov008_020ee414) {
			return;
		}
		if (this->count <= 20) {
			return;
		}
		if (this->timer != 0) {
			return;
		}
		if ((0x1000 - this->scale) << 4) {
			return;
		}
		this->scale = 0x1000;
		this->angle = 0;
		data_ov008_020e5a2c = -1;
		break;
	}

	case 0:
		if (this->timer >= 0) {
			this->timer--;
		}
		if (this->timer != 0) {
			return;
		}
		WM::currentWorld = data_ov008_020e5a2c;
		func_02012398(0x30, NULL);
		data_ov008_020ee414 = FALSE;
		break;

	default:
		if (this->angle >= 0x10000) {
			data_ov008_020e5a2c = -1;
		}
		break;

	}

}

void Unk_ov008_020d1478::func_ov008_020d1478(u32 mode) {

	this->amplitude = 0x333;
	this->scale = 0x1000;
	this->angle = 0;
	this->timer = 30;
	this->mode = mode;

	switch (this->mode) {
	case 2:
		this->timer = 50;
		data_ov008_020e5a2c = save.game.currentWorld;
		break;
	case 0:
		data_ov008_020ee414 = FALSE;
		break;
	default:
		this->amplitude = 0x333;
		this->angle = 0x8000;
		break;
	}

}

void* WorldmapScene::create() {
	return new WorldmapScene();
}

Unk_ov008_020d0614::~Unk_ov008_020d0614() {}

Unk_ov008_020d1478::~Unk_ov008_020d1478() {}
