#include "Object328.hpp"
#include "../../Heap.hpp"

struct Unk_ov130_02137c18 {
	u8 halfWidth;
	u8 halfHeight;
};

extern u8 data_0203ab6c;
extern void *data_0208b5e4;
extern Heap *data_0208b730;
extern u8 data_02088e24[];
extern u8 data_ov130_0213ac60;
extern u8 data_ov130_0213ac64;
extern const Unk_ov130_02137c18 data_ov130_02137c18[];
extern const u16 data_ov130_02137c1c[];
extern const Vec2_16 data_ov130_02137c20[];

extern "C" {
	void func_02009800();
	void func_02023f04(u8);
	void func_ov130_02122f74(s32);
	void func_ov130_021226e0();
	void func_02023f80(s32, s32, s32);
}
void func_ov130_02137518(u32);
s32 func_02013050(OptionSave *);
s32 func_020128c4(void *);
u32 func_02006674(u32);

namespace Nitro
{
void func_02063450();
void func_020633d0(void *, u32, u32);
void func_0206336c();
}
void func_020097ec();

void Unk_ov130_021275b8::render()
{
	if (this->visible == 0) {
		return;
	}
	this->timer--;
	if (this->timer == 0) {
		this->timer = 2;
		if (this->reversed == 0) {
			this->offset++;
			if (this->offset >= 8) {
				this->reversed ^= 1;
			}
		} else {
			this->offset--;
			if (this->offset == 0) {
				this->reversed ^= 1;
			}
		}
	}
	func_ov130_02125c28(0, data_02042590[228], this->x, this->y, -1, -1, 0x1000, 0x1000, 0, -1);
	func_ov130_02125c28(0, data_02042590[229], 12, this->offset + 0xb0, -1, -1, 0x1000, 0x1000, 0, -1);
	func_ov130_02125c28(0, data_02042590[229], 244, this->offset + 0xb0, -1, -1, 0x1000, 0x1000, 0, -1);
}

void Unk_ov130_021275b8::func_ov130_0212752c()
{
	this->func_ov130_0212469c(0, 0x80, 0xb0, 0, 0);
	this->reversed = 0;
	this->offset = 0;
	this->timer = 2;
	this->visible = 0;
}

Unk_ov130_021275b8::~Unk_ov130_021275b8()
{
}

Unk_ov130_021275b8::Unk_ov130_021275b8()
{
}

bool Unk_ov130_021276fc::func_ov130_021275d8()
{
	bool pressed = this->func_ov130_021245d0(-1);
	if (pressed) {
		this->func_ov130_021247b8();
		this->enabled = 0;
		func_ov130_021232bc(30);
	}
	return pressed;
}

void Unk_ov130_021276fc::render()
{
	func_ov130_02126290(data_02042590[this->_40 + this->frame], this->x, this->y);
}

void Unk_ov130_021276fc::func_ov130_0212764c(s32 index)
{
	this->_40 = data_ov130_02137c1c[index];
	this->func_ov130_0212469c(1, data_ov130_02137c20[index].x, data_ov130_02137c20[index].y, data_ov130_02137c18[index].halfWidth, data_ov130_02137c18[index].halfHeight);
}

Unk_ov130_021276fc::~Unk_ov130_021276fc()
{
}

Unk_ov130_021276fc::Unk_ov130_021276fc()
{
}

s32 Object328::onDestroy()
{
	func_020097ec();
	data_0208b5e4 = NULL;
	return 1;
}

s32 Object328::onRender()
{
	this->_0c4.render();
	this->_108.render();
	this->_064.render();
	this->_14c.render();
	return 1;
}

s32 Object328::onUpdate()
{
	this->_0c4.update();
	this->_108.update();
	this->_064.update();
	if (!data_0208b614->isDone()) {
		return 1;
	}
	if (this->step == 0) {
		Vec2_32 target;
		target.set(0x6c000, 0x34000);
		this->_0c4.func_ov130_021244e8(target, 0x20000);
		target.set(0x7c000, 0x8c000);
		this->_108.func_ov130_021244e8(target, 0x20000);
		this->step = 1;
	} else if (this->step == 1 && !this->_0c4.isMoving() && !this->_108.isMoving()) {
		this->_064._58 = 1;
		this->step = 2;
		return 1;
	}
	if (this->step == 2 && this->_064.isStopped()) {
		this->_14c.visible = 1;
		if (this->_0c4.func_ov130_021275d8()) {
			MGScene::func_02024bec(0x14d, 0, 0x7fff);
			func_ov130_02137518(2);
			func_ov130_021234fc(0x46, -0x3ccc);
			if (Net::isConnected()) {
				func_0200f3d8();
			}
		} else if (this->_108.func_ov130_021275d8()) {
			MGScene::func_02024bec(0x153, 0, 0x7fff);
			func_ov130_02137518(1);
			func_ov130_02123688(30);
			data_ov130_0213ac60 = 0;
		} else if (this->_064.func_ov130_021242c4(-1) || (Input::consoleKeys[Input::localConsoleID][0] & 2)) {
			MGScene::func_02024bec(0, 0, 0);
		}
	}
	return 1;
}

