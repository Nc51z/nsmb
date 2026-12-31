#include "Object18.hpp"
#include "Player/PlayerBase.hpp"

extern "C" void func_020210dc(u32);
extern "C" void func_0201dbcc(void *, s32, s32, s32, s32);
extern "C" s32 func_0201da70(void *, s32, s32);

extern void *data_ov052_0215c4c0[];
extern void *data_ov052_0215c54c[];
extern u8 data_ov052_0215c4ec[];
extern u8 data_ov052_0215c50c[];
extern "C" u32 func_02020260(u8);
extern "C" s32 func_020204c0(s32);
extern u32 data_ov000_020ca8c0;
extern s32 data_ov010_0212780c[];
extern u8 *data_ov010_0212771c[];

extern "C" bool func_ov000_020ae5c4(u32);
extern "C" s32 func_0201e020(u32);
extern "C" void func_02011f04(s32);
extern "C" s32 func_02020178(s8);
extern "C" s32 func_0202013c(s8);
class StageLayout {
public:
	void func_ov000_020ae454(u32);
};
extern u32 data_02088b78;
extern u8 data_ov000_020ca898;
extern u8 data_ov000_020ca880;
static inline bool isMultiplayer()
{
	return data_02085a84 != 0;
}

static inline bool isVsMode()
{
	return data_02085a84 != 0;
}
extern "C" void func_0200d87c(void *, s32, s32, s32, u32, u32, Vec3_32 *, u32, void *, u32);
extern "C" void func_02009a98(u32, u32);
extern "C" void func_0204e52c(u32);
extern "C" void func_ov052_02159508();
extern "C" void func_ov052_021594c4();
extern s32 data_ov010_021277e0[];
extern u8 data_ov053_0216f6ec[];
extern u8 data_02089506[];

static inline bool isReleased(u32 key)
{
	return (data_02089506[data_02085a7c] & key) == 0;
}

extern void *data_ov010_021276e4[];
extern u32 data_ov010_02127704[];
extern void *data_ov010_02127754[];
extern u32 data_ov010_0212774c[];
extern void *data_ov010_02127764[];
extern u32 data_ov010_0212770c[];

void *Object18::create()
{
	return new Object18();
}

s32 Object18::onCreate()
{
	u32 options = this->settings;
	this->_124 = options & 0xf;
	this->_13c = (options >> 4) & 1;
	this->_128 = this->_124;
	if (this->_13c != 0) {
		this->_168 = 3;
	} else {
		this->_168 = 1;
	}
	this->actorCategory = 0x80;
	this->scale.set(0x1000);
	if (options == 0 && !isMultiplayer()) {
		data_02088b78 = 0;
	}
	static void (Object18::*handlers[7])() = {
		&Object18::func_ov010_020fc54c,
		&Object18::func_ov010_020fc214,
		&Object18::func_ov010_020fbfdc,
		&Object18::func_ov010_020fbcf8,
		&Object18::func_ov010_020fbc2c,
		&Object18::func_ov010_020fba00,
		&Object18::func_ov010_020fb9e0,
	};
	(this->*handlers[this->_124])();
	return true;
}

s32 Object18::onDestroy()
{
	if (isVsMode()) {
		func_ov052_021594c4();
	}
	return 1;
}

void Object18::pendingDestroy()
{
}

s32 Object18::onRender()
{
	static void (Object18::*renderStates[])() = {
	    &Object18::func_ov010_020fc548,
	    &Object18::func_ov010_020fc1c0,
	    &Object18::func_ov010_020fbf60,
	    &Object18::func_ov010_020fbcb4,
	    &Object18::func_ov010_020fbbe0,
	    &Object18::func_ov010_020fc1c0,
	    &Object18::func_ov010_020fbf60,
	};
	(this->*renderStates[this->_124])();
	return 1;
}

s32 Object18::onUpdate()
{
	static void (Object18::*updateStates[])() = {
	    &Object18::func_ov010_020fc2b4,
	    &Object18::func_ov010_020fc050,
	    &Object18::func_ov010_020fbd30,
	    &Object18::func_ov010_020fbc5c,
	    &Object18::func_ov010_020fba20,
	    &Object18::func_ov010_020fb998,
	    &Object18::func_ov010_020fb948,
	};
	(this->*updateStates[this->_124])();
	return 1;
}

