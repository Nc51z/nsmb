#include "Object330.hpp"

extern s32 data_0203996c;
extern u8 data_ov130_02138f84[];
extern u8 data_ov130_02138f88[];
extern s16 data_ov130_02138f8c[];
extern u8 data_ov130_0213acbc;
extern u8 data_ov130_0213acc0;
extern u16 data_ov130_0213acc4;
extern u16 data_ov130_0213acc8;
extern u8 data_ov130_0213acd0[4];
extern u8 data_ov130_0213acd4[4];
extern u16 data_ov130_0213acd8[4];

bool Unk_ov130_02134650::func_ov130_02134528()
{
	bool pressed = this->func_ov130_021245d0(0);
	if (pressed) {
		this->func_ov130_021247b8();
		this->enabled = 0;
	}
	return pressed;
}

void Unk_ov130_02134650::func_ov130_02134560(s32 index)
{
	s32 offset = func_02046c78() ? 0 : 2;
	index += offset;
	func_ov130_02126290(data_02042590[data_ov130_02138f88[index] + this->frame], this->x, this->y);
}

void Unk_ov130_02134650::func_ov130_021345b8(s32 index)
{
	this->func_ov130_0212469c(1, data_ov130_02138f8c[index], data_ov130_02138f84[index], 80, 30);
	this->_18 = 2;
}

Unk_ov130_02134650::~Unk_ov130_02134650()
{
}

Unk_ov130_02134650::Unk_ov130_02134650()
{
}

extern "C" void func_ov130_02134670()
{
	for (s32 i = 0; i < 4; i++) {
		data_ov130_0213acd8[i] = 0;
		data_ov130_0213acd4[i] = 0;
		data_ov130_0213acd0[i] = 0;
		data_ov130_0213accc[i] = i;
	}
}

extern "C" void func_ov130_021346cc(s32 player, s32 rank)
{
	if (rank >= data_02088804 - 1) {
		data_ov130_0213acd0[player] = 3;
	} else {
		data_ov130_0213acd0[player] = rank;
	}
}

// Shows the next help message once the timer expires
extern "C" void func_ov130_021346fc()
{
	data_ov130_0213acc8 -= data_0203996c;
	if (data_ov130_0213acc8 != 0) {
		return;
	}
	data_ov130_0213acc8 = 480;
	data_ov130_0213acc0++;
	u8 count = data_ov130_0213acbc;
	if (data_ov130_0213acc0 >= count) {
		data_ov130_0213acc0 = 0;
	}
	if (data_ov130_0213acc4 == 0x76 && data_ov130_0213acc0 + 1 == count) {
		func_0201846c(0x7e, 0, 0, 1, 0);
	} else {
		func_0201846c((s16)(data_ov130_0213acc4 + data_ov130_0213acc0), 0, 0, 1, 0);
	}
}

extern "C" void func_ov130_021347e4(s32 message, s32 count)
{
	data_ov130_0213acc4 = message;
	data_ov130_0213acbc = count;
	data_ov130_0213acc8 = 480;
	data_ov130_0213acc0 = 0;
}

s32 Object330::onRender()
{
	s32 i;
	for (i = data_02088804 - 1; i >= 0; i--) {
		this->_064[i].render();
	}
	for (i = 0; i < 2; i++) {
		this->_1a4[i].func_ov130_02134560(i);
	}
	return 1;
}

