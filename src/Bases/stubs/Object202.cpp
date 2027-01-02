#include "Object202.hpp"
#include "../Player/PlayerBase.hpp"

// Collision manager list linked to a collider
struct RiderNode202 {
	u8 _pad_00[0x4];
	StageEntity *owner; // 0x4
	u8 _pad_08[0x20];
	RiderNode202 *next; // 0x28
	u8 _pad_2c[0x62];
	s8 playerID; // 0x8e
};

// Direction given to func_02022a7c
struct Direction202 {
	s16 x;
	s16 y;
	s16 z;
};

extern "C" void func_ov010_020f6488();
extern "C" bool func_ov010_020f63e0(void *);
extern "C" void func_ov010_020f7324(void *, Vec3_32 *, Segment202 *, u16 *, s32);
extern "C" void func_ov000_020aaf30(CollisionManager *, Vec3_32 *);
extern "C" u32 func_02020260(u8);
extern "C" void func_02022a7c(u32, Vec3_32 *, Direction202 *);
void func_02012290(u32, Vec3_32 *);
extern "C" void func_02012314(u32, Vec3_32 *);
extern u8 data_02085b20;
extern u8 data_ov000_020caca8[2];
extern u8 data_ov000_020caccc[2];
extern u32 data_ov010_02122630[2];
extern ShotConfig202 data_ov010_02122638[];
extern ShotConfig202 data_ov010_02122658;
extern u32 data_ov010_0212ae6c[2];
extern u8 data_ov010_0212ae77[2][4];
extern Object202::StateFunc data_ov010_02127430;
extern Object202::StateFunc data_ov010_02127438;
extern Object202::StateFunc data_ov010_02127440;
extern Object202::StateFunc data_ov010_02127448;
extern Object202::StateFunc data_ov010_02127450;
extern Object202::StateFunc data_ov010_02127458;
extern Object202::StateFunc data_ov010_02127460;
extern Object202::StateFunc data_ov010_02127468;
extern Object202::StateFunc data_ov010_02127470;

s32 Object202::onRender()
{
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	Vec3_32 position = this->position;
	if (data_ov000_020cadb4[data_02085a7c] != 0x1000) {
		position.x += 0x1000;
		position.y -= 0x1000;
	}
	if (data_ov000_020caca8[data_02085a7c] != 0) {
		position.z = 0x140000;
	} else {
		position.z = 0;
	}
	func_ov010_020f7324(this->_484, &position, this->segments, &this->targetAngle, this->_414);
	return 1;
}

bool Object202::func_ov010_020f7e6c()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return false;
	}
	this->collisionType = 1;
	this->position.z = 0;
	this->angle = 0x4000;
	this->_414 = 0;
	this->func_ov010_020f7f28();
	this->collider.initEx(this, -0x10000, 0x40000, 0x10000, 0, NULL, NULL, NULL, 0, 0, NULL);
	this->collider.link();
	return true;
}

void Object202::func_ov010_020f7f28()
{
	s32 current;
	Segment202 *segment;
	Segment202 *last;
	s32 step;
	step = (s16)(this->angle - 0x4000);
	step <<= 12;
	this->_3f4.set(0, 0, 0);
	this->_3f4.z = -0x80000;
	segment = this->segments;
	last = segment + 4;
	step /= 4;
	current = 0x4000000;
	u16 segmentAngle;
	do {
		segmentAngle = current >> 12;
		segment->radius = 0x8000;
		segment->angle = segmentAngle;
		this->_3f4.x += _FixedMul(_FixedCos(segmentAngle), 0x8000);
		this->_3f4.y += _FixedMul(_FixedSin(segmentAngle), 0x8000);
		segment++;
		current += step;
	} while (segment < last);
	segmentAngle = current >> 12;
	segment->radius = 0x10000;
	segment->angle = segmentAngle;
	this->_404.set(this->_3f4.x, this->_3f4.y);
	this->_404.x += _FixedMul(_FixedCos(segmentAngle), 0x10000);
	this->_404.y += _FixedMul(_FixedSin(segmentAngle), 0x10000);
	this->_3f4.x += _FixedMul(_FixedCos(segmentAngle), 0x8000);
	this->_3f4.y += _FixedMul(_FixedSin(segmentAngle), 0x8000);
	this->_3f4.y -= 0x2000;
}

