#include "Object337.hpp"

struct Unk_ov130_02139604 {
	u16 scene;
	u8 argLow;
	u8 argHigh;
};

extern s32 data_0203996c; // frames since the last update
extern u16 data_0208ae28;
extern u8 data_0208b4c4;
extern u8 data_ov130_02138e2c[];
extern u8 data_ov130_02138e30[];
extern u8 data_ov130_02138e34[];
extern u8 data_ov130_02138e38[];
extern u8 data_ov130_02138e3c[];
extern s16 data_ov130_02138e40[];
extern u8 data_ov130_02138f0c[];
extern s32 data_ov130_021395f4; // kind of record
extern s32 data_ov130_02139600;
extern Unk_ov130_02139604 data_ov130_02139604;
extern u8 data_ov130_0213acb4;
extern u8 data_ov130_0213acd0[4]; // rank of each player
extern u16 data_ov130_0213acd8[4]; // score of each player
extern u8 data_ov130_0213ace0;

extern "C" {
	void func_0200e7b8(s32);
	s32 func_0200e7ac(s32);
	void func_0200e7c4(s32);
	void func_0200ed58();
	s32 func_0200ee40(s32);
	u32 func_02012824(s32, s32);
	void func_020189a8(void *, s32, s32, s32);
	void func_ov130_021227a0(s32);
	s32 func_ov130_0212f084();
	s32 func_ov130_02135304(void *);
	s32 func_ov130_021353a8(void *);
	s32 func_ov130_02137508();
}

void Unk_ov130_02132258::render()
{
	if (func_ov130_021374a0()) {
		drawIcon(this->layout + this->frame, this->x, this->y);
	}
}

void Unk_ov130_02132258::func_ov130_021321bc(s32 type)
{
	this->func_ov130_0212469c(1, data_ov130_02138e30[type], 0x41, 0xc, 0x10);
	this->layout = data_ov130_02138e34[type];
	this->type = type;
}

Unk_ov130_02132258::~Unk_ov130_02132258()
{
}

Unk_ov130_02132258::Unk_ov130_02132258()
{
}

void Unk_ov130_02132408::render()
{
	s32 disabled;
	if (func_ov130_021374e8() == 1) {
		disabled = func_02046c78() == 0 ? 1 : 0;
	} else {
		disabled = func_ov130_021374a0() == 0 ? 1 : 0;
	}
	drawIcon(data_ov130_02138e38[disabled] + this->frame, this->x, this->y);
}

bool Unk_ov130_02132408::func_ov130_021322e0(s32 player)
{
	bool pressed = this->func_ov130_021245d0(player);
	if (pressed) {
		this->func_ov130_021247b8();
		this->enabled = 0;
	}
	return pressed;
}

void Unk_ov130_02132408::func_ov130_02132314()
{
	this->func_ov130_0212456c(this->destination, 0x8000);
}

void Unk_ov130_02132408::func_ov130_02132354()
{
	s16 x;
	if (func_ov130_021374e8() == 1) {
		x = 0x80;
	} else {
		x = 0x68;
	}
	this->destination.set(x << 12, 0xa8000);
	this->func_ov130_0212469c(1, x, 0xd8, 0x60, 0x18);
}

Unk_ov130_02132408::~Unk_ov130_02132408()
{
}

Unk_ov130_02132408::Unk_ov130_02132408()
{
}

void Unk_ov130_021325d4::func_ov130_02132434(s32 difficulty)
{
	s32 icon;
	if (func_ov130_021374e8() == 1) {
		if (func_02046c78()) {
			icon = (this->_4c * 3 + difficulty) * 2 + 0x60;
		} else {
			icon = (this->_4c * 3 + difficulty) * 2 + 0xad;
		}
	} else {
		if (func_ov130_021374a0()) {
			icon = (this->_4c * 3 + difficulty) * 2 + 0x60;
		} else {
			icon = (this->_4c * 3 + difficulty) * 2 + 0xad;
		}
	}
	drawIcon(icon + this->frame, this->x, this->y);
}

void Unk_ov130_021325d4::func_ov130_021324e8()
{
	this->func_ov130_0212456c(this->destination, 0x20000);
}

void Unk_ov130_021325d4::func_ov130_02132528(s32 arg0)
{
	this->destination.set(0x80000, 0x68000);
	this->func_ov130_0212469c(1, -0x80, 0x68, 0x50, 0xc);
	this->_4c = arg0;
}

