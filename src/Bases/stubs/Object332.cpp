#include "Object332.hpp"

extern s16 data_0208b5b4;
extern const u32 data_ov130_02137bf0; // size of the minigame table
extern const s32 data_ov130_02137c80[];
extern const u32 data_ov130_02137c90[];
extern const s32 data_ov130_02137ca0[];
extern u8 data_ov130_02138ce0[];
extern u8 data_ov130_02138cec[];
extern u8 data_ov130_02138cfc[];
extern u16 data_ov130_02138d0c[];
extern u8 data_ov130_0213acac[8];
extern u8 data_ov130_0213acb4;

extern "C" s32 func_0200e73c();

void Object332::func_ov130_0212eb9c(u32 arg0)
{
	s32 priority;
	s32 scroll;
	if (arg0 != 0) {
		priority = 1;
		scroll = 0;
	} else {
		priority = 0;
		scroll = data_0208b5b4;
	}
	if (this->_1c8 != func_ov130_02137460()) {
		drawLayout(0x32, 0x98 - scroll, 0x48, priority);
		drawLayout(this->_1c8 + 0x18, 0x98 - scroll, 0x48, priority);
		drawLayout(func_ov130_02137460() + 0x18, 0xb0 - scroll, 0x50, priority);
	} else {
		drawLayout(0x97, 0x7c - scroll, 0x4c, priority);
	}
}

void Object332::func_ov130_0212ec6c()
{
	if (this->menuState < 7) {
		return;
	}
	if (this->menuState < 8) {
		drawLayout(0x34, 0x68, 0x70, 1);
		u8 number = Wifi::random() % 100;
		drawLayout(number / 10 + 0x22, 0x88, 0x70, 1);
		drawLayout(number % 10 + 0x22, 0x98, 0x70, 1);
		return;
	}
	u8 x;
	if (data_ov130_0213acb4 + 1 == 10) {
		x = 0x64;
	} else {
		x = 0x68;
	}
	drawLayout(0x34, x, 0x70, 1);
	if (data_ov130_0213acb4 + 1 == 10) {
		drawLayout(0x23, (u8)(x + 0x18), 0x70, 1);
		x += 0x28;
	} else {
		x += 0x20;
	}
	drawLayout((data_ov130_0213acb4 + 1) % 10 + 0x22, x, 0x70, 1);
	drawLayout(0x22, (u8)(x + 0x10), 0x70, 1);
}

void Object332::func_ov130_0212ee64()
{
	s32 offset = this->category == 3 ? 6 : 0;
	if (this->menuState >= 6) {
		this->_1bc++;
		if ((this->_1bc & 7) == 0) {
			this->_1c0++;
			this->_1c0 &= 3;
		}
	}
	if (this->menuState == 1) {
		return;
	}
	s32 index = this->_1c6 + offset;
	drawLayout(data_ov130_02138ce0[this->_1c0], data_ov130_02138cfc[index], data_ov130_02138cec[index], 1);
}

void Object332::func_ov130_0212ef1c()
{
	if (func_ov130_02137480() == 4) {
		func_ov130_02126290(data_02042590[this->_1c9 + 0xda], 0x80 - data_0208b5b4, 0x70);
		this->func_ov130_0212eb9c(0);
	}
}

void Object332::func_ov130_0212ef6c()
{
}

void Object332::func_ov130_0212ef70(s32 arg0)
{
	void *file = FS::loadExtFile(data_ov130_02137c90[this->category]);
	if (arg0 == 0) {
		Nitro::func_02063a88((u32)file + (this->_1c6 * 2 + 1) * 0x20, (this->_1c6 + 7) * 0x20, 0x20);
	} else {
		Nitro::func_02063a88((u32)file + this->_1c6 * 0x40, (this->_1c6 + 7) * 0x20, 0x20);
	}
	FS::unloadFile(file);
}