void Object202::func_ov010_020f812c()
{
	s16 angle = this->angle - 0x4000;
	if (angle < 0) {
		angle = -angle;
	}
	this->_4de = angle;
}

bool Object202::func_ov010_020f8158()
{
	u16 target = this->targetAngle;
	u16 angle = this->angle;
	s32 signedTarget = (s32)(target << 16) >> 16;
	s16 difference = signedTarget - angle;
	if (difference == 0) {
		return true;
	}
	if (difference < 0) {
		angle -= 0x100;
		difference = signedTarget - angle;
		if (difference >= 0) {
			this->angle = target;
			return true;
		}
	} else {
		angle += 0x100;
		difference = signedTarget - angle;
		if (difference <= 0) {
			this->angle = target;
			return true;
		}
	}
	this->angle = angle;
	return false;
}

bool Object202::func_ov010_020f8200()
{
	if (data_ov000_020cae1c[(s8)data_02085a7c] + 0xa000 > this->position.x) {
		return false;
	}
	RiderNode202 *node;
	s32 x;
	for (node = *(RiderNode202 **)((u8 *)&this->collider + 0xc); node != NULL; node = node->next) {
		PlayerBase *player = (PlayerBase *)node->owner;
		if (player != NULL) {
			bool isPlayer = player->actorType == 1;
			if (isPlayer) {
				s8 playerID = node->playerID;
				if ((u32)playerID < 2) {
					x = player->position.x;
					Vec3_32 range;
					func_ov000_020aaf30(&player->collisionMgr, &range);
					if (x + range.x > this->position.x - 0x10000 && x + range.y < this->position.x + 0x10000) {
						if (!player->func_ov011_0212bfc4()) {
							continue;
						}
						this->player = player;
						this->playerID = playerID;
						return true;
					}
				}
			}
		}
	}
	return false;
}

bool Object202::onHeapCreated()
{
	return func_ov010_020f63e0(this->_484);
}

bool Object202::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->func_ov010_020f8cf4(0);
	return this->func_ov010_020f7e48();
}

s32 Object202::onCreate()
{
	if (!this->func_ov010_020f7e6c()) {
		return 0;
	}
	s32 height;
	if ((u8)(data_0208b168._0->_2 & 8) != 0) {
		height = 0x1e0;
	} else {
		height = 0x260;
	}
	this->activeSize.x = 0x260;
	this->activeSize.y = height;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0x20;
	this->renderSize.x = 0x80;
	this->renderSize.y = 0x60;
	this->state = NULL;
	this->func_ov010_020f8d30(data_ov010_02127430, 0);
	return 1;
}

void Object202::func_ov010_020f8530()
{
	u32 index = this->settings & 7;
	if (index < 6) {
		this->config = &data_ov010_02122638[index];
	} else {
		this->config = &data_ov010_02122658;
	}
}

bool Object202::func_ov010_020f855c(u32 arg)
{
	if (this->step == 0) {
		this->step++;
		this->targetAngle = 0x4000;
	} else if (this->step != -1) {
		if (this->func_ov010_020f8158()) {
			this->func_ov010_020f8d30(data_ov010_02127440, 0);
		}
		this->func_ov010_020f7f28();
	}
	return true;
}

bool Object202::func_ov010_020f85c4(u32 arg)
{
	if (this->step == 0) {
		this->step++;
		this->stateTimer = 8;
	} else if (this->step == -1) {
		this->_414 = 0;
	} else {
		this->_414 -= 0x1000;
		this->stateTimer--;
		if (this->stateTimer == 0) {
			this->func_ov010_020f8d30(data_ov010_02127448, 0);
		}
	}
	return true;
}