Unk_ov130_021325d4::~Unk_ov130_021325d4()
{
}

Unk_ov130_021325d4::Unk_ov130_021325d4()
{
}

void Unk_ov130_02132770::render()
{
	if ((func_ov130_021374e8() == 2 && func_ov130_021374a0()) || (func_ov130_021374e8() == 1 && func_02046c78())) {
		drawIcon(data_ov130_02138e2c[this->side] + this->frame, this->x, this->y);
	}
}

void Unk_ov130_02132770::func_ov130_0213266c()
{
	this->func_ov130_0212456c(this->destination, 0x20000);
}

void Unk_ov130_02132770::func_ov130_021326ac(s32 side)
{
	s32 x = data_ov130_02138e40[side];
	this->destination.set(x << 12, 0x6c000);
	this->func_ov130_0212469c(1, x - 0x100, 0x6c, 0xc, 0x10);
	this->side = side;
}

Unk_ov130_02132770::~Unk_ov130_02132770()
{
}

Unk_ov130_02132770::Unk_ov130_02132770()
{
}

void Unk_ov130_021328d4::render()
{
	s32 offset;
	if (this->value == 9) {
		func_ov130_02126290(data_02042590[0x23], this->x, this->y);
		offset = 0x10;
	} else {
		offset = 0;
	}
	drawIcon((this->value + 1) % 10 + 0x22, this->x + offset, this->y);
	func_ov130_02126290(data_02042590[0x22], this->x + offset + 0x10, this->y);
}

void Unk_ov130_021328d4::func_ov130_02132844(s32 value)
{
	this->func_ov130_0212469c(0, value == 9 ? 0x7c : 0x80, 0x44, 0, 0);
	this->value = value;
}

Unk_ov130_021328d4::~Unk_ov130_021328d4()
{
}

Unk_ov130_021328d4::Unk_ov130_021328d4()
{
}

void Unk_ov130_02132994::render()
{
	func_ov130_02126290(data_02042590[0x33], this->x, this->y);
}

void Unk_ov130_02132994::func_ov130_02132914(s32 value)
{
	this->func_ov130_0212469c(0, value == 9 ? 0x68 : 0x70, 0x44, 0, 0);
}

Unk_ov130_02132994::~Unk_ov130_02132994()
{
}

Unk_ov130_02132994::Unk_ov130_02132994()
{
}

void Unk_ov130_02132a9c::render()
{
	drawIcon(this->rank + 0x35, this->x - 0x58, this->y + 8);
	drawIcon(this->player, this->x, this->y);
}

void Unk_ov130_02132a9c::func_ov130_02132a00(s32 player, s32 rank)
{
	this->func_ov130_0212469c(0, 0x80, 0x20, 0, 0);
	this->player = player;
	s32 last = data_02088804 - 1;
	if (rank > last) {
		this->rank = last;
	} else {
		this->rank = rank;
	}
}

Unk_ov130_02132a9c::~Unk_ov130_02132a9c()
{
}

Unk_ov130_02132a9c::Unk_ov130_02132a9c()
{
}

inline void drawPlain(s32 index, s32 x, s32 y, s32 palette = -1)
{
	s32 icon = index;
	func_ov130_02125c28(0, data_02042590[icon], x, y, palette, -1, 0x1000, 0x1000, 0, -1);
}

void Unk_ov130_02132d8c::render()
{
	s32 score = this->score;
	bool started = false;
	s32 palette;
	if (this->isLocal) {
		this->blinkTimer++;
		if (this->blinkTimer >= 60) {
			this->blinkTimer = 0;
		}
		palette = this->blinkTimer >= 36 ? 5 : 6;
	} else {
		palette = -1;
	}
	if (score >= 100) {
		drawPlain(score / 100 + 4, this->x - 0x10, this->y);
		score %= 100;
		started = true;
	}
	if (started || score >= 10) {
		drawPlain(score / 10 + 4, this->x - 8, this->y);
		score %= 10;
	}
	drawPlain(score % 10 + 4, this->x, this->y);
	drawPlain(this->player + 0x3f, this->x, this->y, palette);
}

void Unk_ov130_02132d8c::func_ov130_02132cd0(s32 player, s32 slot, s32 score)
{
	this->func_ov130_0212469c(0, data_ov130_02138e3c[slot], 0xb8, 0, 0);
	this->player = player;
	this->slot = slot;
	this->score = score;
	if (player != data_020887f0) {
		this->isLocal = 0;
	} else {
		this->isLocal = 1;
	}
	this->blinkTimer = 0;
}