void Object332::func_ov130_0212efe4()
{
	void *file;
	if (this->category != 4) {
		file = FS::loadExtFile(data_ov130_02137c90[this->category]);
		s32 count = this->category == 3 ? 8 : 6;
		for (s32 i = 0; i < count; i++) {
			s32 color = i * 0x20;
			Nitro::func_02063a88((u32)((u16 *)file + color), (i + 7) * 0x20, 0x20);
		}
	} else {
		file = FS::loadExtFile(0xc809);
		Nitro::func_02063a88((u32)file + 0x180, 0x60, 0x60);
	}
	FS::unloadFile(file);
}

extern "C" s32 func_ov130_0212f084()
{
	return data_ov130_0213acb4;
}

void Object332::func_ov130_0212f094()
{
	func_02023b58(data_ov130_02137ca0[this->category], data_ov130_02137c80[this->category]);
	if (this->category == 3) {
		func_02023b44(0x100, 0);
	} else {
		func_02023b44(0, 0);
	}
}

s32 Object332::onRender()
{
	for (s32 i = data_02088804 - 1; i >= 0; i--) {
		this->_064[data_ov130_0213accc[(u8)i]].render();
	}
	this->func_ov130_0212ef1c();
	this->func_ov130_0212ee64();
	this->func_ov130_0212ec6c();
	this->func_ov130_0212eb9c(1);
	return 1;
}

