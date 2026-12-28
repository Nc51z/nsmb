#include "ConnectScene.hpp"
#include "../system/app.hpp"

struct UnkPacket {
	u8 _0;
	u8 size;
	u8 data[0x1b];
	u8 valid; // 0x1d
};

void func_02006444(u32);
extern "C" {
void func_02003ed8(void *);
void func_02003f3c(void *);
void func_02008980();
void func_0200e748();
BOOL func_0200e7ac(u32);
void func_0200e7b8(u32);
void func_0200e7c4(u32);
BOOL func_0200ee40(s32);
void func_0200ee9c(void (*)(), u32, u32, u32);
void func_02010a3c();
void func_02010a84();
BOOL func_02010b34(Unknown *, u32 *);
void func_02010bb0(Unknown *, u32, void (*)(u32, u32), ConnectScene *);
void func_02016438(void *, void *, u32);
void func_0201e00c();
extern u32 data_02039678;
extern u8 data_02088800;
extern u16 data_0208883c;
extern u8 data_0208884c[2];
extern UnkPacket *data_02088850;
extern u32 data_0208adcc;
extern u8 data_0208ae54[2];
}

ConnectScene::ConnectScene()
{

}
void *ConnectScene::create()
{
	return new ConnectScene();
}

u32 ConnectScene::func_020037e4(u32) {
	func_0200917c(0x9, 0x0);
	func_0200917c(0x5, 0x0);
	Nitro::FS_Overlays_loadOverlay(OVERLAY_11);
	Nitro::FS_Overlays_loadOverlay(OVERLAY_LEVEL);
	Nitro::FS_Overlays_loadOverlay(OVERLAY_52);
	func_ov052_021535a0();
	func_020125c4();
	func_02011c64();
	return func_020090f8(0x5);
}

u32 data_0208ae58;
void ConnectScene::func_020037b4() {
	App::initBoot(0x0);
	ConnectScene::func_020037e4(0x0);
	data_0208ae58 = 0x1;
}

void ConnectScene::func_0200379c(u32 id, u32 scene) {
	((ConnectScene *)scene)->func_02003250(id);
}

void func_02003e20(u32);
bool ConnectScene::func_020032ac(u32 param_r0) {
	func_02003e20((u32)&this->_64);
	return true;
}

bool ConnectScene::func_020032a4() {
	return true;
}

void ConnectScene::func_02003250(u32 id)
{
	if (id == 0) {
		u8 *options = this->_e4._4[id];
		data_02085ad4[0] = options[0];
		data_02085ad4[1] = options[0];
		func_02006444(options[1]);
	}
	this->connectedFlags |= 1 << id;
}

s32 ConnectScene::onCreate()
{
	u16 color = 0;
	GlobalFader.setupSceneFading(0, true, false);
	Nitro_::func_02063af0(&color, 0, 2);
	data_02088f30 = 0;
	this->func_02003580();
	func_02010a84();
	func_02010a3c();
	this->state = 0;
	func_02006674(1);
	this->timer = 0;
	GlobalFader.brightnessFactor[0] = 0x1000;
	GlobalFader.brightnessFactor[1] = 0x1000;
	data_02085a84 = 2;
	func_02010bb0(&this->_e4, 2, &ConnectScene::func_0200379c, this);
	this->connectedFlags = 0;
	func_02008980();
	return 1;
}

s32 ConnectScene::onUpdate()
{
	if (data_02039678 != 0) {
		func_02003ed8(&this->_64);
	}
	switch (this->state) {
	case 0: {
		bool ready = data_02088800 == 2;
		if (ready) {
			func_0200ee9c(&ConnectScene::func_020037b4, 0, 90, 2);
			this->state = 1;
			this->timer = 0;
		} else {
			this->timer++;
			if (this->timer >= 900) {
				data_0208883c |= 0x8000;
			}
		}
		break;
	}
	case 1:
		if (!func_0200ee40(-1)) {
			break;
		}
		this->state = 2;
		// fallthrough
	case 2: {
		u32 unused;
		if (func_02010b34(&this->_e4, &unused)) {
			this->state = 3;
		}
		break;
	}
	case 3:
		if (this->allConnected()) {
			func_0200e7c4(0);
			this->state = 4;
		}
		break;
	case 4:
		if (func_0200e7ac(0)) {
			func_0200e7b8(0);
			func_0200e748();
			func_0201e00c();
			UnkPacket *packet = data_02088850;
			if (packet->valid == 0) {
				packet = NULL;
			}
			func_02016438(&data_0208adcc, packet->data, packet->size);
			GlobalFader._5c4 = 0;
			GlobalFader.targetBrightness = -16;
			func_020131fc(5, 0);
			this->state = 5;
		}
		break;
	}
	if (this->state >= 1 && this->state < 5) {
		this->timer++;
		if (this->timer >= 0x1518) {
			data_0208883c |= 0x8000;
		}
	}
	return 1;
}

void ConnectScene::func_02003580()
{
	func_0201325c();
	Nitro::func_02061958(1);
	Nitro::func_020613c8(0x80);
	Nitro::func_0206134c(0x100);
	Nitro::func_02060d78(1, 5, 1);
	GX_SetOBJVRamModeChar(0x200010);
	REG_DISPCNT &= ~0x07000000;
	REG_DISPCNT = (REG_DISPCNT & ~0x38000000) | 0x08000000;
	REG_POWER_CNT |= 0x8000;
	REG_BG0CNT = (REG_BG0CNT & 0x43) | 0x418;
	REG_BG1CNT = (REG_BG1CNT & 0x43) | 0x4208;
	REG_BG2CNT = (REG_BG2CNT & 0x43) | 0x108;
	REG_BG3CNT = (REG_BG3CNT & 0x43) | 0x8;
	G2_SetBG1Priority(0);
	G2_SetBG1Priority(1);
	G2_SetBG2Priority(2);
	G2_SetBG3Priority(3);
	REG_BG0OFS = 0;
	REG_BG1OFS = 0;
	REG_BG2OFS = 0;
	REG_BG3OFS = 0;
	GX_SetVisiblePlane(0);
	data_02085a88 = 0x10;
	GX_SetPower(0x20e);
	Nitro::EnableDisplay();
	GXS_DispOn();
	this->_5c = 0x3de;
	if (data_0208884c[1] == 1) {
		data_0208ae54[0] = 1;
		data_0208ae54[1] = 0;
	} else {
		data_0208ae54[0] = 0;
		data_0208ae54[1] = 1;
	}
	func_02003f3c(&this->_64);
}


ConnectScene::~ConnectScene()
{

}