Unk_ov130_02132d8c::~Unk_ov130_02132d8c()
{
}

Unk_ov130_02132d8c::Unk_ov130_02132d8c()
{
}

// Points won for a rank
extern "C" s32 func_ov130_02132dac(s32 rank)
{
	s32 index;
	if (rank >= data_02088804 - 1) {
		index = func_ov130_0212f084() * 4 + 3;
		return data_ov130_02138f0c[index];
	}
	index = rank + func_ov130_0212f084() * 4;
	return data_ov130_02138f0c[index];
}

// Draws the records
void Object337::func_ov130_02132dfc()
{
	switch (data_ov130_021395f4) {
	case 1: {
		s32 i;
		s32 j;
		bool started;
		s32 y;
		s32 x;
		y = 0x38;
		for (i = 0; i < 5; i++) {
			x = 0x67;
			func_ov130_02126290(data_02042590[0x33], x, y);
			func_ov130_02126290(data_02042590[0x2e], x + 0x10, y);
			x += 0x21;
			started = false;
			for (j = 0; j < 6; j++) {
				if (started || this->digits[i][j] != 0 || j == 5) {
					started = true;
					drawIcon(this->digits[i][j] + 4, x, y);
				}
				x += 8;
			}
			y += 0x18;
		}
		break;
	}
	case 2: {
		bool started;
		s32 y;
		s32 x;
		s32 j;
		x = 0x60;
		y = 0x40;
		func_ov130_02126290(data_02042590[0x3c], x, y);
		x += 0x18;
		func_ov130_021262dc(data_02042590[0x2e], x, y, 0, -1);
		started = false;
		for (j = 0; j < 6; j++) {
			if (started || this->digits[0][j] != 0 || j == 5) {
				started = true;
				drawIcon(this->digits[0][j] + 4, x, y);
			}
			x += 8;
		}
		break;
	}
	case 3: {
		s32 i;
		bool started;
		s32 y;
		s32 x;
		s32 j;
		y = 0x38;
		for (i = 0; i < 5; i++) {
			x = 0x88;
			started = false;
			for (j = 0; j < 6; j++) {
				if (started || this->digits[i][j] != 0 || j == 5) {
					started = true;
					drawIcon(this->digits[i][j] + 4, x, y);
				}
				x += 8;
			}
			y += 0x18;
		}
		break;
	}
	case 5: {
		s32 i;
		bool started;
		s32 y;
		s32 x;
		s32 j;
		y = 0x38;
		for (i = 0; i < 5; i++) {
			x = 0x80;
			started = false;
			for (j = 0; j < 6; j++) {
				if (started || this->digits[i][j] != 0 || j == 5) {
					started = true;
					drawIcon(this->digits[i][j] + 4, x, y);
				}
				x += 8;
				if (j == 1 && started) {
					func_ov130_02126290(data_02042590[0x2c], x, y);
					x += 8;
				} else if (j == 3 && started) {
					func_ov130_02126290(data_02042590[0x2d], x, y);
					x += 8;
				}
			}
			y += 0x18;
		}
		break;
	}
	}
}

// Splits the records into digits
void Object337::func_ov130_0213311c()
{
	s32 i;
	s32 j;
	u32 value;
	u32 divisor;
	switch (data_ov130_021395f4) {
	case 1:
		for (i = 0; i < 5; i++) {
			value = func_02012824(data_ov130_02137de8, i);
			divisor = 100000;
			for (j = 0; j < 6; j++) {
				this->digits[i][j] = value / divisor;
				value %= divisor;
				divisor /= 10;
			}
		}
		break;
	case 2:
		value = func_02012824(data_ov130_02137de8, 0);
		divisor = 100000;
		for (j = 0; j < 6; j++) {
			this->digits[0][j] = value / divisor;
			value %= divisor;
			divisor /= 10;
		}
		break;
	case 3:
		for (i = 0; i < 5; i++) {
			value = func_02012824(data_ov130_02137de8, i);
			divisor = 100000;
			for (j = 0; j < 6; j++) {
				this->digits[i][j] = value / divisor;
				value %= divisor;
				divisor /= 10;
			}
		}
		break;
	case 5:
		for (i = 0; i < 5; i++) {
			u32 frames = func_02012824(data_ov130_02137de8, i);
			value = frames / 60;
			divisor = 1000;
			for (j = 0; j < 4; j++) {
				this->digits[i][j] = value / divisor;
				value %= divisor;
				divisor /= 10;
			}
			value = frames % 60 * 100 / 60;
			this->digits[i][j] = value / 10;
			this->digits[i][j + 1] = value % 10;
		}
		break;
	}
}

