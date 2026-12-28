#include "Object331.hpp"

extern s32 data_0203996c;
extern s16 data_0203c30c;
extern u8 data_ov130_02138c10[];
extern u8 data_ov130_02138c14[];
extern u8 data_ov130_02138c18[];
extern u8 data_ov130_02138c28[];
extern u8 data_ov130_0213acac[8];

void Unk_ov130_0212da98::virt_07()
{
	data_0208b590 &= ~3;
}

void Unk_ov130_0212da98::virt_06()
{
	data_0208b594 &= ~6;
}

void Unk_ov130_0212da98::virt_05(s32 arg0)
{
	func_02018a14(G2S_GetBG1ScrPtr(), 0, 15, G2S_GetBG0ScrPtr(), 0x84, 0x18, 6);
	func_0201846c(arg0, 0, 0, 1, 0);
	data_0208b590 |= 3;
}

void Unk_ov130_0212da98::virt_04(s32 arg0)
{
	func_02018a14(Nitro::func_02061fa4(), 0, 15, G2_GetBG1ScrPtr(), 0x264, 0x18, 4);
	func_0201846c(arg0, 0, 0, 1, 0);
	data_0208b594 |= 6;
}

bool Unk_ov130_0212da98::virt_03(s32)
{
	func_02023b80(0, 0);
	func_02023b30(0, 0);
	this->virt_04(this->_210);
	data_0208b594 = 0x1e;
	data_0208b590 = 0x1c;
	return true;
}

void Unk_ov130_0212da98::virt_02()
{
	data_0208b594 = 0x18;
	data_0208b590 = 0x18;
	func_02023b80(0x100, 0);
	func_02023b30(0x100, 0);
	this->_210 = data_0203c30c;
}

Unk_ov130_0212da98::~Unk_ov130_0212da98()
{
}

Unk_ov130_0212da98::Unk_ov130_0212da98()
{
}

void Unk_ov130_0212dc10::render()
{
	func_ov130_02126290(data_02042590[data_ov130_02138c10[this->index] + this->frame], this->x, this->y);
}

void Unk_ov130_0212dc10::func_ov130_0212daf8()
{
	this->_40.set(data_ov130_02138c14[this->index] << 12, 0x62000);
	this->func_ov130_0212456c(this->_40, 0x10000);
}

void Unk_ov130_0212dc10::func_ov130_0212db58(s32 index)
{
	this->func_ov130_0212469c(1, data_ov130_02138c14[index] + 0x100, 0x62, 12, 16);
	this->index = index;
	this->_18 = 2;
}

Unk_ov130_0212dc10::~Unk_ov130_0212dc10()
{
}

Unk_ov130_0212dc10::Unk_ov130_0212dc10()
{
}

bool Unk_ov130_0212de7c::func_ov130_0212dc3c()
{
	bool pressed = this->func_ov130_021245d0(0);
	if (pressed) {
		if (data_02088804 != 2 && this->index == 3) {
			this->func_ov130_02124794();
		} else {
			this->func_ov130_021247b8();
			this->enabled = 0;
		}
	}
	return pressed;
}

void Unk_ov130_0212de7c::render()
{
	if (data_02088804 != 2 && this->index == 3) {
		func_ov130_02126290(data_02042590[156], this->x, this->y);
		return;
	}
	s32 offset = func_02046c78() ? 0 : 5;
	func_ov130_02126290(data_02042590[data_ov130_02138c28[this->index + offset] + this->frame], this->x, this->y);
}

bool Unk_ov130_0212de7c::func_ov130_0212dd28()
{
	if (this->_40.x == this->x << 12 && this->_40.y == this->y << 12) {
		return true;
	}
	return false;
}

void Unk_ov130_0212de7c::func_ov130_0212dd54()
{
	this->_40.set(0x48000, data_ov130_02138c18[this->index] << 12);
	this->func_ov130_0212456c(this->_40, 0x10000);
}

void Unk_ov130_0212de7c::func_ov130_0212ddb4(s32 index)
{
	this->func_ov130_0212469c(1, -0x48, data_ov130_02138c18[index], 56, 16);
	this->index = index;
	if (index == 3 && data_02088804 != 2) {
		this->_18 = 2;
	}
}

Unk_ov130_0212de7c::~Unk_ov130_0212de7c()
{
}

Unk_ov130_0212de7c::Unk_ov130_0212de7c()
{
}

