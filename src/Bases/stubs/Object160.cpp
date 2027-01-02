#include "Object160.hpp"
#include "../Player/PlayerActor.hpp"

extern Object160 *data_ov054_021718a4;
extern UnkSprite_160 *data_ov054_0216e294;
extern void *data_ov054_0216e298;
extern void *data_ov054_0216e29c;
extern UnkSprite_160 *data_ov054_0216e358[];
extern Object160::State data_ov054_021718b8[5];
extern Object160::StateFunction data_ov054_021718a8[2];

extern "C" {
	extern s32 data_0208770c;
	extern s32 data_020876fc;
	extern u8 data_ov000_020ca870;
	extern u32 data_ov000_020ca8c0;
	void func_0200d87c(void *, s32, s32, s32, u32, u32, Vec2_32 *, u32, void *, u32);
	s32 func_0202013c(s8);
	s16 func_02020114(s8);
	void func_ov010_020d0d18(Vec3_32 *, Vec3_32 *);
}


void Object160::func_ov054_0215f6d8()
{
	this->_07a = this->_078;
	if (this->_080 == 0) {
		this->_088 = -1;
		this->func_ov054_0215fa0c(1);
	}
}

void Object160::func_ov054_0215f710()
{
	if (this->_080 > 0) {
		this->_07c = (this->_07c + 1) & 1;
	} else {
		this->func_ov054_0215fa4c(0);
	}
}

void Object160::func_ov054_0215f794()
{
	if (this->_080 == 0) {
		if (this->_078 > -0x14) {
			this->_078 -= 2;
		}
		if (this->_078 == -0x14) {
			this->func_ov054_0215fa4c(0);
		}
	}
}

void Object160::func_ov054_0215f92c()
{
	if (this->_078 < 0) {
		this->_078 += 2;
	}
	if (this->_078 == 0) {
		this->func_ov054_0215fa4c(2);
	}
}

void *Object160::create()
{
	return new Object160();
}

Object160::Object160()
{
}

Unk_ov054_0215fea4::Unk_ov054_0215fea4()
{
}

Object160::State data_ov054_021718b8[5] = {
	{ &Object160::func_ov054_0215f9dc, &Object160::func_ov054_0215f974 },
	{ &Object160::func_ov054_0215f964, &Object160::func_ov054_0215f92c },
	{ NULL, &Object160::func_ov054_0215f7e4 },
	{ NULL, &Object160::func_ov054_0215f794 },
	{ &Object160::func_ov054_0215f748, &Object160::func_ov054_0215f710 },
};
Object160::StateFunction data_ov054_021718a8[2] = {
	&Object160::func_ov054_0215f6d8,
	&Object160::func_ov054_0215f400,
};

// 0x0216e2b0
ObjectProfile Object160_Profile = { Object160::create, 160, 6 };

s32 Object160::onDestroy()
{
	data_ov054_021718a4 = NULL;
	return 1;
}

s32 Object160::onRender()
{
	if (this->_07e != 0) {
		Vec2_32 scale(data_0208770c, data_020876fc);
		for (s32 i = 0; i < 5; i++) {
			if (this->_07e & (1 << i)) {
				func_0200d87c(data_ov054_0216e29c, this->_064[i].x, this->_07a + this->_064[i].y, 0, 0, 0, &scale, 0, 0, 0);
			}
		}
	}
	if (this->_07c != 0) {
		func_0200d87c(data_ov054_0216e294, this->_060, this->_062 + this->_078, 0, 0, 0, NULL, 0, 0, 0);
		func_0200d87c(data_ov054_0216e298, this->_05c, this->_05e + this->_078, 0, 0, 0, NULL, 0, 0, 0);
	}
	return 1;
}

s32 Object160::onUpdate()
{
	if (data_ov000_020ca870) {
		return 1;
	}
	if (this->_080 > 0) {
		this->_080--;
	}
	if (this->_08c) {
		(this->*_08c)();
	}
	if (this->_094) {
		(this->*_094)();
	}
	return 1;
}

void Object160::func_ov054_0215f400()
{
	s8 index = this->_088;
	if ((u8)index < 5) {
		this->_07e &= ~(1 << index);
	}
	this->_088 = -1;
	if (this->_07e != 0) {
		s32 offset = 0x8000 - _FixedMul(data_020876fc, 0x8000);
		s32 x = data_ov000_020cae1c[data_02085a7c];
		s32 y = -Game::cameraY[data_02085a7c];
		s32 zoom = data_ov000_020cadb4[data_02085a7c];
		y += offset;
		for (s32 i = 0; i < 5; i++) {
			if (this->_07e & (1 << i)) {
				Vec3_32 position(x, y, 0x100000);
				position.y -= _FixedMul((this->_07a + this->_064[i].y << 12) + 0x8000, zoom);
				position.x += _FixedMul(this->_064[i].x << 12, zoom);
				(this->*_09c)(&position, i);
				this->_088 = i;
				return;
			}
		}
	} else {
		this->func_ov054_0215fa0c(2);
	}
}

void Object160::func_ov054_0215f5a0(Vec3_32 *position, s32 index)
{
	Vec3_32 velocity(0, 0x6000, 0x100000);
	this->func_ov054_0215f62c(&velocity, position, index);
	func_ov010_020d0d18(position, &velocity);
}

void Object160::func_ov054_0215f5fc(Vec3_32 *position, s32)
{
	Actor::spawnActor(31, 0x1887, position, NULL, NULL, NULL);
}