void Object337::func_ov130_021333b0()
{
	drawIcon(this->blinkTimer < 20 ? 0x30 : 0x31, 0x18, 0xa0);
}

s32 Object337::onRender()
{
	if (func_ov130_02137508() == 2) {
		for (s32 i = 0; i < data_02088804; i++) {
			this->_0c4[i].render();
		}
		this->_25c.render();
		this->_29c.render();
		if (this->_4bc == 1) {
			if (data_ov130_021395e4 != 0) {
				if (this->difficulty < 2) {
					this->_2e0.render();
				}
				if (this->difficulty != 0) {
					this->_330.render();
				}
				this->_380.func_ov130_02132434(this->difficulty);
			}
			if (func_ov130_021374e8() == 2) {
				if (this->rounds < 9) {
					this->_420.render();
				}
				if (this->rounds > 2) {
					this->_468.render();
				}
			}
			this->_3d0.render();
		}
	} else {
		this->func_ov130_02132dfc();
		if (this->_4bc != 0 && this->_064.isStopped()) {
			this->func_ov130_021333b0();
		}
	}
	this->_064.render();
	return 1;
}

s32 Object337::onUpdate()
{
	if (this->_4cc > 0) {
		this->_4cc--;
		if (this->_4cc <= 0) {
			func_ov130_021236b0(0x15);
			if (isSessionOpen()) {
				func_0200ed58();
			}
		} else {
			return 1;
		}
	}
	if (this->_4c4 != 0) {
		this->_4c4--;
	}
	if (this->_4b8 == 0) {
		if (isSessionOpen()) {
			if (this->_4b4 == 0) {
				this->_4b4 = func_0200ee40(-1);
			}
			if (this->_4b4 == 0 || !isLinked()) {
				this->_4c6--;
				if (this->_4c6 <= 0) {
					requestReset();
				}
				return 1;
			}
		}
		this->_4b8 = 1;
	}
	if (func_ov130_02135304(&data_ov130_0213ad08) || !func_ov130_021353a8(&data_ov130_0213ad08)) {
		return 1;
	}
	this->_064.update();
	if (func_ov130_02137508() == 2) {
		if (this->_4c4 != 0) {
			return 1;
		}
		if (this->_4bc == 0) {
			if (!func_0200e7ac(0)) {
				func_0200e7c4(0);
				return 1;
			}
			func_0200e7b8(0);
			this->_4bc = 1;
			if (data_ov130_021395e4 != 0) {
				this->_2e0.func_ov130_0213266c();
				this->_330.func_ov130_0213266c();
				this->_380.func_ov130_021324e8();
			}
			this->_3d0.func_ov130_02132314();
			if (func_ov130_021374e8() == 2) {
				this->_064._58 = 1;
			}
		}
		s32 player = func_ov130_021374e8() == 1 ? 0 : func_ov130_021374c8();
		this->_3d0.update();
		if (data_ov130_021395e4 != 0) {
			this->_2e0.update();
			this->_330.update();
			this->_380.update();
			if (this->_380.func_ov130_021245d0(player)) {
				this->difficulty++;
				if (this->difficulty >= 3) {
					this->difficulty = 0;
				}
				this->_4c9 = 8;
				this->_4ca = 1;
				this->_380.func_ov130_02124794();
				func_ov130_021232bc(6);
			} else if (this->difficulty < 2 && this->_2e0.func_ov130_021245d0(player)) {
				this->difficulty++;
				this->_4c9 = 8;
				this->_4ca = 1;
				this->_2e0.func_ov130_02124794();
				func_ov130_021232bc(6);
			} else if (this->difficulty != 0 && this->_330.func_ov130_021245d0(player)) {
				this->difficulty--;
				this->_4c9 = 8;
				this->_4ca = 2;
				this->_330.func_ov130_02124794();
				func_ov130_021232bc(6);
			}
		}
		if (func_ov130_021374e8() == 2) {
			this->_420.update();
			this->_468.update();
			if (this->rounds < 9 && this->_420.func_ov130_021245d0(player)) {
				this->rounds++;
				this->_25c.func_ov130_02132914(this->rounds);
				this->_29c.func_ov130_02132844(this->rounds);
				this->_420.func_ov130_02124794();
				func_ov130_021232bc(6);
			} else if (this->rounds > 2 && this->_468.func_ov130_021245d0(player)) {
				this->rounds--;
				this->_25c.func_ov130_02132914(this->rounds);
				this->_29c.func_ov130_02132844(this->rounds);
				this->_468.func_ov130_02124794();
				func_ov130_021232bc(6);
			}
		}
		if (!this->_2e0.isMoving() && !this->_330.isMoving() && !this->_380.isMoving() && !this->_3d0.isMoving() && !this->_064.isMoving()) {
			if (this->_3d0.func_ov130_021322e0(player)) {
				if (func_ov130_021374e8() == 2) {
					data_ov130_0213acb4 = this->rounds;
				}
				data_ov130_02139600 = this->difficulty;
				MGScene::func_02024ad0(&data_ov130_0213ad08);
				func_ov130_02135230(&data_ov130_0213ad08, 0);
				MGScene::func_02024bec(data_0203d318, 0, 0);
				func_ov130_021232bc(15);
			} else if (this->_064.func_ov130_021242c4(player)) {
				MGScene::func_02024ad0(&data_ov130_0213ad08);
				func_ov130_02135230(&data_ov130_0213ad08, 1);
				MGScene::func_02024bec(0x150, 0, 0);
				func_ov130_021232bc(31);
			}
		}
	} else {
		if (this->_4c4 != 0) {
			return 1;
		}
		if (this->_4ce == 0) {
			this->_064._58 = 1;
			this->_4ce = 1;
			return 1;
		}
		if (this->_064.isStopped()) {
			this->_4bc = 1;
			this->blinkTimer++;
			if (this->blinkTimer >= 40) {
				this->blinkTimer = 0;
			}
			if (this->_064.func_ov130_021242c4(-1)) {
				MGScene::func_02024ad0(&data_ov130_0213ad08);
				func_ov130_02135230(&data_ov130_0213ad08, 1);
				MGScene::func_02024bec(0x153, 0, 0);
				func_ov130_021232bc(31);
			} else if (isTouchTriggered(data_0208b4c4)) {
				MGScene::func_02024ad0(&data_ov130_0213ad08);
				func_ov130_02135230(&data_ov130_0213ad08, 0);
				MGScene::func_02024bec(data_ov130_02139604.scene, data_ov130_02139604.argHigh << 8 | data_ov130_02139604.argLow, 0);
				func_ov130_021232bc(15);
			}
		}
	}
	return 1;
}

