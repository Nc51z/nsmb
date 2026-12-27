#include "Object334.hpp"

struct Unk_02088850 {
	u8 _00[0x1d];
	u8 _1d; // 0x1d
};
NTR_SIZE_GUARD(Unk_02088850, 0x1e);

extern u8 data_02088800;
extern u16 data_0208883c;
extern Unk_02088850 *data_02088850;
extern u8 data_0203ab6c;
extern u16 data_0203d2b0;
extern u16 data_0208b5cc;
extern s16 data_ov130_02138aa0[];
extern u8 data_ov130_02138aac[][4];
extern u8 data_ov130_0213ac60;

extern "C" {
	s32 func_020246a8();
	s32 func_02024684();
	void func_02024f1c();
	void func_02009800();
	bool func_0200f1b4(u8);
	void func_02018220(void *, s32, s32, s32, s32);
	void func_0201832c(s32, u16, s32, s32, s32);
	s32 func_020461c0();
	s32 func_02046220();
	void func_02046b80();
	void func_0200e748();
	s32 func_0200e7ac(s32);
	void func_0200e7b8(s32);
	void func_0200e7c4(s32);
	void func_0200edd4(s32);
	void func_ov130_02122d88();
	void func_ov130_02122f74(s32);
	s32 func_ov130_02123178(s32, s32, s32, s32);
	void func_ov130_0212b9b0();
}
void func_020097ec();

namespace Wifi
{
void func_02001000();
void *func_02001050(s32 index);
void func_020010a8();
void func_020010e8();
}

inline bool isSessionOpen()
{
	bool open = false;
	if (Net::isConnected() && Net::connectionState != Net::CS_Unused) {
		open = true;
	}
	return open;
}

inline void requestReset()
{
	data_0208883c |= 0x8000;
}

inline u16 getRequests(u16 mask)
{
	return data_0208883c & mask;
}

inline bool isConnectionState(u32 state)
{
	return Net::connectionState == state;
}

inline bool isLinked()
{
	return data_02088800 == 2;
}

inline Unk_02088850 *getPlayerInfo(s32 player)
{
	Unk_02088850 *info = &data_02088850[player];
	return info->_1d != 0 ? info : 0;
}

void Unk_ov130_02128a94::func_ov130_0212893c()
{
	this->frame = 0;
	this->enableIfReady();
	this->func_ov130_02128968(0, -1);
}

void Unk_ov130_02128a94::func_ov130_02128968(s32 count, s32 slot)
{
	if (slot < 0) {
		slot = this->index;
	}
	Vec2_32 target(0x80000, data_ov130_02138aac[count][slot] << 12);
	this->func_ov130_021244e8(target, 0x10000);
}

void Unk_ov130_02128a94::render()
{
	func_ov130_02126290(data_02042590[this->layout + this->frame], this->x, this->y);
}

void Unk_ov130_02128a94::func_ov130_02128a04(s32 index)
{
	this->func_ov130_0212469c(1, 0x80, 0xd0, 0x38, 0x10);
	this->index = index;
	this->layout = index * 2 + 0x8e;
}

Unk_ov130_02128a94::~Unk_ov130_02128a94()
{
}

Unk_ov130_02128a94::Unk_ov130_02128a94()
{
}

void Unk_ov130_02128cf4::func_ov130_02128ab4(s32 visible)
{
	Vec2_32 target(data_ov130_02138aa0[visible] << 12, 0xa0000);
	this->func_ov130_021244e8(target, 0x18000);
}

bool Unk_ov130_02128cf4::func_ov130_02128b14(s32 player)
{
	bool pressed = this->func_ov130_021245d0(player);
	if (pressed) {
		this->func_ov130_02124794();
		this->enabled = 0;
		func_ov130_021232bc(49);
	}
	return pressed;
}

void Unk_ov130_02128cf4::render()
{
	if (func_02046c78()) {
		func_ov130_02126290(data_02042590[this->frame + 0x86], this->x, this->y);
	}
}

void Unk_ov130_02128cf4::update()
{
	MGButton::update();
	bool wasMoving = this->isMoving();
	if (this->_40 != 0 && data_02088804 > 1) {
		this->func_ov130_02128ab4(1);
		if (!wasMoving && this->isMoving()) {
			func_ov130_021232bc(3);
		}
	} else {
		this->func_ov130_02128ab4(0);
		if (!wasMoving && this->isMoving() && this->enabled) {
			func_ov130_021232bc(4);
		}
	}
	if (this->enabled) {
		return;
	}
	if (this->_0c == 0) {
		this->_40 = 0;
	}
}

void Unk_ov130_02128cf4::func_ov130_02128c68()
{
	this->func_ov130_0212469c(1, -0x80, 0xa0, 0x60, 0x1c);
	this->_18 = 30;
	this->_40 = 1;
}