void Object18::func_ov010_020fc54c()
{
	this->_12c = 0;
	this->_130 = 0;
	this->_138 = 3;
	this->_134 = 0x1e;
	this->scale.set(0);
}

void Object18::func_ov010_020fc548()
{
}

void Object18::func_ov010_020fc2b4()
{
	if (this->_12c == 0) {
		if (!GlobalFader.isComplete()) {
			return;
		}
		this->_134--;
		if (this->_134 != 0) {
			return;
		}
		if (!isMultiplayer()) {
			this->_12c = 1;
			this->_134 = 0xa;
		} else {
			this->_12c = 2;
		}
	} else if (this->_12c == 1) {
		this->_134--;
		if (this->_134 == 0) {
			this->_12c = 3;
		}
	} else if (this->_12c == 2) {
		if (func_ov000_020ae5c4(data_ov000_020cad40)) {
			this->_12c = 3;
		}
	} else if (this->_12c == 3) {
		if (!isMultiplayer()) {
			data_02088b78 = 1;
			func_02011f04(func_0201e020(data_02085a7c));
			PlayerBase *player = (PlayerBase *)Game::getPlayer(data_02085a7c);
			if (func_02020178((s8)data_02085a7c) > 0x3c) {
				player->func_ov011_0212b740(2);
			} else if (func_0202013c((s8)data_02085a7c) != 0) {
				player->func_ov011_0212b740(3);
			}
		}
		this->_12c = 4;
	} else if (this->_12c == 4) {
		if ((data_ov000_020ca8d0 & 0x4000) != 0 || isMultiplayer()) {
			Stage::actorFreezeFlag = 0;
		} else {
			Stage::actorFreezeFlag &= ~2;
			data_ov000_020ca8d0 |= 0x2000;
		}
		data_ov000_020ca898 &= ~1;
		this->_12c = 6;
		this->_134 = 1;
	} else if (this->_12c == 6) {
		((StageLayout *)data_ov000_020cad40)->func_ov000_020ae454(data_02085a7c);
		this->_134--;
		if (this->_134 != 0) {
			return;
		}
		data_ov000_020ca880 &= ~8;
		this->destroy();
	}
}

void Object18::func_ov010_020fc214()
{
	this->position.x = 0x180000;
	this->_12c = 0;
	this->_130 = 0;
	if (isVsMode()) {
		this->_144 = data_ov010_02127754[this->_13c];
		func_02009a98(data_ov010_0212774c[this->_13c], 0);
	} else {
		this->_144 = data_ov010_02127764[this->_13c];
		func_02009a98(data_ov010_0212770c[this->_13c], 0);
	}
}

void Object18::func_ov010_020fc1c0()
{
	func_0200d87c(this->_144, this->position.x >> 12, this->position.y, 0, this->_168, 0, &this->scale, 0, 0, 0);
	this->func_ov010_020fb5f4();
}

void Object18::func_ov010_020fc050()
{
	if (this->_12c == 0) {
		this->position.x -= 0xc000;
		if (this->position.x <= 0x80000) {
			this->position.x = 0x80000;
			this->_134 = 0x14;
			this->_12c = 1;
		}
	} else if (this->_12c == 1) {
		this->_134--;
		if (this->_134 == 0) {
			this->_12c = 2;
		}
	} else if (this->_12c == 2) {
		if (!this->func_ov010_020fb900(data_ov010_0212780c, data_ov010_0212771c[this->_13c])) {
			return;
		}
		if (this->_13c != 0) {
			this->_168 = 3;
		} else {
			this->_168 = 1;
		}
		if (this->_128 == 4) {
			this->_169 = 1;
			this->_12c = 5;
		} else {
			this->_12c = 3;
		}
	} else if (this->_12c == 3) {
		if ((data_ov000_020ca8c0 & 0x4000) != 0) {
			this->_12c = 4;
		}
	} else if (this->_12c == 4) {
		this->position.x -= 0xc000;
		if (this->position.x <= -0x80000) {
			this->_12c++;
		}
	} else if (this->_12c == 5) {
		if (!isReleased(8)) {
			this->destroy();
		}
	}
}

void Object18::func_ov010_020fbfdc()
{
	this->_140 = (this->position.y + 0x10) << 12;
	this->position.x = 0x80000;
	this->position.y = -0x14000;
	this->velH = 0;
	this->_12c = 0;
	this->_130 = 0;
	this->_134 = 0x14;
	this->_144 = data_ov010_021276e4[this->_13c];
	func_02009a98(data_ov010_02127704[this->_13c], 0);
}