s32 Object337::onDestroy()
{
	return 1;
}

s32 Object337::onCreate()
{
	if (this->created == 0) {
		data_ov130_0213ace0 = 0;
		MGScene::func_02024ee0();
		Nitro::func_02061ac4(1);
		GX_SetBankForOBJ(2);
		GX_SetBankForSubBG(4);
		Nitro::func_0206134c(8);
		REG_POWER_CNT |= 0x8000;
		GX_SetGraphicsMode(1, 0, 0);
		GX_SetOBJVRamModeChar(0x200010);
		GXS_SetOBJVRamModeChar(0x200010);

		G2_SetBG1Control(0, 0, 3, 6, 0);
		G2_SetBG2Control(0, 0, 2, 4, 0);
		G2_SetBG3Control(1, 0, 0, 4, 0);
		u8 localPlayer = data_020887f0;
		FS::loadFileLZ77(0xc80d, Nitro::func_02061f2c());
		void *file = FS::loadExtFile(0xc809);
		Nitro_::func_02063af0((u16 *)file, 0, 0x200);
		FS::unloadFile(file);
		FS::loadFileLZ77(0xd802, Nitro::func_020621b8());
		FS::loadFileLZ77(0xc807, Nitro::func_020620ac());
		u8 *dest = (u8 *)Nitro::func_020620ac() + 0x800;
		FS::loadFileLZ77(0xc808, dest);
		FS::loadFileLZ77(0xc80e, (void *)0x6400000);
		file = FS::loadExtFile(0xc80a);
		Nitro::func_02063a20(file, 0, 0x200);
		FS::unloadFile(file);

		G2S_SetBG0Control(3, 0, 8, 6, 0);
		G2S_SetBG1Control(0, 0, 4, 4, 0);
		G2S_SetBG2Control(0, 0, 2, 4, 0);
		G2S_SetBG3Control(1, 0, 0, 4, 0);
		if (func_ov130_02137508() == 2) {
			FS::loadFileLZ77(0xd80a, (void *)Nitro::func_02062138());
		} else {
			if (data_ov130_021395f4 != 2) {
				FS::loadFileLZ77(0xd806, (void *)Nitro::func_02062138());
			} else {
				FS::loadFileLZ77(0xd807, (void *)Nitro::func_02062138());
			}
			FS::loadFileLZ77(0xc808, (u8 *)Nitro::func_0206202c() + 0x800);
			FS::loadFileLZ77(0xd809, Nitro::func_02062244());
		}
		FS::loadFileLZ77(0xc807, Nitro::func_0206202c());
		FS::loadFileLZ77(0xc80d, Nitro::func_02061e34());
		file = FS::loadExtFile(0xc809);
		Nitro::func_02063a88((u32)file, 0, 0x200);
		FS::unloadFile(file);
		FS::loadFileLZ77(0xc80e, (void *)0x6600000);
		file = FS::loadExtFile(0xc80a);
		Nitro::func_020639b8(file, 0, 0x200);
		FS::unloadFile(file);
		func_02023ba8(0, 0);
		func_02023b94(0, 0);
		func_02023b80(0, 0);
		data_0208b594 = 0x1e;
		func_02023b6c(0, 0);
		func_02023b58(0, 0);
		func_02023b44(0, 0);
		func_02023b30(0, 0);
		data_0208b590 = 0x1c;
		func_02006674(1);
		func_02018a3c(Nitro::func_02061fa4(), 0, 15, G2_GetBG1ScrPtr(), 0x22, 0x1c, 2);
		func_0201846c(data_ov130_02137dec, 0, 0, 1, 0);
		func_020189a8(G2_GetBG1ScrPtr(), 0xc2, 0x1c, 0xc);
		func_0201846c(data_ov130_02137de0, data_0208ae28, 0, 0, 0);
		func_02018a3c(G2S_GetBG1ScrPtr(), 0, 0, G2S_GetBG0ScrPtr(), 0, 0x20, 0x20);

		if (func_ov130_02137508() == 2) {
			for (u8 i = 0; i < data_02088804; i++) {
				u8 slot = 0;
				while (i != data_ov130_0213accc[slot]) {
					slot++;
				}
				this->_0c4[i].func_ov130_02132cd0(i, slot, data_ov130_0213acd8[i]);
			}
			if (func_ov130_021374e8() == 1) {
				this->_214.func_ov130_02132a00(localPlayer, data_ov130_0213acd0[localPlayer]);
			} else {
				this->rounds = 4;
				data_ov130_0213acb4 = this->rounds;
				this->_420.func_ov130_021321bc(1);
				this->_468.func_ov130_021321bc(0);
			}
			this->_25c.func_ov130_02132914(func_ov130_0212f084());
			this->_29c.func_ov130_02132844(func_ov130_0212f084());
			this->_3d0.func_ov130_02132354();
			if (data_ov130_021395e4 != 0) {
				this->_2e0.func_ov130_021326ac(1);
				this->_330.func_ov130_021326ac(0);
				this->_380.func_ov130_02132528(data_ov130_021395e4 - 1);
			}
			this->_064.func_ov130_021243c4(0xe8, 0xaa, func_ov130_021374a0(), 0);
		} else {
			this->func_ov130_0213311c();
			this->_064.func_ov130_021243c4(0xe8, 0xaa, true, 0);
			this->_4ce = 0;
		}
		this->difficulty = 1;
		if (func_ov130_02137508() == 2) {
			this->_4c4 = 120;
		} else {
			this->_4c4 = 1;
		}
		this->blinkTimer = 0;
		this->_4b8 = 0;
		this->_4bc = 0;
		this->_4c6 = 60 / data_0203996c * 40;
		this->created = 1;
		if (isSessionOpen()) {
			this->_4b4 = 0;
			this->_4cc = 2;
		} else {
			func_ov130_021227a0(0);
			this->_4b4 = 1;
			this->_4cc = 2;
		}
	}
	MGScene::func_02024ad0(&data_ov130_0213ad08);
	return 1;
}

void Object337::pendingDestroy()
{
	func_0200e7b8(0);
}

void *Object337::create()
{
	return new Object337();
}

Object337::Object337()
{
	this->created = 0;
}

// 0x02138e44
ActorProfile Object337_Profile = { Object337::create, 337, 337, NULL };

Unk_ov130_0213200c::Unk_ov130_0213200c()
{
}