Unk_ov130_02128cf4::~Unk_ov130_02128cf4()
{
}

Unk_ov130_02128cf4::Unk_ov130_02128cf4()
{
}

void Object334::func_ov130_02128d14()
{
	this->soundHandle = func_ov130_02123178(this->soundHandle, 1, 55, 0);
}

void Object334::func_ov130_02128d38()
{
	func_0200f3d8();
	this->menuState = 13;
}

void Object334::func_ov130_02128d50()
{
	func_0200f3d8();
	Wifi::func_020010e8();
	this->func_ov130_02128dc8(0x93);
	for (s32 i = 0; i < 4; i++) {
		this->_1e4[i].func_ov130_0212893c();
	}
	this->_348 = 0;
	this->_064.enableIfReady();
	this->menuState = 3;
	func_ov130_021232bc(31);
	data_0203ab6c = 0;
}

void Object334::func_ov130_02128dc8(s32 message)
{
	func_02018a14((void *)Nitro::func_02061ff8(), 0, 15, (void *)Nitro::func_020622b8(), 0x264, 0x18, 4);
	func_0201846c((s16)message, 0, 0, 1, 0);
}

void Object334::func_ov130_02128e30()
{
	func_02018a14(G2S_GetBG1ScrPtr(), 0, 15, G2S_GetBG0ScrPtr(), 0, 0x20, 0x20);
	u16 line = 0;
	for (s32 i = 0; i < 4; i++) {
		func_0201832c(i, (line + 1) * 0x60 + 8, 16, 1, 0);
		line++;
	}
}

s32 Object334::onDestroy()
{
	if (data_0203d2b0 == 0x14d) {
		if (this->_356) {
			func_020097ec();
		}
	} else if (data_0203d2b0 == 0x14a) {
		func_ov130_0212b9b0();
		func_02024f1c();
	}
	func_020090f8(21);
	return 1;
}

s32 Object334::onRender()
{
	this->_2f4.render();
	this->_064.render();
	for (s32 i = 0; i < 4; i++) {
		this->_1e4[i].render();
	}
	if (this->_358) {
		for (s32 i = 0; i < 4; i++) {
			this->_0c4[i].render();
		}
	}
	return 1;
}

