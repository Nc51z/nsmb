#include "Object333.hpp"

struct Unk_ov130_02138a24 {
	u8 halfWidth;
	u8 halfHeight;
};

struct Unk_ov130_02138a30 {
	s16 x;
	s16 y;
};

extern u16 data_0203d2b0;
extern const u16 data_ov130_02137c28[];
extern Unk_ov130_02138a24 data_ov130_02138a24[];
extern Unk_ov130_02138a30 data_ov130_02138a30[];

bool Unk_ov130_02128260::func_ov130_02128134()
{
	bool pressed = this->func_ov130_021245d0(-1);
	if (pressed) {
		this->func_ov130_021247b8();
		this->enabled = 0;
		func_ov130_021232bc(30);
	}
	return pressed;
}

void Unk_ov130_02128260::render()
{
	func_ov130_02126290(data_02042590[this->_40 + this->frame], this->x, this->y);
}

void Unk_ov130_02128260::func_ov130_021281a8(s32 index)
{
	this->func_ov130_0212469c(1, data_ov130_02138a30[index].x, data_ov130_02138a30[index].y, data_ov130_02138a24[index].halfWidth, data_ov130_02138a24[index].halfHeight);
	this->_40 = data_ov130_02137c28[index];
}

Unk_ov130_02128260::~Unk_ov130_02128260()
{
}

Unk_ov130_02128260::Unk_ov130_02128260()
{
}

s32 Object333::onDestroy()
{
	if (data_0203d2b0 == 0x148) {
		func_ov130_02122f60();
	}
	return 1;
}

s32 Object333::onRender()
{
	this->_0c4.render();
	this->_108.render();
	this->_064.render();
	return 1;
}

s32 Object333::onUpdate()
{
	this->_0c4.update();
	this->_108.update();
	this->_064.update();
	if (!data_0208b614->isDone() || Net::isConnected()) {
		return 1;
	}
	if (this->_14c == 0) {
		Vec2_32 target;
		target.set(0x80000, 0x2c000);
		this->_0c4.func_ov130_021244e8(target, 0x20000);
		target.set(0x80000, 0x74000);
		this->_108.func_ov130_021244e8(target, 0x20000);
		this->_14c = 1;
		this->_064._58 = 1;
	}
	if (this->_0c4.func_ov130_02128134()) {
		data_ov130_02137de4 = 0x14a;
		MGScene::func_02024bec(0x14e, 0, 0x7fff);
	} else if (this->_108.func_ov130_02128134()) {
		data_ov130_02137de4 = 0x14a;
		MGScene::func_02024bec(0x14e, 3, 0x7fff);
	} else if (this->_064.func_ov130_021242c4(-1)) {
		MGScene::func_02024bec(0x148, 0, 0);
	}
	return 1;
}

s32 Object333::onCreate()
{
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

	G2_SetBG0Control(0, 0, 3, 6, 0);
	G2_SetBG1Control(0, 0, 2, 2, 0);
	G2_SetBG2Control(0, 0, 1, 2, 0);
	G2_SetBG3Control(0, 0, 0, 2, 0);
	FS::loadFileLZ77(0xc80d, Nitro::func_02061e84());
	void *file = FS::loadExtFile(0xc809);
	Nitro_::func_02063af0((u16 *)file, 0, 0x200);
	FS::loadFileLZ77(0xc806, G2_GetBG1ScrPtr());
	FS::loadFileLZ77(0xc804, Nitro::func_020621b8());
	FS::loadFileLZ77(0xc807, Nitro::func_020620ac());
	G2_SetBG1Priority(0);
	G2_SetBG1Priority(1);
	G2_SetBG2Priority(2);
	G2_SetBG3Priority(3);
	func_02023bbc(0, 0);
	func_02023ba8(0, 0);
	func_02023b94(0, 0);
	func_02023b80(0, 0);
	data_0208b594 = 0x1f;

	G2S_SetBG3Control(0, 0, 0, 2, 0);
	FS::loadFileLZ77(0xc80d, Nitro::func_02061e34());
	Nitro::func_02063a88((u32)file, 0, 0x200);
	FS::unloadFile(file);
	FS::loadFileLZ77(0xc807, Nitro::func_0206202c());
	FS::loadFileLZ77(0xc80e, (void *)0x6600000);
	file = FS::loadExtFile(0xc80a);
	Nitro::func_020639b8(file, 0, 0x200);
	FS::unloadFile(file);
	func_02023b30(0, 0);
	data_0208b590 = 0x18;

	func_02018a3c((void *)Nitro::func_02061ff8(), 0, 15, (void *)Nitro::func_020622b8(), 0x264, 0x18, 4);
	func_0201846c(0x92, 0, 0, 1, 0);
	this->_0c4.func_ov130_021281a8(0);
	this->_108.func_ov130_021281a8(1);
	this->_14c = 0;
	this->_064.func_ov130_021243c4(0xe8, 0xaa, true, 0);
	func_02006674(1);
	func_ov130_021234fc(0x46, -0x39000);
	return 1;
}

void *Object333::create()
{
	return new Object333();
}

// 0x02138a28
ObjectProfile Object333_Profile = { Object333::create, 333, 333 };