void Object18::func_ov010_020fbf60()
{
	s32 x = this->position.x;
	s32 y = this->position.y;
	u16 offset[2];
	offset[0] = 0;
	offset[1] = 0x10;
	this->scale.x = ((0x1000 - this->scale.y) >> 2) + 0x1000;
	func_0200d87c(this->_144, x >> 12, y >> 12, 0, this->_168, 0, &this->scale, 0, offset, 0);
	this->func_ov010_020fb5f4();
}

void Object18::func_ov010_020fbd30()
{
	if (this->_12c == 0) {
		this->_134--;
		if (this->_134 != 0) {
			return;
		}
		this->_12c = 1;
		func_020210dc(8);
	} else if (this->_12c == 1) {
		this->velH += 0x900;
		if (this->velH > 0x10000) {
			this->velH = 0x10000;
		}
		this->position.y += this->velH;
		if (this->position.y >= this->_140) {
			this->position.y = this->_140;
			this->_134 = 0x14;
			this->_12c = 2;
		}
	} else if (this->_12c == 2) {
		if (Math::expLerp(&this->scale.y, 0x800, 0x400, 0x800, 0x40) != 0) {
			return;
		}
		func_0201dbcc(this->_148, 0x400, 0x180, 0x8000, 0x7fffffff);
		this->_12c = 3;
	} else if (this->_12c == 3) {
		this->scale.y = func_0201da70(this->_148, 0x10000, 0) >> 4;
		if (this->_167 == 0) {
			return;
		}
		if (this->_128 == 4) {
			this->_169 = 1;
			this->_12c = 8;
		} else {
			this->_12c = 6;
		}
	} else if (this->_12c == 6) {
		if ((data_ov000_020ca8c0 & 0x4000) != 0) {
			this->velH = 0;
			this->_12c = 7;
		}
	} else if (this->_12c == 7) {
		this->velH += 0x900;
		if (this->velH > 0x10000) {
			this->velH = 0x10000;
		}
		this->position.y += this->velH;
		if (this->position.y >= 0x100000) {
			this->_12c++;
		}
	} else if (this->_12c == 8) {
		if (!isReleased(8)) {
			this->destroy();
		}
	}
}

void Object18::func_ov010_020fbcf8()
{
	this->_130 = 0;
	s32 scale = data_ov010_021277e0[this->_130];
	this->scale.x = scale;
	this->scale.y = scale;
	this->scale.z = scale;
	func_02009a98(0x697, 0);
}

void Object18::func_ov010_020fbcb4()
{
	func_0200d87c(data_ov053_0216f6ec, 0x80, 0x60, 0, 0, 0, &this->scale, 0, 0, 0);
}

void Object18::func_ov010_020fbc5c()
{
	if ((BOOL)((data_02089506[data_02085a7c] & 8) == 0) != FALSE) {
		this->func_ov010_020fb900(data_ov010_021277e0, NULL);
	} else {
		Base::destroy();
	}
}

void Object18::func_ov010_020fbc2c()
{
	this->_144 = data_ov053_0216f6ec;
	this->_140 = 0x5c;
	this->_169 = 0;
	func_02009a98(0x697, 0);
}

void Object18::func_ov010_020fbbe0()
{
	func_0200d87c(this->_144, 0x80, this->_140, 0, 0, 0, &this->scale, 0, 0, 0);
	this->func_ov010_020fb5f4();
}

void Object18::func_ov010_020fba20()
{
	if (this->_12c == 0) {
		if (this->func_ov010_020fb900(data_ov010_021277e0, NULL)) {
			this->_12c = 1;
			this->_134 = 0x3c;
		}
	} else if (this->_12c == 1) {
		this->_134--;
		if (this->_134 != 0) {
			return;
		}
		this->_12c = 2;
		s32 other;
		s32 player = data_02085a7c;
		other = player ^ 1;
		if (func_020204c0(player) == func_020204c0(other)) {
			this->_130 = 0;
			this->scale.set(data_ov010_021277e0[this->_130]);
			this->_140 = 0x44;
			func_02011e7c(8, 0);
		} else if (func_020204c0(player) < func_020204c0(other)) {
			this->_124 = 1;
			this->func_ov010_020fc214();
			this->position.y = 0x44;
			func_02011e7c(4, 0);
		} else {
			this->_124 = 2;
			this->func_ov010_020fbfdc();
			this->_140 = 0x44000;
			func_02011e7c(8, 0);
		}
		func_0204e52c(0x100);
	} else if (this->_12c == 2) {
		if (!isReleased(8)) {
			this->destroy();
			return;
		}
		if (this->_169 != 0) {
			return;
		}
		if (this->func_ov010_020fb900(data_ov010_021277e0, NULL)) {
			this->_169 = 1;
		}
	}
}