s32 Object334::onUpdate()
{
	this->scroll += 0x800;
	data_0208b5cc = (this->scroll >> 12) & 0x1ff;
	this->_2f4.update();
	this->_064.update();
	for (s32 i = 0; i < 4; i++) {
		this->_1e4[i].update();
	}
	for (s32 i = 0; i < 4; i++) {
		this->_0c4[i].update();
	}

	switch (this->menuState) {
	case 1: {
		this->func_ov130_02128e30();
		s32 count = data_02088804;
		if (count == 4 || (count > 1 && this->_2f4.func_ov130_02128b14(0))) {
			if (this->mode == 0) {
				Wifi::func_020010a8();
				this->menuState = 2;
				this->timer = 0;
				data_0203ab6c = 1;
			} else {
				Wifi::func_02001000();
				this->_358 = 1;
				this->menuState = 7;
			}
			this->func_ov130_02128dc8(0x97);
			this->_2f4.enabled = 0;
			this->_064.enabled = 0;
			this->_064._58 = 0;
			break;
		}
		if (func_02046c78()) {
			if (count > 1) {
				this->func_ov130_02128dc8(0x96);
			} else {
				this->func_ov130_02128dc8(0x95);
			}
		}
		if (this->_064.func_ov130_021242c4(0) || this->_064.func_ov130_021242c4(-1) || getRequests(4)) {
			if (this->mode == 2) {
				this->func_ov130_02128dc8(0x93);
				this->menuState = 0;
				for (s32 i = 0; i < 4; i++) {
					this->_1e4[i].func_ov130_0212893c();
				}
				this->_064.enableIfReady();
				data_0208b590 &= ~5;
			} else {
				this->func_ov130_02128d38();
			}
		}
		break;
	}
	case 0:
	case 3: {
		if (this->_064.func_ov130_021242c4(-1)) {
			this->func_ov130_02128d38();
			break;
		}
		s32 count = 0;
		for (s32 i = 0; i < 4; i++) {
			void *host = Wifi::func_02001050(i);
			if (host != 0) {
				func_02018220(host, 1, i, 0, 0);
				count++;
			}
		}
		if (this->_348 != count) {
			s32 slot = 0;
			for (s32 i = 0; i < 4; i++) {
				if (Wifi::func_02001050(i)) {
					this->_1e4[i].func_ov130_02128968(count, slot);
					slot++;
				} else {
					this->_1e4[i].func_ov130_02128968(count, count);
				}
			}
		}
		for (s32 i = 0; i < 4; i++) {
			if (this->_1e4[i].func_ov130_021245d0(-1)) {
				if (!func_0200f1b4(i)) {
					break;
				}
				this->func_ov130_02128dc8(0x99);
				this->_1e4[i].func_ov130_021247b8();
				this->_1e4[i].enabled = 0;
				this->_348 = i;
				for (s32 j = 0; j < 4; j++) {
					if (j == i) {
						this->_1e4[j].func_ov130_02128968(1, 0);
					} else {
						this->_1e4[j].func_ov130_0212893c();
					}
				}
				func_ov130_021232bc(30);
				if (this->mode == 3) {
					this->menuState = 4;
				} else {
					data_0208b590 |= 5;
					this->menuState = 1;
				}
				data_0203ab6c = 1;
				break;
			}
		}
		break;
	}
	case 4:
		if (func_020461c0()) {
			this->func_ov130_02128dc8(0x94);
			this->timer = 180;
			this->menuState = 5;
		} else if (!isConnectionState(Net::CS_FakeChildScan)) {
			this->menuState = 6;
			this->timer = 0;
			this->func_ov130_02128dc8(0x97);
			this->_064._58 = 0;
			this->_1e4[this->_348].func_ov130_0212893c();
		} else if (!func_02046220() && this->_064.func_ov130_021242c4(-1)) {
			this->func_ov130_02128d50();
			this->_064.frame = 0;
			this->_064.func_ov130_02124794();
		}
		break;
	case 5:
		this->timer--;
		if (this->timer == 0) {
			this->func_ov130_02128d50();
		}
		break;
	case 2:
		this->func_ov130_02128d14();
		if (!isConnectionState(Net::CS_ParentMultiBoot)) {
			this->menuState = 6;
			this->timer = 0;
			func_02009800();
			this->_356 = 1;
		} else {
			this->timer++;
			if (this->timer >= 1800) {
				requestReset();
			}
		}
		break;
	case 6:
		this->func_ov130_02128d14();
		if (isLinked()) {
			if (func_02046c78()) {
				func_02046b80();
			}
			data_0208b590 &= ~5;
			func_0200edd4(2);
			this->menuState = 7;
			this->timer = 0;
			this->_350 = 1;
			this->_358 = 1;
		} else {
			this->timer++;
			if (this->timer >= 900) {
				requestReset();
			}
		}
		break;
	case 7:
		this->func_ov130_02128d14();
		if (this->_354 >= 300 && isLinked()) {
			func_ov130_02123688(30);
			data_ov130_0213ac60 = 0;
			this->menuState = 8;
			this->timer = 32;
		}
		break;
	case 8:
		this->timer--;
		if (this->timer == 0) {
			func_ov130_02122d88();
			func_ov130_02122f60();
			func_ov130_02122f74(2);
			func_0200e7c4(0);
			this->menuState = 9;
			this->timer = 60;
		}
		break;
	case 9:
		if (!func_0200e7ac(0)) {
			this->timer--;
			if (this->timer == 0) {
				requestReset();
			}
		} else {
			func_0200e7b8(0);
			func_0200e748();
			func_0200edd4(1);
			data_ov130_02137de4 = 0x14a;
			this->menuState = 12;
		}
		break;
	case 12:
		MGScene::func_02024bec(data_ov130_02137de4, 0, 0x7fff);
		this->menuState = 15;
		break;
	case 13:
		if (!isSessionOpen()) {
			MGScene::func_02024bec(0x14d, 0, 0);
			this->menuState = 15;
		}
		break;
	case 14:
		if (data_0208b614->isDone()) {
			requestReset();
		}
		break;
	}

	if (this->menuState >= 7 && this->menuState < 8) {
		this->timer++;
		if (this->timer >= 5400) {
			requestReset();
		}
	}
	if (this->_350 != 0) {
		this->_352--;
		if (this->_352 == 0) {
			this->func_ov130_02128dc8(0x98);
			this->_350 = 0;
		}
	}
	if (this->_358) {
		this->_354++;
		if (this->playerCount < data_02088804) {
			if (this->_354 == 1) {
				Vec2_32 target(0x80000, 0x60000);
				this->_0c4[data_020887f0].func_ov130_021244e8(target, 0x20000);
				func_02018220(getPlayerInfo(data_020887f0), 1, data_020887f0, 0, 0);
			} else if (this->_354 == 180) {
				this->playerCount = data_02088804;
				for (s32 i = 0; i < this->playerCount; i++) {
					this->_0c4[i].func_ov130_02123c98();
					this->_0c4[i].func_ov130_02123e18();
				}
			}
		}
	}
	return 1;
}