s32 Object328::onCreate()
{
	MGScene::func_020246f4();
	Nitro::func_02061ac4(1);
	GX_SetBankForOBJ(2);
	GX_SetBankForSubBG(4);
	Nitro::func_0206134c(8);
	GX_SetBankForBGExtPltt(0x40);
	GX_SetGraphicsMode(1, 0, 0);
	Nitro::func_02060d5c(0);
	GX_SetOBJVRamModeChar(0x200010);
	GXS_SetOBJVRamModeChar(0x200010);
	GX_SetBGCharOffset(0);
	GX_SetBGScrOffset(0);
	REG_POWER_CNT |= 0x8000;
	func_02009800();

	G2_SetBG3Control(0, 1, 0, 2, 0);
	FS::loadFileLZ77(0xd501, Nitro::func_02061e84());
	void *file = FS::loadExtFile(0xd502);
	Nitro::func_02063450();
	Nitro::func_020633d0(file, 0x6000, 0x200);
	Nitro::func_0206336c();
	FS::unloadFile(file);
	MIi_CpuClear16(0, (void *)0x5000000, 2);
	MIi_CpuClear16(0, (void *)0x5000400, 2);
	FS::loadFileLZ77(0xd503, Nitro::func_020620ac());
	FS::loadFileLZ77(0xc80e, (void *)0x6400000);
	file = FS::loadExtFile(0xc80a);
	Nitro::func_02063a20(file, 0, 0x200);
	FS::unloadFile(file);
	G2_BG3Mosaic(0);
	func_02023b80(0, 0);
	data_0208b594 = 0x18;

	G2S_SetBG0Control(0, 0, 8, 6, 0);
	G2S_SetBG1Control(0, 0, 2, 4, 0);
	G2S_SetBG3Control(0, 0, 0, 4, 0);
	FS::loadFileLZ77(0xc80d, Nitro::func_02061e34());
	file = FS::loadExtFile(0xc809);
	Nitro::func_02063a88((u32)file, 0, 0x200);
	FS::unloadFile(file);
	MIi_CpuClear16(0, (void *)0x5000400, 2);
	FS::loadFileLZ77(0xc805, (void *)Nitro::func_02062244());
	FS::loadFileLZ77(0xc807, Nitro::func_0206202c());
	FS::loadFileLZ77(0xc80e, (void *)0x6600000);
	file = FS::loadExtFile(0xc80a);
	Nitro::func_020639b8(file, 0, 0x200);
	FS::unloadFile(file);
	G2S_SetBG2Priority(3);
	G2S_BG3Mosaic(0);
	func_02023b30(0, 0);
	data_0208b590 = 0x18;

	this->_0c4.func_ov130_0212764c(0);
	this->_108.func_ov130_0212764c(1);
	this->_064.func_ov130_021243c4(0xe5, 0xa7, true, 0);
	this->_14c.func_ov130_0212752c();
	func_ov130_02137518(0);
	func_02006674(1);
	this->step = 0;
	if (!data_ov130_0213ac64) {
		s32 minigamesError = func_020128c4(data_02088e24);
		s32 optionsError = func_02013050(&save.options);
		if (minigamesError || optionsError) {
			func_02023f80(0xa3, 0, 1);
		} else {
			data_ov130_0213ac64 = 1;
			if ((save.minigames.header.flags & 0x40000000) == 0) {
				func_ov130_021226e0();
				save.minigames.header.flags |= 0x40000000;
			}
		}
	}
	func_02023f04(save.options.soundMode);
	if (!data_ov130_0213ac60) {
		func_ov130_02122f74(1);
		func_ov130_021236b0(0x10);
		data_ov130_0213ac60 = 1;
	} else {
		func_ov130_021234fc(0x7f, 0x3ccc);
	}
	data_0203ab6c = 0;
	data_0208b730->dump();
	return 1;
}

void *Object328::create()
{
	return new Object328();
}

// 0x021388c4
ActorProfile Object328_Profile = { Object328::create, 328, 328, NULL };