s32 Object331::onRender()
{
	s32 i;
	if (this->_064.func_ov130_02136ab8()) {
		return 1;
	}
	for (i = data_02088804 - 1; i >= 0; i--) {
		this->_278[i].render();
	}
	func_ov130_02126290(data_02042590[this->_6a2 + 0x22], 0x1c0 - data_0208b5a4, 100);
	if (func_02046c78()) {
		if (this->_6a2 < 6) {
			this->_548.render();
		}
		if (this->_6a2 > 1) {
			this->_598.render();
		}
	}
	for (i = 0; i < 5; i++) {
		this->_3b8[i].render();
	}
	if (func_02046c78()) {
		this->_648.render();
	}
	this->_5e8.render();
	return 1;
}

s32 Object331::onUpdate()
{
	Wifi::random();
	if (this->_064.func_ov130_02136ec4()) {
		return 1;
	}
	for (s32 i = 0; i < 5; i++) {
		this->_3b8[i].update();
	}
	this->_548.update();
	this->_598.update();
	this->_5e8.update();
	this->_648.update();

	switch (this->menuState) {
	case 0:
		if (data_0208b614->isDone()) {
			this->timer = 30;
			this->menuState = 1;
		}
		break;
	case 1:
		if (this->timer == 0) {
			if (this->_6a1 == 5) {
				if (this->_3b8[this->_6a1 - 1].func_ov130_0212dd28()) {
					this->_548.func_ov130_0212daf8();
					this->_598.func_ov130_0212daf8();
					this->menuState = 2;
					this->timer = 10;
				}
			} else {
				this->_3b8[this->_6a1].func_ov130_0212dd54();
				this->_6a1++;
				this->timer = 4;
			}
		} else {
			this->timer--;
		}
		break;
	case 2:
		if (this->timer != 0) {
			this->timer--;
			if (this->timer == 0) {
				this->_5e8._58 = 1;
				this->_648._4c = 1;
			}
		}
		func_02023b44(data_0208b5a4 + 0x10, 0);
		if (data_0208b5a4 >= 0x100) {
			func_02023b44(0x100, 0);
			this->timer = 30;
			this->menuState = 3;
		}
		break;
	case 3:
		if (this->_5e8.isStopped()) {
			this->menuState = 4;
		}
		break;
	case 4: {
		if (func_02046c78()) {
			if (this->_69c != 0) {
				this->_69c -= data_0203996c;
				if (this->_69c == 0) {
					func_0201846c(0x76, 0, 0, 1, 0);
				}
			} else {
				func_ov130_021346fc();
			}
		}
		s32 i;
		for (i = 0; i < 5; i++) {
			if (this->_3b8[i].func_ov130_0212dc3c()) {
				break;
			}
		}
		if (i < 5) {
			if (data_02088804 != 2 && i == 3) {
				func_ov130_021347e4(0x76, 5);
				if (func_02046c78()) {
					func_0201846c(0x7b, 0, 0, 1, 0);
					this->_69c = 0xf0;
					func_ov130_021232bc(9);
				}
				break;
			}
			if (i == 3) {
				func_ov130_02137430(7);
			} else {
				func_ov130_02137430(5);
			}
			func_ov130_02137490(i);
			func_ov130_02137470(this->_6a2);
			MGScene::func_02024ad0(&data_ov130_0213ad08);
			func_ov130_02135230(&data_ov130_0213ad08, 0);
			data_ov130_02137de4 = 0x14c;
			MGScene::func_02024bec(0x14c, 0, 0x7fff);
			func_ov130_021232bc(30);
			this->menuState = 5;
			break;
		}
		if (this->_5e8.func_ov130_021242c4(0)) {
			MGScene::func_02024bec(0x14a, 0, 0);
			func_ov130_021232bc(31);
			break;
		}
		if (this->_6a2 < 6 && this->_548.func_ov130_021245d0(0)) {
			this->_6a2++;
			this->_548.func_ov130_02124794();
			func_ov130_021232bc(6);
		} else if (this->_6a2 > 1 && this->_598.func_ov130_021245d0(0)) {
			this->_598.func_ov130_02124794();
			this->_6a2--;
			func_ov130_021232bc(6);
		}
		if (func_ov130_02122758(0)) {
			this->_064.func_ov130_02136a5c(1);
		}
		break;
	}
	case 5:
		break;
	}
	return 1;
}