s32 Object334::onCreate()
{
	s32 result;
	this->mode = this->settings;
	switch (this->mode) {
	case 0:
		result = func_020246a8();
		this->menuState = 1;
		break;
	case 3:
		result = func_02024684();
		this->menuState = 3;
		break;
	}
	if (result == 0) {
		this->menuState = 14;
	}
	func_0200917c(21, 0);
	if (this->mode == 0) {
		this->_356 = 0;
	} else {
		func_02009800();
		this->_356 = 1;
	}
	MGScene::func_02024ee0();
	Nitro::func_02061ac4(1);
	GX_SetBankForOBJ(2);
	GX_SetBankForSubBG(4);
	Nitro::func_0206134c(8);
	GX_SetGraphicsMode(1, 0, 0);
	Nitro::func_02060d5c(0);
	GX_SetOBJVRamModeChar(0);
	GXS_SetOBJVRamModeChar(0x200010);
	GX_SetBGCharOffset(0);
	GX_SetBGScrOffset(0);
	REG_POWER_CNT |= 0x8000;

	G2_SetBG0Control(0, 0, 4, 6, 0);
	G2_SetBG1Control(0, 0, 2, 2, 0);
	G2_SetBG2Control(0, 0, 1, 2, 0);
	G2_SetBG3Control(0, 0, 0, 2, 0);
	G2S_SetBG0Control(0, 0, 2, 4, 0);
	G2S_SetBG2Control(0, 0, 0, 2, 0);
	G2S_SetBG3Control(0, 0, 1, 2, 0);
	void *file = FS::loadExtFile(0xc80d);
	u32 size = *(u32 *)file >> 8;
	Nitro::func_02067258(file, Nitro::func_02061e84());
	void *dest = Nitro::func_02061e34();
	Nitro::func_02066f28(Nitro::func_02061e84(), dest, size);
	FS::unloadFile(file);
	file = FS::loadExtFile(0xc809);
	Nitro_::func_02063af0((u16 *)file, 0, 0x200);
	Nitro::func_02063a88((u32)file, 0, 0x200);
	FS::unloadFile(file);
	FS::loadFileLZ77(0xc806, G2_GetBG1ScrPtr());
	FS::loadFileLZ77(0xc804, Nitro::func_020621b8());
	file = FS::loadExtFile(0xc807);
	size = *(u32 *)file >> 8;
	Nitro::func_02067258(file, Nitro::func_020620ac());
	dest = Nitro::func_0206202c();
	Nitro::func_02066f28(Nitro::func_020620ac(), dest, size);
	FS::unloadFile(file);
	FS::loadFileLZ77(0xd500, (void *)Nitro::func_02062138());
	FS::loadFileLZ77(0xc80e, (void *)0x6600000);
	file = FS::loadExtFile(0xc80a);
	Nitro::func_020639b8(file, 0, 0x200);
	FS::unloadFile(file);
	G2_SetBG1Priority(0);
	G2_SetBG1Priority(1);
	G2_SetBG2Priority(2);
	G2_SetBG3Priority(3);
	func_02023bbc(0, 0);
	func_02023ba8(0, 0);
	func_02023b94(0, 0);
	func_02023b80(0, 0);
	data_0208b594 = 0x1f;
	G2S_SetBG0Priority(1);
	G2S_SetBG2Priority(2);
	G2S_SetBG3Priority(3);
	func_02023b6c(0, 0);
	func_02023b44(0, 0);
	func_02023b30(0, 0);
	data_0208b590 = 0x18;
	if (this->mode <= 1) {
		data_0208b590 |= 5;
	}
	this->_5c = 0;
	func_02018a3c(G2S_GetBG1ScrPtr(), 0, 15, G2S_GetBG0ScrPtr(), 0, 0x20, 0x20);
	func_02018a3c((void *)Nitro::func_02061ff8(), 0, 15, (void *)Nitro::func_020622b8(), 0, 0x20, 0x20);
	if (this->mode <= 1) {
		this->func_ov130_02128dc8(0x95);
	} else {
		this->func_ov130_02128dc8(0x93);
	}
	this->_2f4.func_ov130_02128c68();
	this->_064.func_ov130_021243c4(0xe8, 0xaa, true, 0);
	this->_064._58 = 1;
	for (s32 i = 0; i < 4; i++) {
		this->_1e4[i].func_ov130_02128a04(i);
	}
	for (s32 i = 0; i < 4; i++) {
		this->_0c4[i].func_ov130_02123d8c(i);
	}
	this->_348 = 0;
	this->scroll = 0;
	this->_350 = 0;
	this->_352 = 180;
	this->_354 = 0;
	this->playerCount = 0;
	this->_358 = 0;
	func_02006674(1);
	func_ov130_021234fc(0x46, -0x39000);
	return 1;
}

void *Object334::create()
{
	return new Object334();
}

// 0x02138aa4
ObjectProfile Object334_Profile = { Object334::create, 334, 334 };