bool Object202::func_ov010_020f8644(u32 arg)
{
	if (this->step == 0) {
		this->step++;
		this->stateTimer = 8;
	} else if (this->step != -1) {
		this->func_ov010_020f7f28();
		Vec3_32 position = this->_3f4;
		PlayerBase *player = this->player;
		this->_414 += 0x1000;
		this->stateTimer--;
		if (this->stateTimer == 0) {
			player->virt_37(this, this->config->_0, this->_4de, this->config->_4, 0, 1, this->config->_6);
			func_02012290(data_ov010_02122630[func_02020260(this->playerID)], &this->position);
			{
				Vec3_32 effectPosition(this->position.x + this->_404.x, this->position.y + this->_404.y, this->position.z + 0x1000);
				Direction202 direction;
				direction.x = _FixedCos((u16)this->angle);
				direction.y = _FixedSin((u16)this->angle);
				direction.z = 0;
				func_02022a7c(0x98, &effectPosition, &direction);
				func_02022a7c(0x99, &effectPosition, &direction);
			}
			this->func_ov010_020f8d30(data_ov010_02127450, 0);
		} else {
			position.x += this->position.x;
			position.y += this->position.y;
			if (this->_4de == 0) {
				position.x -= 0x8000;
			}
			player->virt_36(this, &position, this->_4de, this->config->_4);
		}
	}
	return true;
}

bool Object202::func_ov010_020f8854(u32 arg)
{
	if (this->step == 0) {
		this->step++;
		this->stateTimer = 0x80;
		data_ov000_020caccc[this->playerID] = 1;
		data_ov010_0212ae77[this->playerID][0]++;
	} else if (this->step != -1) {
		this->func_ov010_020f7f28();
		Vec3_32 position = this->_3f4;
		PlayerBase *player = this->player;
		u8 playerID = this->playerID;
		this->stateTimer--;
		if ((data_ov000_020cadb4[playerID] == data_ov010_0212ae6c[playerID] || this->stateTimer == 0) && this->stateTimer <= 0x62) {
			position.x += this->position.x;
			position.y += this->position.y;
			player->virt_36(this, &position, this->_4de, this->config->_4);
			this->func_ov010_020f8d30(data_ov010_02127458, 0);
		} else {
			position.x += this->position.x;
			position.y += this->position.y;
			player->virt_36(this, &position, this->_4de, this->config->_4);
		}
	}
	return true;
}

bool Object202::func_ov010_020f89f0(u32 arg)
{
	if (this->step == 0) {
		this->step++;
		this->targetAngle = this->config->angle;
	} else if (this->step != -1) {
		bool reached = this->func_ov010_020f8158();
		this->func_ov010_020f812c();
		this->func_ov010_020f7f28();
		Vec3_32 position = this->_3f4;
		PlayerBase *player = this->player;
		if (reached) {
			this->func_ov010_020f8d30(data_ov010_02127460, 0);
		} else {
			position.x += this->position.x;
			position.y += this->position.y;
			player->virt_36(this, &position, this->_4de, this->config->_4);
			func_02012314(0x116, &this->position);
		}
	}
	return true;
}

bool Object202::func_ov010_020f8af8(u32 arg)
{
	if (this->step == 0) {
		this->step++;
		this->stateTimer = 0x10;
		this->func_ov010_020f8530();
	} else if (this->step != -1) {
		this->func_ov010_020f7f28();
		Vec3_32 position = this->_3f4;
		position.x += this->position.x;
		position.y += this->position.y;
		this->player->virt_36(this, &position, 0, this->config->_4);
		this->stateTimer--;
		if (this->stateTimer == 0) {
			this->func_ov010_020f8d30(data_ov010_02127468, 0);
		}
	}
	return true;
}

bool Object202::func_ov010_020f8be4(u32 arg)
{
	if (this->step == 0) {
		this->step++;
		PlayerBase *player = this->player;
		Vec3_32 position = this->position;
		position.y += 0x40000;
		position.z = -0x80000;
		player->func_ov011_0212bfc0(&position);
	} else if (this->step != -1) {
		if ((this->player->st1 & 0x80000) != 0) {
			this->func_ov010_020f8d30(data_ov010_02127470, 0);
		}
	}
	return true;
}

bool Object202::func_ov010_020f8c9c(u32 arg)
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		if (this->func_ov010_020f8200()) {
			this->func_ov010_020f8d30(data_ov010_02127438, 0);
		}
	}
	return true;
}