void Object160::func_ov054_0215f62c(Vec3_32 *velocity, Vec3_32 *position, s32 index)
{
	Vec3_32 result(0, 0x1000, 0x100000);
	StageEntity *player = func_020205ec();
	if (player) {
		s32 distance = player->position.x - position->x;
		if (distance > 0) {
			result.x++;
		} else if (distance < 0) {
			result.x--;
		}
		result.y += (index - 1) << 10;
	}
	*velocity = result;
}

bool Object160::func_ov054_0215f748()
{
	if (data_ov000_020ca8c0 & 3) {
		this->_09c = &Object160::func_ov054_0215f5a0;
	} else {
		this->_09c = &Object160::func_ov054_0215f5fc;
	}
	return true;
}

static inline bool isPlayerDead(PlayerBase *player)
{
	return player->_7a9 == 5;
}

void Object160::func_ov054_0215f7e4()
{
	if (!isPlayerDead((PlayerBase *)func_020205ec())) {
		s32 target = func_02020114((s8)data_02085a7c);
		bool failed = false;
		if (data_ov000_020ca8c0 & 3) {
			s32 powerup = ((PlayerBase *)func_020205ec())->powerup;
			if (powerup != 3) {
				failed = true;
			}
		}
		bool finished = func_0202013c((s8)data_02085a7c) == 0;
		bool skip = true;
		if (!failed && !finished) {
			skip = false;
		}
		if (this->_082 < target) {
			s32 step = 5;
			if (skip) {
				step = 15;
			}
			this->_082 += step;
			if (this->_082 > target) {
				this->_082 = target;
			}
		}
		this->func_ov054_0215fb2c();
		if (skip) {
			if (this->_080 == 0) {
				this->_080 = 30;
			}
			if (this->_082 == target) {
				if (this->func_ov054_0215fabc()) {
					this->func_ov054_0215fa4c(4);
					this->func_ov054_0215fa0c(0);
				} else {
					this->func_ov054_0215fa4c(3);
				}
			}
		}
	} else {
		this->func_ov054_0215fa4c(3);
	}
}

bool Object160::func_ov054_0215f964()
{
	this->_07c = 1;
	return true;
}

void Object160::func_ov054_0215f974()
{
	if (func_0202013c((s8)data_02085a7c) > 0 && !isPlayerDead((PlayerBase *)func_020205ec()) && (data_ov000_020ca8c0 & 3) == 0) {
		this->func_ov054_0215fa4c(1);
	}
}

bool Object160::func_ov054_0215f9dc()
{
	this->_082 = 0;
	this->_084 = 0;
	this->_07c = 0;
	this->_087 = 0;
	this->func_ov054_0215fc74();
	this->_086 = 0;
	return true;
}

void Object160::func_ov054_0215fa0c(s32 index)
{
	if (index < 2) {
		this->_094 = data_ov054_021718a8[index];
	} else {
		this->_094 = NULL;
	}
}

void Object160::func_ov054_0215fa4c(u32 index)
{
	State *state = &data_ov054_021718b8[index];
	if (state) {
		if (state->enter && !(this->*state->enter)()) {
			return;
		}
		this->_08c = state->update;
	}
}

bool Object160::func_ov054_0215fabc()
{
	s32 count = this->_082 / 200;
	bool found = false;
	if (count > 5) {
		count = 5;
	}
	s32 i = 0;
	if (count > 0) {
		found = true;
		for (; i < count; i++) {
			this->_07e |= 1 << i;
		}
	}
	return found;
}

static inline void copySprite(UnkSprite_160 *sprite, UnkSprite_160 *source)
{
	sprite->tile = source->tile;
	sprite->palette = source->palette;
}

void Object160::func_ov054_0215fb2c()
{
	s32 value = this->_082;
	if (this->_084 == value) {
		return;
	}
	UnkSprite_160 *sprite = data_ov054_0216e294;
	s32 count = value / 200;
	s32 rest = (value - count * 200) / 10;
	if (count > 5) {
		count = 5;
	}
	s32 i;
	UnkSprite_160 *full = data_ov054_0216e358[20];
	for (i = 0; i < count; i++) {
		copySprite(sprite, full);
		sprite++;
	}
	if (count < 5) {
		copySprite(sprite, data_ov054_0216e358[rest]);
	}
	this->_084 = this->_082;
}

void Object160::func_ov054_0215fc74()
{
	UnkSprite_160 *sprite = data_ov054_0216e294;
	UnkSprite_160 *empty = data_ov054_0216e358[0];
	for (s32 i = 0; i < 5; i++) {
		copySprite(sprite, empty);
		sprite++;
	}
}

s32 Object160::onCreate()
{
	UnkCellPosition first;
	UnkCellPosition second;
	data_ov054_021718a4 = this;
	Layout::getCellPosMain(*(Vec2_32 *)&first, 3);
	this->_05c = first.x;
	this->_05e = first.y;
	Layout::getCellPosMain(*(Vec2_32 *)&second, 4);
	this->_060 = second.x;
	this->_062 = second.y;
	s32 i;
	s32 x = (s16)(this->_05c - 46);
	for (i = 0; i < 5; i++) {
		this->_064[i].x = x;
		this->_064[i].y = this->_05e;
		x += 23;
	}
	this->_078 = -20;
	this->_07a = 0;
	this->func_ov054_0215fa4c(0);
	this->func_ov054_0215fa0c(2);
	this->_07e = 0;
	this->_080 = 0;
	return 1;
}

extern "C" void func_0200dee0(u32, u32);

extern "C" void func_ov054_0215e444()
{
	func_0200dee0(*(u32 *)((u8 *)&data_0208b168 + 0x34), 0);
	FS::Cache::clear();
}