s32 Object330::onUpdate()
{
	s32 i;
	Wifi::random();
	for (i = 0; i < 2; i++) {
		this->_1a4[i].update();
	}
	switch (this->menuState) {
	case 0:
		if (data_0208b614->isDone()) {
			this->timer = 18;
			this->menuState = 1;
		}
		break;
	case 1:
		this->timer--;
		if (this->timer == 0) {
			Vec2_32 target;
			target.set(0x7e000, 0x36000);
			this->_1a4[0].func_ov130_021244e8(target, 0x18000);
			target.set(0x7e000, 0x8e000);
			this->_1a4[1].func_ov130_021244e8(target, 0x18000);
			this->menuState = 2;
		}
		break;
	case 2:
		if (func_02046c78()) {
			func_ov130_021346fc();
		}
		for (i = 0; i < 2; i++) {
			if (this->_1a4[i].func_ov130_02134528()) {
				func_ov130_021374f8(i + 1);
				func_ov130_021232bc(2);
			}
		}
		if (func_ov130_021374e8() != 0) {
			if (func_ov130_021374e8() == 2) {
				func_ov130_02137450(0);
				data_ov130_02137de4 = 0x150;
				MGScene::func_02024bec(0x150, 0, 0x7fff);
			} else {
				MGScene::func_02024bec(0x14b, 0, 0x7fff);
			}
			this->menuState = 3;
		}
		break;
	case 3:
		break;
	}
	return 1;
}

s32 Object330::onDestroy()
{
	return 1;
}

s32 Object330::onCreate()
{
	s32 i;
	Nitro::func_02061ac4(1);
	GX_SetBankForOBJ(2);
	GX_SetBankForSubBG(4);
	Nitro::func_0206134c(8);
	REG_POWER_CNT |= 0x8000;
	GX_SetGraphicsMode(1, 0, 0);
	GX_SetOBJVRamModeChar(0x200010);
	GXS_SetOBJVRamModeChar(0x200010);

	G2_SetBG1Control(0, 0, 2, 6, 0);
	G2_SetBG2Control(0, 0, 1, 4, 0);
	G2_SetBG3Control(0, 0, 0, 4, 0);
	func_02018a3c(Nitro::func_02061fa4(), 0, 15, G2_GetBG1ScrPtr(), 0x264, 0x18, 4);
	if (func_02046c78()) {
		func_0201846c(0x70, 0, 0, 1, 0);
		func_ov130_021347e4(0x70, 5);
	} else {
		data_0208ae0c = 0;
		func_0201846c(0x75, 0, 0, 1, 0);
	}
	FS::loadFileLZ77(0xc80d, Nitro::func_02061f2c());
	void *file = FS::loadExtFile(0xc809);
	Nitro_::func_02063af0((u16 *)file, 0, 0x200);
	FS::unloadFile(file);
	FS::loadFileLZ77(0xd801, Nitro::func_020621b8());
	FS::loadFileLZ77(0xc807, Nitro::func_020620ac());
	FS::loadFileLZ77(0xc80e, (void *)0x6400000);
	file = FS::loadExtFile(0xc80a);
	Nitro::func_02063a20(file, 0, 0x200);
	FS::unloadFile(file);

	G2S_SetBG3Control(0, 0, 0, 4, 0);
	FS::loadFileLZ77(0xc80d, Nitro::func_02061e34());
	file = FS::loadExtFile(0xc809);
	Nitro::func_02063a88((u32)file, 0, 0x200);
	FS::unloadFile(file);
	FS::loadFileLZ77(0xc807, Nitro::func_0206202c());
	FS::loadFileLZ77(0xc80e, (void *)0x6600000);
	file = FS::loadExtFile(0xc80a);
	Nitro::func_020639b8(file, 0, 0x200);
	FS::unloadFile(file);

	func_ov130_021374f8(0);
	this->_228 = 0;
	this->_224 = this->_228;
	func_02023ba8(0, 0);
	func_02023b94(0, 0);
	func_02023b80(0, 0);
	func_02023b30(0, 0);
	data_0208b594 = 0x1e;
	data_0208b590 = 0x18;
	func_ov130_02134670();
	func_ov130_021374d8(0);
	this->menuState = 0;
	for (i = 0; i < data_02088804; i++) {
		this->_064[i].func_ov130_02123b20(i, 0, 0);
	}
	for (i = 0; i < 2; i++) {
		this->_1a4[i].func_ov130_021345b8(i);
	}
	func_02006674(1);
	if (data_ov130_02139640 != 0x11) {
		func_ov130_021236b0(0x11);
	}
	return 1;
}

void *Object330::create()
{
	return new Object330();
}

// 0x02138f90
ActorProfile Object330_Profile = { Object330::create, 330, 330, NULL };