void Object202::func_ov010_020f8cf4(u32 arg)
{
	(this->*this->state)(arg);
}

bool Object202::func_ov010_020f8d30(StateFunc state, u32 arg)
{
	if (this->state != state) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*this->state)(arg);
		}
		this->state = state;
		this->step = 0;
		(this->*this->state)(arg);
	}
	return true;
}

bool Object202::loadResources()
{
	func_ov010_020f6488();
	return true;
}

bool Object202::func_ov010_020f7e48()
{
	this->collider.updatePosition();
	return true;
}

s32 Object202::onDestroy()
{
	this->collider.unlink();
	return 1;
}

extern "C" void func_ov010_020f6304()
{
	FS::Cache::loadFile(0x52d, false);
}

extern "C" void func_ov010_020f6488()
{
	FS::Cache::loadFile(0xc70406f9, false);
}

void *Object202::create()
{
	return new Object202();
}

// 0x02127478
ActorProfile Object202_Profile = { Object202::create, 202, 249, Object202::loadResources };

// Geometry engine commands
inline void _GeometryScale(s32 x, s32 y, s32 z)
{
	*(volatile u32 *)0x400046c = x;
	*(volatile u32 *)0x400046c = y;
	*(volatile u32 *)0x400046c = z;
}

inline void _GeometryTranslate(s32 x, s32 y, s32 z)
{
	*(volatile u32 *)0x4000470 = x;
	*(volatile u32 *)0x4000470 = y;
	*(volatile u32 *)0x4000470 = z;
}

extern "C" void func_ov010_020f5f08(s32 angle);
extern "C" void func_ov010_020f5eb4();
extern "C" void func_ov010_020f5ee0();

extern "C" void func_ov010_020f5d4c(u32 *params)
{
	*(volatile u32 *)0x40004a8 = params[0];
	*(volatile u32 *)0x40004ac = params[1];
}

extern "C" void func_ov010_020f5d70(Vec3_32 *position, Vec3_32 *scale)
{
	_GeometryTranslate(position->x, position->y, position->z);
	_GeometryScale(scale->x, scale->y, scale->z);
	func_ov010_020f5ee0();
	*(volatile u32 *)0x40004a4 = 0x1f0080;
	func_ov010_020f5eb4();
}

extern "C" void func_ov010_020f5ddc(Vec3_32 *position, Vec3_32 *scale, u16 angle)
{
	_GeometryTranslate(position->x, position->y, position->z);
	_GeometryScale(scale->x, scale->y, scale->z);
	func_ov010_020f5f08(angle);
	func_ov010_020f5ee0();
	*(volatile u32 *)0x40004a4 = 0x1f0080;
	func_ov010_020f5eb4();
}

extern "C" void func_ov010_020f5e48(Vec3_32 *position, Vec3_32 *scale, u16 angle)
{
	_GeometryTranslate(position->x, position->y, position->z);
	_GeometryScale(scale->x, scale->y, scale->z);
	func_ov010_020f5f08(angle);
	func_ov010_020f5ee0();
	*(volatile u32 *)0x40004a4 = 0x1f00c0;
	func_ov010_020f5eb4();
}

namespace Nitro {
	void func_02062a8c(s32 sin, s32 cos);
}

extern "C" void func_ov010_020f5f08(s32 angle)
{
	Nitro::func_02062a8c(_FixedSin(angle), _FixedCos(angle));
}

extern "C" u32 func_ov010_020f5fc4(Texture *texture, u32 palID);
extern "C" u32 func_ov010_020f5ff0(Texture *texture, u32 texID);
extern "C" void func_ov010_020f5f90(Texture *texture, u32 *params, u32 flags, u32 texID, u32 palID);

extern "C" u32 *func_ov010_020f5f38(Texture *texture, u32 *params, u32 flags, u32 i, u32 end)
{
	for (; i < end; i++, params += 2) {
		func_ov010_020f5f90(texture, params, flags, i, i);
	}
	return params;
}