s32 Object332::onUpdate()
{
	u8 last = this->category == 3 ? 7 : 5;
	switch (this->menuState) {
	case 0:
		if (func_0200e73c()) {
			this->menuState = 1;
		}
		break;
	case 1:
		if (!data_0208b614->isDone()) {
			break;
		}
		if (this->category != 4) {
			this->_1ac = (Wifi::random() >> 16) % 120 + 120;
			this->_1a8 = 0;
			this->_1b4 = 0;
			this->_1c4 = 0;
			this->_1b8 = 6;
			this->menuState = 5;
		} else {
			this->_1ac = 90;
			this->_1a8 = 0;
			this->_1b4 = 0;
			this->_1c4 = 0;
			this->_1b8 = 6;
			this->_1c9 = 0;
			this->_1ca = 5;
			this->menuState = 2;
		}
		break;
	case 2: {
		u8 count = data_02088804 != 2 ? 3 : 4;
		this->_1a8++;
		this->_1b4++;
		if (this->_1a8 < this->_1ac) {
			if (this->_1b4 == this->_1b8) {
				this->_1b4 = 0;
				this->_1c4++;
				this->_1c9 = (Wifi::random() >> 18) % count;
				if (this->_1ca == this->_1c9) {
					this->_1c9++;
					if (this->_1c9 == count) {
						this->_1c9 = 0;
					}
				}
				this->_1ca = this->_1c9;
				this->func_ov130_0212ef6c();
				if (this->_1c4 >= 1 && this->_1b8 < 19) {
					this->_1b8 += 2;
				}
				func_ov130_021232bc(0x82);
			}
		} else if (this->_1b4 == this->_1b8) {
			this->_1b4 = 0;
			this->_1c9 = (Wifi::random() >> 18) % count;
			if (this->_1ca == this->_1c9) {
				this->_1c9++;
				if (this->_1c9 == count) {
					this->_1c9 = 0;
				}
			}
			this->_1ca = this->_1c9;
			this->func_ov130_0212ef6c();
			this->category = this->_1c9;
			this->func_ov130_0212efe4();
			this->func_ov130_0212f094();
			func_ov130_021232bc(0x83);
			func_ov130_021236b0(0x20);
			this->timer = 120;
			this->_1cc = 0;
			this->_1cb = 0;
			this->func_ov130_0212ef6c();
			this->menuState = 3;
		}
		break;
	}
	case 3:
		this->_1cc++;
		if (this->_1cc >= 8) {
			this->_1cc = 0;
			this->_1cb++;
			if (this->_1cb >= 6) {
				this->_1cb = 0;
			}
			this->func_ov130_0212ef6c();
		}
		this->timer--;
		if (this->timer == 0) {
			this->menuState = 4;
		}
		break;
	case 4:
		this->_1cc++;
		if (this->_1cc >= 8) {
			this->_1cc = 0;
			this->_1cb++;
			if (this->_1cb >= 6) {
				this->_1cb = 0;
			}
			this->func_ov130_0212ef6c();
		}
		func_02023b6c(data_0208b5b4 - 0x20, 0);
		if (data_0208b5b4 <= -0x100) {
			func_02023b6c(-0x100, 0);
			if (this->_1c8 - 1 != 0) {
				func_0201846c(0x80, 0, 0, 1, 0);
				func_ov130_021236b0(0x12);
			} else {
				func_0201846c(0x7f, 0, 0, 1, 0);
			}
			func_ov130_021236b0(0x13);
			this->menuState = 1;
		}
		break;
	case 5:
		this->_1a8++;
		this->_1b4++;
		if (this->_1a8 < this->_1ac) {
			if (this->_1b4 == this->_1b8) {
				this->_1b4 = 0;
				this->_1c6--;
				if (this->_1c6 == 0xff) {
					this->_1c6 = last;
					this->_1c4++;
				}
				if (this->_1c4 >= 1 && this->_1b8 < 21) {
					this->_1b8 += 2;
				}
				func_ov130_021232bc(0x82);
			}
		} else if (this->_1b4 == this->_1b8) {
			this->_1b4 = 0;
			this->_1c6--;
			if (this->_1c6 == 0xff) {
				this->_1c6 = last;
			}
			if (data_ov130_0213acac[this->_1c6] == 0) {
				data_ov130_0213acac[this->_1c6] = 1;
				func_ov130_021232bc(0x83);
				this->_1ac = 90;
				this->_1a8 = 0;
				u16 minigame = data_ov130_02138d0c[this->category * 6 + this->_1c6];
				for (u32 i = 0; i < data_ov130_02137bf0 / sizeof(Unk_ov130_02137df8); i++) {
					if (minigame == data_ov130_02137df8[i]._0) {
						data_ov130_02137df0 = i;
						data_0203d318 = data_ov130_02137df8[i]._0;
						func_ov130_02122780();
						data_ov130_021395ec = data_ov130_02137df8[i]._0;
						data_ov130_02137dec = data_ov130_02137df8[i]._2;
						data_ov130_02137de0 = data_ov130_02137df8[i]._4;
						data_ov130_02137de8 = data_ov130_02137df8[i]._6;
						data_ov130_021395e4 = data_ov130_02137df8[i]._8;
						break;
					}
				}
				this->func_ov130_0212ef70(0);
				data_ov130_0213acb4 = 0;
				func_0201846c(0x81, 0, 0, 1, 0);
				this->soundHandle = 0;
				this->timer = 90;
				this->menuState = 6;
			} else {
				func_ov130_021232bc(0x82);
			}
		}
		break;
	case 6:
		if (this->timer != 0) {
			this->timer--;
			if (this->timer == 0) {
				this->func_ov130_0212ef70(1);
				this->menuState = 7;
			}
		}
		break;
	case 7:
		this->_1a8++;
		if (this->_1a8 != this->_1ac) {
			this->soundHandle = func_ov130_02123108(this->soundHandle, 0x84, 0);
			break;
		}
		if (this->_1c8 == func_ov130_02137460()) {
			if (func_ov130_02137460() < 3) {
				data_ov130_0213acb4 = (Wifi::random() >> 16) % 3;
			} else if (func_ov130_02137460() < 5) {
				data_ov130_0213acb4 = (Wifi::random() >> 16) % 4 + 4;
			} else {
				data_ov130_0213acb4 = (Wifi::random() >> 16) % 5 + 5;
			}
		} else if (func_ov130_02137460() > 2) {
			data_ov130_0213acb4 = (Wifi::random() >> 16) % 3 + 1;
		} else {
			data_ov130_0213acb4 = (Wifi::random() >> 16) % 3;
		}
		func_ov130_021232bc(0x85);
		func_0201846c(0x82, 0, 0, 1, 0);
		func_ov130_021236b0(0x14);
		this->timer = 120;
		this->menuState = 8;
		break;
	case 8:
		if (this->timer != 0) {
			this->timer--;
		}
		if (this->timer == 0) {
			func_ov130_02137450(this->_1c8);
			func_ov130_02137430(this->_1c6);
			MGScene::func_02024ad0(&data_ov130_0213ad08);
			func_ov130_02135230(&data_ov130_0213ad08, 0);
			MGScene::func_02024bec(0x151, 0, 0);
			data_ov130_0213ace4 = 1;
		}
		break;
	}
	return 1;
}