s32 Object331::onDestroy()
{
	return 1;
}

s32 Object331::onCreate()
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

	G2_SetBG1Control(0, 0, 0, 6, 0);
	G2_SetBG2Control(0, 0, 1, 4, 0);
	G2_SetBG3Control(1, 0, 2, 4, 0);
	FS::loadFileLZ77(0xc80d, Nitro::func_02061f2c());
	void *file = FS::loadExtFile(0xc809);
	Nitro_::func_02063af0((u16 *)file, 0, 0x200);
	FS::unloadFile(file);
	FS::loadFileLZ77(0xd801, Nitro::func_020621b8());
	FS::loadFileLZ77(0xc807, Nitro::func_020620ac());
	FS::loadFileLZ77(0xc808, (u8 *)Nitro::func_020620ac() + 0x800);
	FS::loadFileLZ77(0xc80e, (void *)0x6400000);
	file = FS::loadExtFile(0xc80a);
	Nitro::func_02063a20(file, 0, 0x200);
	FS::unloadFile(file);

	G2S_SetBG0Control(0, 0, 8, 6, 0);
	G2S_SetBG1Control(0, 0, 9, 4, 0);
	G2S_SetBG2Control(1, 0, 0, 4, 0);
	G2S_SetBG3Control(1, 0, 2, 4, 0);
	FS::loadFileLZ77(0xc80d, (void *)Nitro::func_02061ee4());
	file = FS::loadExtFile(0xc809);
	Nitro::func_02063a88((u32)file, 0, 0x200);
	FS::unloadFile(file);
	FS::loadFileLZ77(0xd808, Nitro::func_02062244());
	FS::loadFileLZ77(0xd805, (void *)Nitro::func_02062138());
	FS::loadFileLZ77(0xc807, Nitro::func_0206202c());
	FS::loadFileLZ77(0xc808, (u8 *)Nitro::func_0206202c() + 0x800);
	FS::loadFileLZ77(0xc80e, (void *)0x6600000);
	file = FS::loadExtFile(0xc80a);
	Nitro::func_020639b8(file, 0, 0x200);
	FS::unloadFile(file);

	func_02018a3c(G2S_GetBG1ScrPtr(), 0, 15, G2S_GetBG0ScrPtr(), 0, 0x20, 0x20);
	func_02018a3c(Nitro::func_02061fa4(), 0, 15, G2_GetBG1ScrPtr(), 0x264, 0x18, 4);
	if (func_02046c78()) {
		func_0201846c(0x76, 0, 0, 1, 0);
		func_ov130_021347e4(0x76, 6);
	} else {
		data_0208ae0c = func_ov130_021374c8();
		func_0201846c(0x7d, 0, 0, 1, 0);
	}
	this->menuState = 0;
	this->_6a1 = 0;
	this->_6a2 = 4;
	func_ov130_02134670();
	func_ov130_02137450(0);
	this->_69c = 0;
	for (i = 0; i < 8; i++) {
		data_ov130_0213acac[i] = 0;
	}
	for (i = 0; i < 5; i++) {
		this->_3b8[i].func_ov130_0212ddb4(i);
	}
	for (i = 0; i < data_02088804; i++) {
		this->_278[i].func_ov130_02123b20(i, 0, 0);
	}
	this->_548.func_ov130_0212db58(1);
	this->_598.func_ov130_0212db58(0);
	this->_5e8.func_ov130_021243c4(0xe5, 0xa7, func_02046c78(), 0);
	this->_648.func_ov130_02124154(0xc8, 8, func_02046c78(), 0);

	G2S_SetBG0Priority(1);
	G2S_SetBG1Priority(1);
	G2S_SetBG2Priority(2);
	G2S_SetBG3Priority(3);
	func_02023ba8(0, 0);
	func_02023b94(0, 0);
	func_02023b80(0, 0);
	func_02023b6c(0, 0);
	func_02023b58(0, 0);
	func_02023b44(0, 0);
	func_02023b30(0, 0);
	data_0208b594 = 0x1e;
	data_0208b590 = 0x1c;
	func_02006674(1);
	this->_064.func_ov130_021370c4(0);
	if (data_ov130_02139640 != 0x11) {
		func_ov130_021236b0(0x11);
	}
	return 1;
}

void *Object331::create()
{
	return new Object331();
}

// 0x02138c20
ObjectProfile Object331_Profile = { Object331::create, 331, 331 };