void Object18::func_ov010_020fba00()
{
	this->_134 = 0x3c;
	this->func_ov010_020fc214();
	this->position.y = 0x44;
}

void Object18::func_ov010_020fb9e0()
{
	this->func_ov010_020fbfdc();
	this->_140 = 0x44000;
	this->_134 = 0x3c;
}

void Object18::func_ov010_020fb998()
{
	if (this->_134 != 0) {
		this->_134--;
		return;
	}
	this->_124 = 1;
	func_02011e7c(4, 0);
	func_0204e52c(0x100);
	func_ov052_02159508();
}

void Object18::func_ov010_020fb948()
{
	if (this->_134 != 0) {
		this->_134--;
		return;
	}
	this->_134 = 0x14;
	this->_124 = 2;
	func_02011e7c(8, 0);
	func_0204e52c(0x100);
	func_ov052_02159508();
}

bool Object18::func_ov010_020fb900(s32 *scales, u8 *arg1)
{
	s32 scale = scales[this->_130];
	if (scale != 0) {
		this->scale.x = scale;
		this->scale.y = scale;
		this->scale.z = scale;
		if (arg1 != NULL) {
			this->_168 = arg1[this->_130];
		}
		this->_130++;
		return false;
	}
	return true;
}

void Object18::func_ov010_020fb5f4()
{
	if (this->_169 == 0) {
		return;
	}
	s32 player = 0;
	if (func_02020260(0) == 1) {
		player = 1;
	}
	s32 count = func_020204c0(player);
	s32 otherCount = func_020204c0(player ^ 1);
	s32 x;
	s32 tens = (count / 10) % 10;
	if (tens != 0) {
		x = 0x32;
	} else {
		x = 0x38;
	}
	func_0200d87c(data_ov052_0215c4c0[0], x, 0x78, 0, 0, 0, 0, 0, 0, 0);
	func_0200d87c(data_ov052_0215c4c0[2], x + 0x10, 0x78, 0, 0, 0, 0, 0, 0, 0);
	x += 0x1d;
	if (tens != 0) {
		func_0200d87c(data_ov052_0215c54c[tens], x, 0x78, 0, 0, 0, 0, 0, 0, 0);
		x += 0xe;
	}
	func_0200d87c(data_ov052_0215c54c[count % 10], x, 0x78, 0, 0, 0, 0, 0, 0, 0);
	func_0200d87c(data_ov052_0215c4ec, 0x2c, 0x64, 0, 0, 0, 0, 0, 0, 0);
	if (tens != 0) {
		x = 0x90;
	} else {
		x = 0x98;
	}
	func_0200d87c(data_ov052_0215c4c0[1], x, 0x78, 0, 0, 0, 0, 0, 0, 0);
	func_0200d87c(data_ov052_0215c4c0[2], x + 0x10, 0x78, 0, 0, 0, 0, 0, 0, 0);
	x += 0x1d;
	s32 otherTens = (otherCount / 10) % 10;
	if (otherTens != 0) {
		func_0200d87c(data_ov052_0215c54c[otherTens], x, 0x78, 0, 0, 0, 0, 0, 0, 0);
		x += 0xe;
	}
	func_0200d87c(data_ov052_0215c54c[otherCount % 10], x, 0x78, 0, 0, 0, 0, 0, 0, 0);
	func_0200d87c(data_ov052_0215c50c, 0x90, 0x64, 0, 0, 0, 0, 0, 0, 0);
}

u32 Object18::func_ov010_020fb5dc(u32 arg0, u32 arg1, u32 arg2)
{
	return (arg0 & 0xf) | ((arg1 & 1) << 4) | ((arg2 & 1) << 15);
}

Object18::~Object18()
{
}