s32 Object332::onDestroy()
{
	return 1;
}

s32 Object332::onCreate()
{
	Nitro::func_02061ac4(1);
	GX_SetBankForOBJ(2);
	GX_SetBankForSubBG(4);
	Nitro::func_0206134c(8);
	REG_POWER_CNT |= 0x8000;
	GX_SetGraphicsMode(1, 0, 0);
	GX_SetOBJVRamModeChar(0x200010);
	GXS_SetOBJVRamModeChar(0x200010);
	this->category = func_ov130_02137480();

	G2_SetBG1Control(0, 0, 2, 6, 0);
	G2_SetBG2Control(0, 0, 1, 4, 0);
	G2_SetBG3Control(0, 0, 0, 4, 0);
	func_02018a3c(Nitro::func_02061fa4(), 0, 15, G2_GetBG1ScrPtr(), 0x264, 0x18, 4);
	this->_1c8 = func_ov130_02137440();
	if (this->category == 4) {
		if (this->_1c8 != 0) {
			func_0201846c(0x84, 0, 0, 1, 0);
		} else {
			func_0201846c(0x83, 0, 0, 1, 0);
		}
	} else if (this->_1c8 != 0) {
		func_0201846c(0x80, 0, 0, 1, 0);
		func_ov130_021236b0(0x12);
	} else {
		func_0201846c(0x7f, 0, 0, 1, 0);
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

	G2S_SetBG0Control(1, 0, 7, 4, 0);
	G2S_SetBG1Control(3, 0, 3, 6, 0);
	G2S_SetBG2Control(1, 0, 1, 4, 0);
	G2S_SetBG3Control(0, 0, 0, 4, 0);
	G2S_SetBG0Priority(0);
	G2S_SetBG1Priority(1);
	G2S_SetBG2Priority(1);
	G2S_SetBG3Priority(1);
	FS::loadFileLZ77(0xd817, Nitro::func_02061f84());
	FS::loadFileLZ77(0xc80d, Nitro::func_02061e34());
	file = FS::loadExtFile(0xc809);
	Nitro::func_02063a88((u32)file, 0, 0x200);
	FS::unloadFile(file);
	this->func_ov130_0212efe4();
	FS::loadFileLZ77(0xd814, G2S_GetBG0ScrPtr());
	FS::loadFileLZ77(0xd80b, Nitro::func_02062244());
	FS::loadFileLZ77(0xd80e, (void *)Nitro::func_02062138());
	FS::loadFileLZ77(0xc807, Nitro::func_0206202c());
	FS::loadFileLZ77(0xc80e, (void *)0x6600000);
	file = FS::loadExtFile(0xc80a);
	Nitro::func_020639b8(file, 0, 0x200);
	FS::unloadFile(file);

	this->menuState = 0;
	this->_1bc = 0;
	this->_1c0 = 0;
	this->_1c6 = func_ov130_02137420();
	for (s32 i = 0; i < data_02088804; i++) {
		this->_064[i].func_ov130_02123b20(i, 0, this->_1c8);
	}
	this->_1c8++;
	func_02023ba8(0, 0);
	func_02023b94(0, 0);
	func_02023b80(0, 0);
	data_0208b594 = 0x1e;
	if (this->category != 4) {
		this->func_ov130_0212f094();
	}
	func_02023b6c(0, 0);
	func_02023b30(0, 0);
	if (this->category == 4) {
		data_0208b590 = 0x1f;
	} else {
		data_0208b590 = 0x1e;
	}
	MGScene::func_02024ad0(&data_ov130_0213ad08);
	func_ov130_02135230(&data_ov130_0213ad08, 0);
	func_02006674(1);
	if (this->category == 4) {
		func_ov130_021236b0(0x1f);
	} else {
		func_ov130_021236b0(0x13);
	}
	return 1;
}

void *Object332::create()
{
	return new Object332();
}

// 0x02138ce4
ObjectProfile Object332_Profile = { Object332::create, 332, 332 };