extern "C" void func_ov010_020f5f90(Texture *texture, u32 *params, u32 flags, u32 texID, u32 palID)
{
	u32 texParams = func_ov010_020f5ff0(texture, texID);
	params[0] = texParams | flags;
	params[1] = func_ov010_020f5fc4(texture, palID);
}

extern "C" u32 func_ov010_020f5fc4(Texture *texture, u32 palID)
{
	u32 params;
	texture->getPaletteParams(params, palID);
	return params & 0x1fff;
}

extern "C" u32 func_ov010_020f5ff0(Texture *texture, u32 texID)
{
	u32 params;
	texture->getTextureParams(params, texID);
	return params & 0x3ff0ffff;
}

struct Unk_020f6280 {
	Texture texture; // 0x0
	u8 _pad_08[0x24];
	u32 textureParams; // 0x2c
	u32 paletteParams; // 0x30
	u16 angle; // 0x34
};

extern "C" void func_ov010_020f631c(Unk_020f6280 *self);

extern "C" void func_ov010_020f6280(Unk_020f6280 *self, u16 angle)
{
	self->angle = angle;
	func_ov010_020f631c(self);
	u32 textureParams;
	self->texture.getTextureParams(textureParams, 0);
	textureParams &= ~0xf0000;
	self->textureParams = textureParams;
	u32 paletteParams;
	self->texture.getPaletteParams(paletteParams, 0);
	self->paletteParams = paletteParams;
}

struct Unk_020f64ac {
	typedef void (Unk_020f64ac::*Func)(Vec3_32 *, u32);

	u8 _pad_000[0x1dc];
	Func _1dc; // 0x1dc
};

extern "C" void func_ov010_020f64ac(Unk_020f64ac *self, Vec3_32 *position, u32 arg)
{
	Vec3_32 snapped = *position;
	snapped.x &= ~0xfff;
	snapped.y &= ~0xfff;
	(self->*self->_1dc)(&snapped, arg);
}

struct Unk_02121ec0 {
	u32 file; // 0x0
	u8 _pad_4[0x8];
};

extern u32 data_02085a84;
extern Unk_02121ec0 data_ov010_02121ec0[];
extern u8 data_ov010_021225f8[];

static inline BOOL _IsVsMode202()
{
	return data_02085a84 != 0;
}

extern "C" void func_ov010_020f671c()
{
	u8 *id = data_ov010_021225f8;
	u8 *end = (u8 *)data_ov010_02122630;
	u32 count = _IsVsMode202() ? 68 : 142;
	do {
		if (*id < count) {
			FS::Cache::loadFile(data_ov010_02121ec0[*id].file, 0);
		}
		id++;
	} while (id < end);
}

struct Unk_020f7c40 {
	s32 value; // 0x0
	s32 _4; // 0x4
};

extern "C" s32 func_ov010_020f7c40(void *, Unk_020f7c40 *item, Unk_020f7c40 *end)
{
	s32 sum = 0;
	do {
		sum += item->value;
		item++;
	} while (item < end);
	return sum;
}

extern "C" void func_ov010_020f5eb4();

extern "C" void func_ov010_020f5eb4()
{
	*(volatile u32 *)0x4000440 = 3;
	*(volatile u32 *)0x4000454 = 0;
	*(volatile u32 *)0x4000440 = 2;
}

extern "C" void func_ov010_020f5ee0();

extern "C" void func_ov010_020f5ee0()
{
	*(volatile u32 *)0x40004c0 = 0xffff;
	*(volatile u32 *)0x40004c4 = 0;
}

struct Unk_020f64a0 {
	s32 _000; // 0x000
	s32 _004; // 0x004
};

extern "C" void func_ov010_020f64a0(void *, s32, s32);

extern "C" void func_ov010_020f64a0(void *a0, s32 a1, s32 a2)
{
	Unk_020f64a0 *p = (Unk_020f64a0 *)a0;
	p->_000 = a1;
	p->_004 = a2;
}

namespace FS { namespace Cache {
}}

extern "C" bool func_ov010_020f62d4(void *);

extern "C" bool func_ov010_020f62d4(void *a0)
{
	return ((Texture *)a0)->load((void *)FS::Cache::getFile(0x52d)) != 0;
}
