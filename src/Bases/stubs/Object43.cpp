#include "Object43.hpp"
#include "Object93.hpp"
#include "Object27.hpp"
#include "Object35.hpp"
#include "../Player/PlayerActor.hpp"

extern void (Object43::*data_ov019_02137380)();
static inline bool isInState(Object43 *boss, void (Object43::*state)())
{
	return boss->_744 == state;
}

extern void (Object43::*data_ov019_021372f0)();

extern void (Object43::*data_ov019_02137340)();
extern s32 data_ov019_02137064[];
extern u8 data_ov000_020ca880;
extern u8 data_ov000_020ca898;
extern "C" void func_ov010_0211f2ec(void *);

extern void (Object43::*data_ov019_02137430)();
extern "C" s32 func_02021cfc();
extern "C" void func_02021f30();
extern "C" void func_02021f58(s32);
static inline bool isSmall(PlayerBase *player)
{
	return player->powerup == 0;
}
static inline bool isMini(PlayerBase *player)
{
	return player->powerup == 3;
}
static inline bool isType4(PlayerBase *player)
{
	return player->powerup == 4;
}

extern s32 data_ov019_0213705c[];

extern "C" bool func_01fff93c(CollisionManager *, u32);
extern "C" s32 func_0200acc4(u32);
extern s32 data_ov019_0213706c[];
extern u8 data_ov019_0213703c[];
extern void (Object43::*data_ov019_021372e8)();
extern void (Object43::*data_ov019_02137318)();
extern void (Object43::*data_ov019_02137350)();
extern void (Object43::*data_ov019_02137348)();
static inline void setAngles(Vec3_16 &angles, s16 x, s16 y, s16 z)
{
	angles.x = x;
	angles.y = y;
	angles.z = z;
}

extern "C" void func_ov010_020f982c(u32, u8);
extern u32 data_ov000_020ca8c0;
extern s16 data_ov019_021370cc[][2];
extern s16 data_ov019_021370c0[][2];
extern s16 data_ov019_02137048[];
extern void (Object43::*data_ov019_02137408)();
extern void (Object43::*data_ov019_02137308)();
extern void (Object43::*data_ov019_02137310)();

extern s16 data_ov019_02137190[][2];
extern s16 data_ov019_02137044[];

extern s32 data_ov019_0213712c[];
extern s32 data_ov019_021370fc[];
extern s32 data_ov019_02137108[];
extern s32 data_ov019_021370e4[];
extern s32 data_ov019_021370f0[];
extern s32 data_ov019_02137138[];
extern s32 data_ov019_02137114[];
extern s32 data_ov019_02137120[];
extern void (Object43::*data_ov019_02137390)();

extern u8 data_ov000_020ca86c;
extern s32 data_ov019_021370d8[];
extern AcConfig data_ov019_021371a4;
extern void (Object43::*data_ov019_02137368)();
extern void (Object43::*data_ov019_02137330)();
extern "C" s32 func_02022824(s32, s32, Vec3_32 *, Vec3_16s *, s32, s32, s32);
extern u16 data_ov019_02137074[];
namespace Nitro { void Math_func_01ffb820(const u32 *, const Mat4x3 *, u32 *); }
namespace Nitro { void Math_func_01ffce74(const Vec3_32s *, const Vec3_32s *, Vec3_32s *); }
extern void (Object43::*data_ov019_02137330)();
extern void (Object43::*data_ov019_02137320)();
extern void (Object43::*data_ov019_021372e0)();
extern void func_ov019_021311b4(u32 *, Vec3_16 *);
static inline void subVec(Vec3_32 *v, const Vec3_32s *delta)
{
	Nitro::Math_func_01ffce74(v, delta, v);
}

extern "C" void func_0202004c(Vec3_32 *);
extern "C" void func_0202002c(u32);
extern s32 data_ov019_02137054[];
extern void (Object43::*data_ov019_021373f0)();
static inline void addVec(Vec3_32 *v, const Vec3_32s *delta)
{
	Nitro::Math_AddVec3_32s(v, delta, v);
}

extern "C" void func_ov000_020acf50(u32, s16, u32);
extern s32 data_ov019_02137180[];
extern s32 data_ov019_02137084[];
extern s32 data_ov019_02137090[];
extern Vec3_32s data_ov019_02137144;
extern void (Object43::*data_ov019_02137378)();
extern void (Object43::*data_ov019_02137428)();
namespace Nitro { void func_020626c4(u32, u32, u32, u32); }
namespace Nitro { void func_02062620(const u16 *); }
namespace Nitro { void Math_func_01ffbcac(const Vec3_32s *, const Mat4x3 *, Vec3_32s *); }
extern void func_020121e4(u32);
extern void (Object43::*data_ov019_02137580[])(s32);
static inline s32 getHitEffect(s32 i)
{
	return data_ov019_02137180[i];
}
static inline void addVec(Vec3_32 *v, const Vec3_32 &delta)
{
	Nitro::Math_AddVec3_32s(v, &delta, v);
}
static inline void setOrigin(FxRect &rect, const Vec3_32 &pos)
{
	rect.x = pos.x;
	rect.y = pos.y;
}

struct NodeDrawable {
	u8 _pad_00[0x2c];
	Object43 *owner; // 0x2c
};

struct NodeCallbackState {
	u8 *command; // 0x0
	NodeDrawable *drawable; // 0x4
	u32 flags; // 0x8
	u8 _pad_00c[0xa2];
	u8 index; // 0xae
	u8 _pad_0af[0x5];
	u32 *matrix; // 0xb4
};

static inline bool isMega(PlayerBase *player)
{
	return player->powerup == 3;
}
extern "C" void func_02022134(u32, Vec3_32 *);
extern "C" bool func_020433f8(s16 *, s16, s32);
extern "C" u32 func_020129b0();
extern "C" void func_02011f04(u32);
extern s32 data_ov019_0213704c[];
extern s16 data_ov019_02137040[];
extern s32 data_ov019_0213709c[];
extern s32 data_ov019_021370b4[];
extern void (Object43::*data_ov019_02137420)();
extern void (Object43::*data_ov019_02137438)();
extern void (Object43::*data_ov019_02137360)();
extern void (Object43::*data_ov019_021373d8)();
extern void (Object43::*data_ov019_02137418)();
extern void (Object43::*data_ov019_02137370)();
extern void (Object43::*data_ov019_021373b0)();
extern void (Object43::*data_ov019_021373e0)();
extern void (Object43::*data_ov019_02137388)();
extern void (Object43::*data_ov019_021373a8)();
extern void (Object43::*data_ov019_02137328)();
extern void (Object43::*data_ov019_021373f8)();
extern void (Object43::*data_ov019_021373e8)();
extern void (Object43::*data_ov019_02137410)();
extern void (Object43::*data_ov019_021372f8)();

void Object43::_37()
{
	this->velocity.y = 0x4000;
}

void Object43::_36()
{
	this->velocity.y = 0x2000;
}

void Object43::_26()
{
	this->func_ov019_021309b8();
}

void Object43::pendingDestroy()
{
}

void Object43::func_ov019_021364e0()
{
	(this->*_744)();
}

void func_ov019_0212f99c(Object43 *self, PlayerActor *other)
{
	if ((u8)(Stage::actorFreezeFlag & 4) != 0) {
		return;
	}
	if ((data_ov000_020ca8d0 & 1) != 0) {
		return;
	}
	if ((BOOL)(other->actorType == 1) == FALSE) {
		return;
	}
	Vec2_32 knockback;
	u8 side = (u32)((other->position.x - self->position.x) & 0x80000000) >> 31;
	if (isMega(other) || other->getShellStatus() == 1) {
		Vec3_32 pos;
		knockback.x = data_ov019_0213704c[side];
		if (side != other->direction) {
			knockback.x <<= 1;
		}
		knockback.y = 0x2000;
		other->func_ov010_021045ec(&knockback);
		if (side != 0) {
			pos.x = self->position.x + self->_d14[2].x - self->_978[2].x;
		} else {
			pos.x = self->position.x + self->_d14[2].x + self->_978[2].x;
		}
		pos.y = self->position.y + self->_d14[2].y;
		pos.z = 0x200000;
		if (isMega(other)) {
			func_02022134(0x13, &pos);
		}
		func_02022134(0x14, &pos);
		func_02022134(0x15, &pos);
		func_02012398(0x151, &pos);
	} else if (self->_8ac == 0) {
		knockback.x = 0x1800 * data_ov000_020c4ec4[side];
		other->velH = knockback.x;
	}
}

void func_ov019_0212fb74(Object43 *self, PlayerActor *other)
{
	if ((u8)(Stage::actorFreezeFlag & 4) != 0) {
		return;
	}
	if ((data_ov000_020ca8d0 & 1) != 0) {
		return;
	}
	if ((BOOL)(other->actorType == 1) == FALSE) {
		return;
	}
	Vec2_32 knockback;
	u8 side = (u32)((other->position.x - self->position.x) & 0x80000000) >> 31;
	if (isMega(other) || other->getShellStatus() == 1) {
		Vec3_32 pos;
		knockback.x = data_ov019_0213704c[side];
		if (side != other->direction) {
			knockback.x <<= 1;
		}
		knockback.y = 0x2000;
		other->func_ov010_021045ec(&knockback);
		if (side != 0) {
			pos.x = self->position.x + self->_d14[1].x - self->_978[1].x;
		} else {
			pos.x = self->position.x + self->_d14[1].x + self->_978[1].x;
		}
		pos.y = self->position.y + self->_d14[1].y;
		pos.z = 0x200000;
		if (isMega(other)) {
			func_02022134(0x13, &pos);
		}
		func_02022134(0x14, &pos);
		func_02022134(0x15, &pos);
		func_02012398(0x151, &pos);
	} else if (self->_8ac == 0) {
		knockback.x = 0x1800 * data_ov000_020c4ec4[side];
		other->velH = knockback.x;
	}
}

void func_ov019_0212ff78(Object43 *self, PlayerActor *other)
{
	if ((u8)(Stage::actorFreezeFlag & 4) != 0) {
		return;
	}
	if ((data_ov000_020ca8d0 & 1) != 0) {
		return;
	}
	if ((BOOL)(other->actorType == 1) == FALSE) {
		return;
	}
	Vec2_32 knockback;
	u8 side = (u32)((other->position.x - self->position.x) & 0x80000000) >> 31;
	if (isMega(other) || other->getShellStatus() == 1) {
		Vec3_32 pos;
		knockback.x = data_ov019_0213704c[side];
		if (side != other->direction) {
			knockback.x <<= 1;
		}
		knockback.y = 0x2000;
		other->func_ov010_021045ec(&knockback);
		if (side != 0) {
			pos.x = self->position.x + self->_d44[2].x - self->_954[2].x;
		} else {
			pos.x = self->position.x + self->_d44[2].x + self->_954[2].x;
		}
		pos.y = self->position.y + self->_d44[2].y;
		pos.z = 0x200000;
		if (isMega(other)) {
			func_02022134(0x13, &pos);
		}
		func_02022134(0x14, &pos);
		func_02022134(0x15, &pos);
		func_02012398(0x151, &pos);
	} else if (self->_8ac == 0) {
		knockback.x = 0x1800 * data_ov000_020c4ec4[side];
		other->velH = knockback.x;
	}
}

void func_ov019_02130150(Object43 *self, PlayerActor *other)
{
	if ((u8)(Stage::actorFreezeFlag & 4) != 0) {
		return;
	}
	if ((data_ov000_020ca8d0 & 1) != 0) {
		return;
	}
	if ((BOOL)(other->actorType == 1) == FALSE) {
		return;
	}
	Vec2_32 knockback;
	u8 side = (u32)((other->position.x - self->position.x) & 0x80000000) >> 31;
	if (isMega(other) || other->getShellStatus() == 1) {
		Vec3_32 pos;
		knockback.x = data_ov019_0213704c[side];
		if (side != other->direction) {
			knockback.x <<= 1;
		}
		knockback.y = 0x2000;
		other->func_ov010_021045ec(&knockback);
		if (side != 0) {
			pos.x = self->position.x + self->_d44[1].x - self->_954[1].x;
		} else {
			pos.x = self->position.x + self->_d44[1].x + self->_954[1].x;
		}
		pos.y = self->position.y + self->_d44[1].y;
		pos.z = 0x200000;
		if (isMega(other)) {
			func_02022134(0x13, &pos);
		}
		func_02022134(0x14, &pos);
		func_02022134(0x15, &pos);
		func_02012398(0x151, &pos);
	} else if (self->_8ac == 0) {
		knockback.x = 0x1800 * data_ov000_020c4ec4[side];
		other->velH = knockback.x;
	}
}

void func_ov019_02130328(Object43 *self, PlayerActor *other)
{
	if ((u8)(Stage::actorFreezeFlag & 4) != 0) {
		return;
	}
	if ((data_ov000_020ca8d0 & 1) != 0) {
		return;
	}
	if ((BOOL)(other->actorType == 1) == FALSE) {
		return;
	}
	Vec2_32 knockback;
	u8 side = (u32)((other->position.x - self->position.x) & 0x80000000) >> 31;
	if (isMega(other) || other->getShellStatus() == 1) {
		Vec3_32 pos;
		knockback.x = data_ov019_0213704c[side];
		if (side != other->direction) {
			knockback.x <<= 1;
		}
		knockback.y = 0x2000;
		other->func_ov010_021045ec(&knockback);
		if (side != 0) {
			pos.x = self->position.x + self->_d44[0].x - self->_954[0].x;
		} else {
			pos.x = self->position.x + self->_d44[0].x + self->_954[0].x;
		}
		pos.y = self->position.y + self->_d44[0].y;
		pos.z = 0x200000;
		if (isMega(other)) {
			func_02022134(0x13, &pos);
		}
		func_02022134(0x14, &pos);
		func_02022134(0x15, &pos);
		func_02012398(0x151, &pos);
	} else if (self->_8ac == 0) {
		knockback.x = 0x1800 * data_ov000_020c4ec4[side];
		other->velH = knockback.x;
	}
}

void func_ov019_02130674(Object43 *self, StageEntity *other)
{
	if ((u8)(Stage::actorFreezeFlag & 4) != 0) {
		return;
	}
	if ((data_ov000_020ca8d0 & 1) != 0) {
		return;
	}
	if ((BOOL)(other->actorType == 2) == FALSE) {
		return;
	}
	if (other->object_id != 0x23) {
		return;
	}
	if (other->_340 == 5) {
		return;
	}
	((Object35 *)other)->func_ov042_0214bdf8();
}

void func_ov019_021306fc(Object43 *self, PlayerBase *other)
{
	if ((u8)(Stage::actorFreezeFlag & 4) != 0) {
		return;
	}
	if ((data_ov000_020ca8d0 & 1) != 0) {
		return;
	}
	if ((BOOL)(other->actorType == 1) == FALSE) {
		return;
	}
	if (isMega(other)) {
		if (other->velocity.y >= 0) {
			return;
		}
		if ((other->_778 & 0x800000) != 0) {
			Vec3_32 pos;
			pos.set(self->position.x, self->position.y + 0x4c000, 0x200000);
			func_02022134(0x20, &pos);
			func_02022134(0x21, &pos);
			func_02022134(0x22, &pos);
			func_02022134(0x23, &pos);
			func_02022134(0x24, &pos);
		}
		self->func_ov019_021309b8();
	} else {
		self->_8b4 = 1;
		self->_2cd = 0xc0;
	}
}

void Object43::func_ov019_02130ff8(s32 amount)
{
	s32 damage = this->_870;
	this->_870 = damage + amount;
	if (this->_870 >> 12 == damage >> 12) {
		this->func_ov019_0213651c(data_ov019_02137420);
	} else if (this->_870 >= 0x3000) {
		this->func_ov019_021366b8(data_ov019_02137438);
		this->func_ov019_0213651c(data_ov019_02137360);
	} else {
		this->func_ov019_0213651c(data_ov019_021373d8);
	}
}

s32 Object43::onDestroy()
{
	if (this->_7ec != 0) {
		StageEntity *entity = (StageEntity *)ProcessManager::getObjectByID(this->_7ec);
		if (entity != NULL) {
			entity->destroy(false);
		}
	}
	this->_764.unlink();
	for (s32 i = 0; i < 3; i++) {
		this->_99c[i].unlink();
		this->_ae0[i].unlink();
	}
	return 1;
}

void func_ov019_021311f8(u32 *matrix, Vec3_32s *scale)
{
	matrix[0x13] = scale->x;
	matrix[0x14] = scale->y;
	matrix[0x15] = scale->z;
}

void Object43::func_ov019_02131fc8()
{
	if (this->_8b1 == 0) {
		this->_69c.init(3, 0x40000000, 0x800, 0);
		this->_69c.frameController.currentFrame = 0;
		this->_8b1++;
		return;
	}
	if (this->_8b1 == -1) {
		return;
	}
	this->_80c = this->position;
	this->_80c.x += this->_d44[0].x;
	this->_80c.y += this->_d44[0].y - 0xa000;
	this->_80c.z += this->_d44[0].z;
	this->_69c.update();
	if (this->_69c.finished()) {
		this->func_ov019_0213651c(data_ov019_02137418);
	}
}

void Object43::func_ov019_021320c8()
{
	if (this->_8b1 == 0) {
		this->_69c.init(2, 0x40000000, 0x800, 0);
		this->_69c.frameController.currentFrame = 0;
		this->_81c.y = 0;
		this->_8b1++;
		return;
	}
	if (this->_8b1 == -1) {
		return;
	}
	this->_80c.x = this->position.x + this->_d44[0].x;
	this->_80c.z = this->position.z + this->_d44[0].z;
	this->func_ov019_02133268();
	this->_80c.y += this->_81c.y;
	s32 ground = this->position.y + this->_d44[0].y - 0xa000;
	if (this->_80c.y <= ground) {
		this->_80c.y = ground;
		this->_81c.y = 0;
		if (this->_69c.finished()) {
			this->func_ov019_0213651c(data_ov019_02137370);
		}
	}
	this->_69c.update();
}

void Object43::func_ov019_021322c0()
{
	if (this->_8b1 == 0) {
		this->_69c.init(7, 0x40000000, 0x800, 0);
		this->_69c.frameController.currentFrame = 0;
		this->_8bd = 0x28;
		this->activeCollider._28 = 0;
		this->_81c.y = 0x2000;
		this->_8b1++;
		return;
	}
	if (this->_8b1 == -1) {
		this->activeCollider._28 = 0xffde;
		return;
	}
	this->_80c.x = this->position.x + this->_d44[0].x;
	this->_80c.z = this->position.z + this->_d44[0].z;
	this->func_ov019_02133268();
	this->_80c.y += this->_81c.y;
	this->_69c.update();
	s32 ground = this->position.y + this->_d44[0].y + data_ov019_021370b4[this->_8b2];
	if (this->_80c.y > ground) {
		return;
	}
	this->_80c.y = ground;
	this->_81c.y = 0;
	if (!this->_69c.finished()) {
		return;
	}
	if (this->_2cd != 0) {
		this->func_ov019_0213651c(data_ov019_02137388);
		return;
	}
	this->func_ov019_0213651c(this->_754);
}

void Object43::func_ov019_02132438()
{
	if (this->_8b1 == 0) {
		this->_69c.init(7, 0x40000000, 0x800, 0);
		this->_69c.frameController.currentFrame = 0;
		this->_8bd = 0x28;
		this->_8b5 = (this->_870 >> 12) - this->_8b2;
		this->activeCollider.unlink();
		this->_8b1++;
		return;
	}
	if (this->_8b1 == -1) {
		return;
	}
	this->_80c.x = this->position.x + this->_d44[0].x;
	this->_80c.z = this->position.z + this->_d44[0].z;
	this->_69c.update();
	if (this->_69c.finished()) {
		this->func_ov019_0213651c(data_ov019_021373b0);
	}
}

void Object43::func_ov019_02132530()
{
	if (this->_8b1 == 0) {
		this->_69c.init(3, 0x40000000, 0x800, 0);
		this->_69c.frameController.currentFrame = 0;
		this->activeCollider.unlink();
		this->_8b1++;
		return;
	}
	if (this->_8b1 == -1) {
		return;
	}
	func_020433f8(&this->_84c.y, data_ov019_02137040[this->_8bb], 0x100);
	this->_80c = this->position;
	this->_80c.x += this->_d44[0].x;
	this->_80c.y += this->_d44[0].y - 0xa000;
	this->_80c.z += this->_d44[0].z;
	this->_69c.update();
	if (this->_69c.finished()) {
		this->func_ov019_0213651c(data_ov019_021373a8);
	}
}

void Object43::func_ov019_02132660()
{
	if (this->_8b1 == 0) {
		this->_69c.init(2, 0x40000000, 0x800, 0);
		this->_69c.frameController.currentFrame = 0;
		this->_81c.y = 0;
		this->_8b1++;
		return;
	}
	if (this->_8b1 == -1) {
		return;
	}
	func_020433f8(&this->_84c.y, data_ov019_02137040[this->_8bb], 0x100);
	this->_80c.x = this->position.x + this->_d44[0].x;
	this->_80c.z = this->position.z + this->_d44[0].z;
	this->func_ov019_02133268();
	this->_80c.y += this->_81c.y;
	s32 ground = this->position.y + this->_d44[0].y - 0xa000;
	if (this->_80c.y <= ground) {
		this->_80c.y = ground;
		this->_81c.y = 0;
		if (this->_69c.finished()) {
			this->func_ov019_0213651c(data_ov019_02137328);
			return;
		}
	}
	this->_69c.update();
}

void Object43::func_ov019_02132a74()
{
	if (this->_8b1 == 0) {
		this->_69c.init(4, 0, 0x800, 0);
		this->_8bc = 0;
		this->_8b1++;
		return;
	}
	if (this->_8b1 == -1) {
		return;
	}
	if (this->_8bc != 0) {
		this->_8bc--;
	} else {
		u8 side = this->func_ov000_0209acd4(&this->position);
		if (func_020433f8(&this->_84c.y, data_ov000_020c4ec8[side], 0x800)) {
			this->_8bb = side;
			this->_8bc = 0x60;
		}
	}
	this->_80c = this->position;
	this->_80c.x += this->_d44[0].x;
	this->_80c.y += this->_d44[0].y + data_ov019_021370b4[this->_8b2];
	this->_80c.z += this->_d44[0].z;
	if (this->_2cd != 0) {
		this->func_ov019_0213651c(data_ov019_021373f8);
		return;
	}
	if (this->_8a6 != 0) {
		this->_8a6--;
	} else if (this->_84c.y == data_ov000_020c4ec8[this->_8bb] && (s32)this->getActorCount(0x23) < 4) {
		this->func_ov019_0213651c(data_ov019_021373e8);
		return;
	}
	this->_69c.update();
}

void Object43::func_ov019_02132c34()
{
	if (this->_8b1 == 0) {
		this->_69c.init(1, 0x40000000, 0x800, 0);
		this->_69c.frameController.currentFrame = 0;
		this->_8b1++;
		return;
	}
	if (this->_8b1 == -1) {
		return;
	}
	func_020433f8(&this->_84c.y, data_ov000_020c4ec8[this->_8bb], 0x100);
	this->_80c = this->position;
	this->_80c.x += this->_d44[0].x;
	this->_80c.y += this->_d44[0].y + data_ov019_021370b4[this->_8b2];
	this->_80c.z += this->_d44[0].z;
	this->_69c.update();
	if (!this->_69c.finished()) {
		return;
	}
	if (this->_2cd != 0) {
		this->func_ov019_0213651c(data_ov019_02137410);
		return;
	}
	this->_8a6 = 0;
	this->func_ov019_0213651c(data_ov019_021372f8);
}

void Object43::func_ov019_02133268()
{
	s32 speed = this->_81c.y + this->_868;
	if (speed < this->_82c.y) {
		speed = this->_82c.y;
	}
	this->_81c.y = speed;
}

void Object43::func_ov019_02134240(s32 leg)
{
	Vec3_32 pos;
	pos = func_02045bdc(&this->position, &this->_d44[leg]);
	pos.z += 0x5000;
	if ((this->_d74[leg].y & 0x8000) != 0) {
		pos.x -= data_ov019_0213709c[leg] << 12;
		func_02022134(0x16, &pos);
		func_02022134(0x19, &pos);
	} else {
		pos.x += data_ov019_0213709c[leg] << 12;
		func_02022134(0x1b, &pos);
		func_02022134(0x1e, &pos);
	}
}

void Object43::func_ov019_021363dc()
{
	if (this->_8b0 == 0) {
		this->velocity.set(0, 0, 0);
		if (func_020129b0()) {
			this->_8ae = 0x1c;
		} else {
			this->_8ae = 0;
		}
		this->_8b0++;
		this->visible = false;
		return;
	}
	if (this->_8b0 == -1) {
		this->visible = true;
		return;
	}
	if ((data_0208af3c & (1ULL << (*(u8 *)&this->_33c - 1))) == 0) {
		return;
	}
	if (this->_8ae != 0) {
		if (this->_8ae == 0x1c && func_020129b0()) {
			func_02011f04(7);
		}
		this->_8ae--;
		return;
	}
	this->func_ov019_021366b8(data_ov019_021373e0);
}

void Object43::func_ov019_0213651c(void (Object43::*state)())
{
	if (this->_74c == state) {
		return;
	}
	if (this->_74c != 0) {
		this->_8b1 = -1;
		(this->*_74c)();
	}
	this->_754 = this->_74c;
	this->_74c = state;
	this->_8b1 = 0;
	(this->*_74c)();
}

void Object43::func_ov019_021366b8(void (Object43::*state)())
{
	if (this->_744 == state) {
		return;
	}
	if (this->_744 != 0) {
		this->_8b0 = -1;
		(this->*_744)();
	}
	this->_75c = this->_744;
	this->_744 = state;
	this->_8b0 = 0;
	(this->*_744)();
}

void Object43::func_ov019_0212f918()
{
	Nitro::func_020626c4(1, 0, 2, 0x1800);
	this->_8c8 = 0x80;
	this->_8c6 = 0;
	u32 color = this->_8c8 | (this->_8c8 << 24 | this->_8c8 << 16 | this->_8c8 << 8);
	for (s32 i = 0; i < 8; i++) {
		this->_8cc[i] = color;
	}
	Nitro::func_02062620((const u16 *)this->_8cc);
	*(u32 *)0x4000358 = 0x1f7fff;
	this->_8c3 = 1;
}

void Object43::func_ov019_021309b8()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(0);
	s32 distance = this->position.x - player->position.x;
	this->_3f4.func_ov019_02136f18();
	func_020121e4(0x1ba);
	func_020121e4(0x1be);
	this->_8be = 1;
	this->_8c1 = 1;
	this->_2cc = 0;
	this->_3ee = (u32)(distance & 0x80000000) >> 31;
	this->func_ov000_0209ab90(6, this->_d44[this->_8b2].x, this->_d44[this->_8b2].y + 0x18000, 0);
	this->_764.unlink();
	this->_7fc = this->position;
	this->_858.set(data_ov000_020c4ec4[this->_3ee] * 0xe00, 0x5000, 0);
	this->func_ov019_021366b8(data_ov019_02137378);
	this->func_ov019_0213651c(data_ov019_02137428);
	func_02012398(0x1af, &this->position);
	if ((player->_778 & 0x800000) != 0) {
		func_02012398(0x1b2, &this->position);
	}
}

void Object43::_46(PlayerBase *player, s32 speed)
{
	s32 bounce = speed + player->_6bc->_20;
	if (player->powerup == 4) {
		bounce = (s32)((bounce * 0xd00LL + 0x800) >> 12);
	} else if (player->func_ov011_0212bb90()) {
		bounce = (s32)((bounce * 0xd80LL + 0x800) >> 12);
	}
	player->func_ov011_0212be70(bounce, 0, 0, 1, player->_7b8);
	data_ov000_020ca290 = 4;
}

void Object43::func_ov019_02131aec()
{
	Mat4x3 matrix;
	this->_69c.getNodeMatrix(5, &matrix);
	Vec3_32s offset = data_ov019_02137144;
	Nitro::Math_func_01ffbcac(&offset, &matrix, &this->_83c);
}

void Object43::func_ov019_02133288()
{
	for (s32 i = 0; i < 3; i++) {
		(this->*data_ov019_02137580[this->_93d[i]])(i);
		this->func_ov019_02133f98(i);
	}
}

void Object43::func_ov019_0213386c(s32 leg)
{
	s8 *step = &this->_940[leg];
	if (*step == 0) {
		this->_4a4[leg].init(data_ov019_02137084[leg], 0x40000000, 0x800, 0);
		this->_4a4[leg].frameController.currentFrame = 0;
		if (this->_8b2 < 2) {
			this->_8b3 = 1;
		}
		(*step)++;
		return;
	}
	if (*step == -1) {
		return;
	}
	if (this->_8b9 != 0) {
		return;
	}
	this->func_ov019_02136608(leg, 0);
}

void Object43::func_ov019_02134480(s32 leg)
{
	s8 *step = &this->_940[leg];
	if (*step == 0) {
		this->_4a4[leg].init(data_ov019_02137090[leg], 0x40000000, 0x800, 0);
		this->_4a4[leg].frameController.currentFrame = 0;
		(*step)++;
		return;
	}
	if (*step == -1) {
		return;
	}
	if (this->_8b3 == 0) {
		return;
	}
	this->_8b3 = 0;
	this->_8b2++;
	if (leg != this->_8b2) {
		return;
	}
	this->func_ov019_02136608(leg, 6);
}

bool Object43::loadResources()
{
	FS::Cache::loadFile(0x5e6, false);
	FS::Cache::loadFile(0x4cb, false);
	FS::Cache::loadFile(0x4cc, false);
	FS::Cache::loadFile(0x4cd, false);
	FS::Cache::loadFile(0x4e8, false);
	FS::Cache::loadFile(0x4e7, false);
	FS::Cache::loadFile(0x4e6, false);
	Object93::loadResources();
	Object27::loadResources();
	Object35::loadResources();
	return true;
}

void Unk_ov019_0213700c::func_ov019_02136e78()
{
	if (this->goal > this->current) {
		if (this->maxSpeed < 0) {
			this->maxSpeed = -this->maxSpeed;
		}
	} else if (this->goal < this->current) {
		if (this->maxSpeed > 0) {
			this->maxSpeed = -this->maxSpeed;
		}
	}
	if (this->speed < this->maxSpeed) {
		this->speed += this->acceleration;
		if (this->speed > this->maxSpeed) {
			this->speed = this->maxSpeed;
		}
	} else if (this->speed > this->maxSpeed) {
		this->speed -= this->acceleration;
		if (this->speed < this->maxSpeed) {
			this->speed = this->maxSpeed;
		}
	}
}

void Unk_ov019_0213700c::func_ov019_02136f0c()
{
	this->locked = 0;
}

void Unk_ov019_0213700c::func_ov019_02136f18()
{
	this->locked = 1;
	this->speed = 0;
}

void Unk_ov019_0213700c::func_ov019_02136f2c(s32 maxSpeed, s32 acceleration)
{
	this->maxSpeed = maxSpeed;
	this->acceleration = acceleration;
}

void Unk_ov019_0213700c::func_ov019_02136f38(s32 offset)
{
	this->offset = offset;
	this->goal = offset + this->target->position.x;
	this->reached = 0;
}

void Unk_ov019_0213700c::func_ov019_02136f58(Actor *target, s32 offset, s32 speed, s32 maxSpeed, s32 acceleration, s8 view)
{
	if (target == NULL) {
		return;
	}
	this->target = target;
	this->view = view;
	this->current = data_ov000_020cae1c[view];
	this->goal = offset + target->position.x;
	this->offset = offset;
	this->speed = speed;
	this->maxSpeed = maxSpeed;
	this->acceleration = acceleration;
	this->reached = 0;
	func_ov000_020acf50(data_ov000_020cad40, this->current >> 12, 1);
	func_ov000_020acf50(data_ov000_020cad40, (this->current + data_ov000_020cada4[view]) >> 12, 0);
}

void Object43::_31()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	Vec2_32 pos;
	player->velH = data_ov019_0213704c[this->_3ee ^ 1];
	player->func_ov011_0212be70(0x4000, 0, 0, 1, 0);
	s32 damage = this->_870;
	this->func_ov019_02130ff8(0x1000);
	s32 hits = this->_870 >> 12;
	func_02012398(0x1ae, &this->position);
	if (hits > damage >> 12) {
		u32 index = hits - 1;
		pos.set(this->_80c.x - this->position.x, this->_80c.y - this->position.y + 0x18000);
		this->func_ov000_0209ab90(data_ov019_02137180[index], pos.x, pos.y, this->linked_player);
	}
}

void Object43::_22()
{
	Vec2_32 pos;
	s32 damage = this->_870;
	this->func_ov019_02130ff8(0x800);
	s32 hits = this->_870 >> 12;
	if (hits > damage >> 12) {
		u32 index = hits - 1;
		pos.set(this->_80c.x - this->position.x, this->_80c.y - this->position.y + 0x18000);
		this->func_ov000_0209ab90(data_ov019_02137180[index], pos.x, pos.y, this->linked_player);
	}
	func_02012398(0x70, &this->position);
}

void Object43::_30()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	Vec2_32 pos;
	if ((player->_778 & 0x800000) != 0) {
		func_02012398(0x1b2, &this->position);
	}
	player->velH = data_ov019_0213704c[this->_3ee ^ 1];
	player->func_ov011_0212be70(0x4000, 0, 0, 1, 0);
	s32 damage = this->_870;
	this->func_ov019_02130ff8(0x2000);
	s32 hits = this->_870 >> 12;
	if (hits > damage >> 12) {
		u32 index = hits - 1;
		pos.set(this->_80c.x - this->position.x, this->_80c.y - this->position.y + 0x18000);
		this->func_ov000_0209ab90(data_ov019_02137180[index], pos.x, pos.y, this->linked_player);
	}
	if ((BOOL)(player->powerup == 4) != FALSE || (BOOL)(player->powerup == 0) != FALSE) {
		func_02022b64(0xe2, &this->position);
	} else {
		func_02022b64(0xe1, &this->position);
	}
	Vec3_32 center;
	center.set((this->_390.x + this->_39c.x) >> 1, (this->_390.y + this->_39c.y) >> 1, 0x200000);
	func_02022b64(0xba, &center);
	func_02022b64(0xbb, &center);
	func_02022b64(0xbc, &center);
}

void Object43::_23()
{
	Vec2_32 pos;
	s32 damage = this->_870;
	this->func_ov019_02130ff8(0x600);
	s32 hits = this->_870 >> 12;
	if (hits > damage >> 12) {
		u32 index = hits - 1;
		pos.set(this->_80c.x - this->position.x, this->_80c.y - this->position.y + 0x18000);
		this->func_ov000_0209ab90(data_ov019_02137180[index], pos.x, pos.y, this->linked_player);
	}
	func_02012398(0x1ae, &this->position);
}

void Object43::func_ov019_02131c54()
{
	Vec3_32 pos;
	if (this->_8bd != 0) {
		this->_8bd--;
	}
	(this->*_74c)();
	if (!this->isState(data_ov019_021373f0)) {
		pos = this->_80c;
		pos.y += 0x6000;
		func_0202004c(&Vec3_32(pos));
		func_0202002c(1);
	}
	s32 y;
	pos.x = this->_80c.x - this->position.x;
	y = pos.y = this->_80c.y - this->position.y;
	this->activeCollider.rect.x = pos.x;
	this->activeCollider.rect.y = y;
}

void Object43::func_ov019_021321d8()
{
	if (this->_8b1 == 0) {
		this->_81c.set(data_ov019_02137054[this->_3ee], 0x5000, 0);
		this->activeCollider.unlink();
		this->_8b1++;
		return;
	}
	if (this->_8b1 == -1) {
		return;
	}
	if ((this->_3e4 & 8) != 0) {
		return;
	}
	this->func_ov019_02133268();
	addVec(&this->_80c, &this->_81c);
	s32 limit = -0x40000 - (Game::cameraY[0] + Game::cameraZoomY[0]);
	if (this->_80c.y >= limit) {
		return;
	}
	this->_80c.y = limit;
	this->_81c.y = 0;
	this->_3e4 |= 8;
}

void Object43::func_ov019_02136608(s32 leg, s32 state)
{
	s8 *step;
	s8 *current = &this->_93d[leg];
	if (state == *current) {
		return;
	}
	step = &this->_940[leg];
	*step = -1;
	(this->*data_ov019_02137580[*current])(leg);
	*current = state;
	*step = 0;
	(this->*data_ov019_02137580[*current])(leg);
}

bool Unk_ov019_0213700c::func_ov019_02136d7c()
{
	if (this->target == NULL) {
		return false;
	}
	if (this->locked != 0) {
		return this->reached;
	}
	this->goal = this->offset + this->target->position.x;
	if (this->reached == 0) {
		s32 distance = this->goal - this->current;
		distance = distance < 0 ? -distance : distance;
		s32 step = this->speed < 0 ? -this->speed : this->speed;
		if (distance < step) {
			this->current = this->goal;
			this->speed = 0;
			this->reached = 1;
		} else {
			this->func_ov019_02136e78();
		}
	}
	this->current += this->speed + this->target->velocity.x;
	func_ov000_020acf50(data_ov000_020cad40, this->current >> 12, 1);
	func_ov000_020acf50(data_ov000_020cad40, (this->current + data_ov000_020cada4[this->view]) >> 12, 0);
	return this->reached;
}

void func_ov019_021311b4(u32 *matrix, Vec3_16 *rotation)
{
	matrix[0] &= ~2;
	MTX::setRotation(Game_modelMatrix, rotation->x, rotation->y, rotation->z);
	Nitro::Math_func_01ffb820(&matrix[0xa], &Game_modelMatrix, &matrix[0xa]);
}

bool Object43::onUpdate_0()
{
	this->_3f4.func_ov019_02136d7c();
	if (this->_8ac != 0) {
		((PlayerBase *)Game::getPlayer(0))->st1 |= 0x80;
		this->_8ac--;
		if (this->_8ac == 0) {
			data_ov000_020ca86c = 0;
		}
	}
	this->func_ov019_021346ac();
	this->func_ov019_021364e0();
	this->func_ov019_02131c54();
	this->_8b4 = 0;
	return true;
}

void Object43::func_ov019_02131d94()
{
	if (this->_8b1 == 0) {
		this->_69c.init(7, 0x40000000, 0x400, 0);
		this->_69c.frameController.currentFrame = 0;
		this->activeCollider.unlink();
		this->_81c.set(0, 0x3000, 0);
		this->_868 = -0x200;
		this->_8a4 = 0;
		this->_8bd = 0x28;
		this->_8b1++;
		return;
	}
	if (this->_8b1 == -1) {
		return;
	}
	if (this->_69c.animID == 7) {
		this->_69c.update();
		func_020433f8(&this->_84c.y, 0, 0x100);
		if (this->_69c.finished()) {
			this->_69c.init(8, 0x40000000, 0x800, 0);
			this->_69c.frameController.currentFrame = 0;
			this->_84c.y = 0;
			this->_2cc = 0x18;
		}
		return;
	}
	if (this->_8bf != 0) {
		return;
	}
	if ((this->_3e4 & 8) != 0) {
		return;
	}
	this->func_ov019_02133268();
	if (this->_81c.y < 0) {
		this->_80c.z = 0x1c0000;
	}
	addVec(&this->_80c, &this->_81c);
	s32 limit = -0x40000 - (Game::cameraY[0] + Game::cameraZoomY[0]);
	if (this->_80c.y < limit) {
		this->_80c.y = limit;
		this->_81c.y = 0;
		this->_3e4 |= 8;
	}
	this->_69c.update();
	if (!this->_69c.finished()) {
		return;
	}
	this->_8a4 += 0x60;
	if (this->_8a4 > 0x800) {
		this->_8a4 = 0x800;
	}
	this->_84c.y += this->_8a4;
}

void Object43::func_ov019_021327a4()
{
	if (this->_8b1 == 0) {
		this->_69c.init(6, 0x40000000, 0x800, 0);
		this->_69c.frameController.currentFrame = 0;
		if (this->_7ec == 0) {
			Object35 *bomb = (Object35 *)Object35::func_ov042_0214bdc4(&this->position, 0);
			if (bomb != NULL) {
				bomb->_4ac = this->guid;
				bomb->_4b7 = 1;
				bomb->direction = this->_8bb;
				bomb->rotation.y = this->_84c.y;
				bomb->_4b2 = data_ov019_02137074[((Wifi::random() & 0x7fff) * 4) >> 15];
				this->_7ec = bomb->guid;
			}
		}
		this->_8b1++;
		return;
	}
	if (this->_8b1 == -1) {
		return;
	}
	this->_80c = this->position;
	this->_80c.x += this->_d44[0].x;
	this->_80c.y += this->_d44[0].y + data_ov019_021370b4[this->_8b2];
	this->_80c.z += this->_d44[0].z;
	this->_69c.update();
	if (this->_69c.finished()) {
		if (this->_2cd != 0) {
			this->func_ov019_0213651c(data_ov019_02137330);
			return;
		}
		this->_8a6 = 0x1a0;
		this->func_ov019_0213651c(data_ov019_02137320);
		return;
	}
	if (this->_69c.frameController.currentFrame != 0x18000) {
		return;
	}
	if (this->_7ec == 0) {
		return;
	}
	Object35 *bomb = (Object35 *)ProcessManager::getObjectByID(this->_7ec);
	if (bomb != NULL) {
		bomb->_4b7 = 0;
		this->func_ov019_021329c0(bomb);
		func_02012398(0x1b7, &this->_80c);
	}
	this->_7ec = 0;
}

void Object43::func_ov019_02132da0()
{
	if (this->_8b1 == 0) {
		this->activeCollider.init(this, data_ov019_021371a4, 0);
		this->activeCollider.link();
		this->_81c.y = data_ov019_021370d8[this->_8b2];
		this->_8b1++;
		return;
	}
	if (this->_8b1 == -1) {
		return;
	}
	func_020433f8(&this->_84c.y, data_ov000_020c4ec8[this->_8bb], 0x100);
	this->_80c.x = this->position.x + this->_d44[0].x;
	this->_80c.z = this->position.z + this->_d44[0].z;
	this->func_ov019_02133268();
	this->_80c.y += this->_81c.y;
	if (this->_81c.y < 0) {
		s32 ground = this->position.y + this->_d44[0].y + data_ov019_021370b4[this->_8b2];
		if (this->_80c.y <= ground) {
			this->_80c.y = ground;
			this->_81c.y = 0;
			if (this->_69c.finished()) {
				this->func_ov019_0213651c(data_ov019_02137368);
			}
		}
	}
	this->_69c.update();
}

void Object43::func_ov019_02132eec()
{
	if (this->_8b1 == 0) {
		this->_69c.init(0, 0x40000000, 0x800, 0);
		this->_69c.frameController.currentFrame = 0;
		this->_8b1++;
		return;
	}
	if (this->_8b1 == -1) {
		return;
	}
	func_020433f8(&this->_84c.y, data_ov000_020c4ec8[this->_8bb], 0x100);
	this->_80c = this->position;
	this->_80c.x += this->_d44[0].x;
	this->_80c.y += this->_d44[0].y - 0xa000;
	this->_80c.z += this->_d44[0].z;
	this->_69c.update();
	if (this->_69c.frameController.currentFrame <= 0xa000) {
		return;
	}
	this->func_ov019_0213651c(data_ov019_021372e0);
}

void Object43::func_ov019_02133f98(s32 leg)
{
	Vec3_32 pos;
	u8 *timer = &this->_937[leg];
	if (*timer != 0) {
		(*timer)--;
		pos = func_02045bdc(&this->position, &this->_d44[leg]);
		pos.z += 0x5000;
		if ((this->_d74[leg].y & 0x8000) != 0) {
			pos.x -= data_ov019_0213709c[leg] << 12;
			this->_928[leg] = func_02022824(this->_928[leg], 0x1a, &pos, NULL, 0, 0, 0);
		} else {
			pos.x += data_ov019_0213709c[leg] << 12;
			this->_904[leg] = func_02022824(this->_904[leg], 0x1f, &pos, NULL, 0, 0, 0);
		}
	}
}

void Object43::func_ov019_021340c4(s32 leg)
{
	Vec3_32 pos;
	u8 *timer = &this->_934[leg];
	if (*timer != 0) {
		(*timer)--;
		pos = func_02045bdc(&this->position, &this->_d44[leg]);
		pos.z += 0x5000;
		if ((this->_d74[leg].y & 0x8000) != 0) {
			pos.x -= data_ov019_0213709c[leg] << 12;
			this->_910[leg] = func_02022824(this->_910[leg], 0x17, &pos, NULL, 0, 0, 0);
			this->_91c[leg] = func_02022824(this->_91c[leg], 0x18, &pos, NULL, 0, 0, 0);
		} else {
			pos.x += data_ov019_0213709c[leg] << 12;
			this->_8ec[leg] = func_02022824(this->_8ec[leg], 0x1c, &pos, NULL, 0, 0, 0);
			this->_8f8[leg] = func_02022824(this->_8f8[leg], 0x1d, &pos, NULL, 0, 0, 0);
		}
	}
}

void func_ov019_0212fd4c(Object43 *self, StageEntity *entity)
{
	if ((u8)(Stage::actorFreezeFlag & 4) != 0) {
		return;
	}
	if ((data_ov000_020ca8d0 & 1) != 0) {
		return;
	}
	if ((BOOL)(entity->actorType == 1) != FALSE) {
		PlayerActor *other = (PlayerActor *)entity;
		Vec2_32 knockback;
		u8 side = (u32)((other->position.x - self->position.x) & 0x80000000) >> 31;
		if (isMega(other) || other->getShellStatus() == 1) {
			Vec3_32 pos;
			knockback.x = data_ov019_0213704c[side];
			if (side != other->direction) {
				knockback.x <<= 1;
			}
			knockback.y = 0x2000;
			other->func_ov010_021045ec(&knockback);
			if (side != 0) {
				pos.x = self->position.x + self->_d14[0].x - self->_978[0].x;
			} else {
				pos.x = self->position.x + self->_d14[0].x + self->_978[0].x;
			}
			pos.y = self->position.y + self->_d14[0].y;
			pos.z = 0x200000;
			if (isMega(other)) {
				func_02022134(0x13, &pos);
			}
			func_02022134(0x14, &pos);
			func_02022134(0x15, &pos);
			func_02012398(0x151, &pos);
		} else if (self->_8ac == 0) {
			knockback.x = 0x1800 * data_ov000_020c4ec4[side];
			other->velH = knockback.x;
		}
	} else if ((BOOL)(entity->actorType == 2) != FALSE) {
		if (entity->object_id != 0x23) {
			return;
		}
		if (entity->_340 == 5) {
			return;
		}
		if ((*(u32 *)((u8 *)entity + 0x24c) & 0x1f40) == 0) {
			return;
		}
		((Object35 *)entity)->func_ov042_0214bdf8();
	}
}

void func_ov019_02130500(Object43 *self, StageEntity *entity)
{
	if ((u8)(Stage::actorFreezeFlag & 4) != 0) {
		return;
	}
	if ((data_ov000_020ca8d0 & 1) != 0) {
		return;
	}
	if ((BOOL)(entity->actorType == 1) != FALSE) {
		PlayerActor *other = (PlayerActor *)entity;
		Vec2_32 knockback;
		u8 side = (u32)((other->position.x - self->position.x) & 0x80000000) >> 31;
		if (isMega(other) || other->getShellStatus() == 1) {
			knockback.x = data_ov019_0213704c[side];
			if (side != other->direction) {
				knockback.x <<= 1;
			}
			knockback.y = 0x2000;
			other->func_ov010_021045ec(&knockback);
		} else if (self->_8ac == 0) {
			knockback.x = 0x1800 * data_ov000_020c4ec4[side];
			other->velH = knockback.x;
		}
	} else if ((BOOL)(entity->actorType == 2) != FALSE) {
		if (entity->object_id != 0x23) {
			return;
		}
		if (entity->_340 == 5) {
			return;
		}
		if ((*(u32 *)((u8 *)entity + 0x24c) & 0x1f40) == 0) {
			return;
		}
		((Object35 *)entity)->func_ov042_0214bdf8();
	}
}

void Object43::func_ov019_02131b3c(s32 leg)
{
	Mat4x3 matrix;
	this->_4a4[leg].getNodeMatrix(0, &matrix);
	Vec3_32s offset;
	offset.x = data_ov019_0213712c[leg];
	offset.y = 0;
	offset.z = 0;
	Nitro::Math_func_01ffbcac(&offset, &matrix, &this->_d14[leg]);
	subVec(&this->_d14[leg], &this->position);
}

void Object43::func_ov019_021332ec(s32 leg)
{
	if (this->_940[leg] == 0) {
		if (this->_8c1 != 0) {
			this->_d98[leg].x = data_ov000_020c4ec4[this->_3ee] * data_ov019_021370fc[leg];
			this->_d98[leg].y = data_ov019_02137108[leg];
		} else {
			this->_d98[leg].x = data_ov019_021370e4[leg];
			this->_d98[leg].y = data_ov019_021370f0[leg];
		}
		this->_d98[leg].z = 0;
		this->_99c[leg].unlink();
		this->_ae0[leg].unlink();
		this->_d44[leg] = this->position;
		this->_d44[leg].y += data_ov019_02137138[leg];
		this->_940[leg]++;
		return;
	}
	if (this->_940[leg] == -1) {
		return;
	}
	u32 mask = 1 << leg;
	if ((this->_3e4 & mask) != 0) {
		return;
	}
	this->_d98[leg].y -= 0x300;
	addVec(&this->_d44[leg], &this->_d98[leg]);
	this->_d74[leg].x += data_ov019_02137114[leg];
	this->_d74[leg].z += data_ov019_02137120[leg];
	s32 limit = -0x40000 - (Game::cameraY[0] + Game::cameraZoomY[0]);
	if (this->_d44[leg].y < limit) {
		this->_d44[leg].y = limit;
		this->_3e4 |= mask;
	}
}

void Object43::func_ov019_0213454c(s32 leg)
{
	if (this->_940[leg] == 0) {
		this->_4a4[leg].init(data_ov019_02137084[leg], 0x40000000, 0x800, 0);
		this->_4a4[leg].frameController.currentFrame = 0;
		this->_8ba |= (u8)(1 << leg);
		this->_940[leg]++;
		return;
	}
	if (this->_940[leg] == -1) {
		this->_8ba &= (u8)~(1 << leg);
		return;
	}
	if (this->_8b5 == 0 && this->_8b7 == 0) {
		return;
	}
	if (this->isState(data_ov019_02137390)) {
		this->func_ov019_02136608(leg, 4);
	}
}

void Object43::func_ov019_02134320(s32 leg)
{
	if (this->_940[leg] == 0) {
		this->_4a4[leg].init(data_ov019_02137084[leg], 0x40000000, 0x800, 0);
		this->_4a4[leg].frameController.currentFrame = 0;
		this->_950[leg] ^= 1;
		func_02012398(0x1bb, &this->position);
		this->_940[leg]++;
		return;
	}
	if (this->_940[leg] == -1) {
		return;
	}
	this->_d74[leg].y += data_ov019_02137190[this->_8b2 + leg][this->_950[leg]];
	s16 limit;
	if ((this->_950[leg] != 0 && this->_d74[leg].y < (limit = data_ov019_02137044[this->_950[leg]])) || (this->_950[leg] == 0 && this->_d74[leg].y > (limit = data_ov019_02137044[this->_950[leg]]))) {
		this->_d74[leg].y = limit;
		this->func_ov019_02136608(leg, 0);
	}
}

void Object43::func_ov019_02133008()
{
	if (this->_8b1 == 0) {
		this->_69c.init(5, 0x40000000, 0x800, 0);
		this->_69c.frameController.currentFrame = 0;
		if (this->_7ec != 0) {
			Object35 *bomb = (Object35 *)ProcessManager::getObjectByID(this->_7ec);
			if (bomb != NULL) {
				bomb->_4b7 = 0;
				bomb->func_ov042_0214bdf8();
				this->_7ec = 0;
			}
		}
		this->_8b1++;
		return;
	}
	if (this->_8b1 == -1) {
		return;
	}
	this->_8bb = this->func_ov000_0209acd4(&this->position);
	this->_80c = this->position;
	this->_80c.x += this->_d44[0].x;
	this->_80c.y += this->_d44[0].y - 0xa000;
	this->_80c.z += this->_d44[0].z;
	func_020433f8(&this->_84c.y, data_ov019_02137040[this->_8bb], 0x100);
	this->_69c.update();
	if (!this->_69c.frameController.finished()) {
		return;
	}
	if (!this->isState(data_ov019_02137408) && !this->isState(data_ov019_02137308) && this->_2cd == 0 && this->_8b5 == 0 && this->_8b7 == 0) {
		this->func_ov019_0213651c(data_ov019_02137310);
		return;
	}
	this->_69c.frameController.currentFrame = 0;
}

void Object43::func_ov019_02133924(s32 leg)
{
	Vec3_32 pos;
	if (this->_940[leg] == 0) {
		this->_4a4[leg].init(data_ov019_02137084[leg], 0x40000000, 0x800, 0);
		this->_4a4[leg].frameController.currentFrame = 0;
		this->_934[leg] = 0;
		this->_944[leg] = data_ov019_021370cc[leg][this->_950[leg]];
		this->_99c[leg]._6b = 4;
		this->_93a[leg] = 0;
		this->_8c0 = 0;
		this->_940[leg]++;
	} else if (this->_940[leg] == -1) {
		this->_99c[leg]._6b = 0;
	} else {
		this->_d74[leg].y += this->_944[leg];
		if (this->_8a2 != 0) {
			if (this->_8c0 != 0) {
				this->_8c0--;
			} else if (this->_93a[leg] != 0) {
				this->_93a[leg]--;
			} else if (data_ov019_02137044[1] - 0x280 < this->_d74[leg].y && this->_d74[leg].y < data_ov019_02137044[1] + 0x280) {
				pos.x = this->position.x + this->_d14[leg].x - 0xd000;
				pos.z = 0;
				pos.y = this->position.y + this->_d14[leg].y;
				Object27::func_ov042_02149424(&pos, 0x20000011, 0)->velocity.x = -0x2800;
				this->_93a[leg] = 6;
				this->func_ov019_02134240(leg);
				this->_934[leg] = 6;
				func_ov010_020f982c(4, this->_2be);
				this->_8c0 = 0x10;
			} else if (data_ov019_02137044[0] - 0x280 < this->_d74[leg].y && this->_d74[leg].y < data_ov019_02137044[0] + 0x280) {
				pos.x = this->position.x + this->_d14[leg].x + 0xd000;
				pos.z = 0;
				pos.y = this->position.y + this->_d14[leg].y;
				Object27::func_ov042_02149424(&pos, 0x20000001, 0)->velocity.x = 0x2000;
				this->_93a[leg] = 6;
				this->func_ov019_02134240(leg);
				this->_934[leg] = 6;
				func_ov010_020f982c(4, this->_2be);
				this->_8c0 = 0x10;
			}
			this->func_ov019_021340c4(leg);
		} else {
			u8 side = (this->_944[leg] & 0x8000) >> 15;
			this->_944[leg] += data_ov019_021370c0[leg][side];
			if ((this->_944[leg] > 0 && this->_944[leg] < data_ov019_02137048[side]) || (this->_944[leg] < 0 && this->_944[leg] > data_ov019_02137048[side])) {
				this->_944[leg] = data_ov019_02137048[side];
			}
			s16 angle = data_ov019_02137044[this->_950[leg]];
			s32 distance = this->_d74[leg].y - angle;
			if ((distance < 0 ? -distance : distance) <= 0x280) {
				this->_d74[leg].y = angle;
				if (this->_8b7 != 0) {
					this->_8b9 = 0;
					this->func_ov019_02136608(leg, 0);
				} else {
					this->func_ov019_02136608(leg, 5);
				}
			}
		}
	}
}

bool Object43::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x5e6), 0, 0)) {
		return false;
	}
	if (!this->_4a4[0].create(FS::Cache::getFile(0x4cb), FS::Cache::getFile(0x4e8), 0, 0, 0)) {
		return false;
	}
	if (!this->_4a4[1].create(FS::Cache::getFile(0x4cc), FS::Cache::getFile(0x4e8), 0, 0, 0)) {
		return false;
	}
	if (!this->_4a4[2].create(FS::Cache::getFile(0x4cd), FS::Cache::getFile(0x4e8), 0, 0, 0)) {
		return false;
	}
	if (this->_69c.create(FS::Cache::getFile(0x4e7), FS::Cache::getFile(0x4e6), 0, 0, 0)) {
		return true;
	}
	return false;
}

void Object43::func_ov019_021351f0()
{
	if (this->_8b0 == 0) {
		PlayerBase *player = (PlayerBase *)Game::getPlayer(0);
		Vec3_32 pos(this->position);
		pos.y += data_ov019_02137138[this->_8b2];
		Actor::spawnActor(0x5d, 1, &pos, NULL, NULL, NULL);
		player->_7b7 = 0;
		data_ov000_020ca298 = 0;
		data_ov000_020ca8c0 |= 1;
		func_02011e3c(0x3c);
		this->_3e6 = 1;
		func_02022134(0, &pos);
		func_02022134(1, &pos);
		func_02022134(2, &pos);
		func_02022134(3, &pos);
		func_02022134(4, &pos);
		func_02022134(5, &pos);
		func_02022134(16, &pos);
		func_02022134(17, &pos);
		func_02022134(18, &pos);
		for (s32 i = 0; i < 3; i++) {
			this->func_ov019_02136608(i, 7);
		}
		this->_764.unlink();
		this->_7fc = this->position;
		this->_858.set(-0x800, 0x1800, 0);
		func_ov010_020f982c(9, this->_2be);
		func_02012398(0x1b8, &pos);
		func_020200d4(player->linked_player, 10);
		this->_8b0++;
		return;
	}
	if (this->_8b0 == -1) {
		return;
	}
	this->func_ov019_02133288();
	if (this->_3e4 != 0x1f) {
		return;
	}
	this->destroy(true);
}

void Object43::func_ov019_021357b4()
{
	if (this->_8b0 == 0) {
		this->minVelocity.x = 0;
		this->accelH = 0x80;
		this->_8b0++;
		return;
	}
	if (this->_8b0 == -1) {
		this->accelH = 0;
		this->_3f4.func_ov019_02136f0c();
		return;
	}
	this->updateHorizontalVelocity();
	this->updateVerticalVelocity();
	this->func_ov000_0209c85c();
	this->_764.updatePosition();
	for (s32 i = 0; i <= this->_8b2; i++) {
		this->_99c[i].updatePosition();
		this->_ae0[i].updatePosition();
	}
	func_01fff93c(&this->collisionMgr, 0);
	this->updateBounce(0x300, 0x1000, 0x800);
	this->func_ov019_02133288();
	if (this->velocity.x != 0) {
		return;
	}
	if (this->_8ba != data_ov019_0213703c[this->_8b2]) {
		return;
	}
	if (this->_8b5 != 0) {
		this->func_ov019_021366b8(data_ov019_021372e8);
		return;
	}
	this->func_ov019_021366b8(data_ov019_02137318);
}

void Object43::func_ov019_02135920()
{
	if (this->_8b0 == 0) {
		this->_8a2 = 0xf0;
		this->velocity.x = data_ov019_0213706c[this->func_ov000_0209acd4(&this->position)];
		this->_8b0++;
		return;
	}
	if (this->_8b0 == -1) {
		return;
	}
	this->updateVerticalVelocity();
	this->func_ov000_0209c85c();
	this->_764.updatePosition();
	for (s32 i = 0; i <= this->_8b2; i++) {
		this->_99c[i].updatePosition();
		this->_ae0[i].updatePosition();
	}
	func_01fff93c(&this->collisionMgr, 0);
	this->updateBounce(0x300, 0x1000, 0x800);
	this->func_ov019_02133288();
	s32 distance = this->position.x - func_0200acc4(0);
	if (this->_8a2 != 0) {
		this->_8a2--;
	} else if ((distance < 0 ? -distance : distance) < 0x20000) {
		this->func_ov019_021366b8(data_ov019_02137350);
		return;
	}
	if (distance >= 0x30000) {
		this->velocity.x = data_ov019_0213706c[1];
		return;
	}
	if (distance <= -0x30000) {
		this->velocity.x = data_ov019_0213706c[0];
	}
}

void Object43::func_ov019_02135aa0()
{
	if (this->_8b0 == 0) {
		this->_3f4.func_ov019_02136f18();
		this->minVelocity.x = 0;
		this->_8b8 = 0x40;
		this->accelH = 0x20;
		this->_8b0++;
		return;
	}
	if (this->_8b0 == -1) {
		this->accelH = 0;
		return;
	}
	this->updateHorizontalVelocity();
	this->updateVerticalVelocity();
	this->func_ov000_0209c85c();
	this->_764.updatePosition();
	for (s32 i = 0; i <= this->_8b2; i++) {
		this->_99c[i].updatePosition();
		this->_ae0[i].updatePosition();
	}
	func_01fff93c(&this->collisionMgr, 0);
	this->updateBounce(0x300, 0x1000, 0x800);
	this->func_ov019_02133288();
	if (this->_8ba != data_ov019_0213703c[this->_8b2]) {
		return;
	}
	if (this->_8b8 != 0) {
		this->_8b8--;
		return;
	}
	this->func_ov019_021366b8(data_ov019_02137348);
}

void Object43::func_ov019_021329c0(StageEntity *entity)
{
	Game::getPlayer(0);
	Vec2_32 speed;
	s32 factor = (((Wifi::random() & 0x7fff) * 5) >> 15) + 5;
	factor *= data_ov000_020c4ec4[this->_8bb];
	speed.set(factor * 0x500 + data_ov019_0213705c[this->_8bb], 0x3800);
	entity->direction = this->_8bb;
	entity->rotation.y = this->_84c.y;
	entity->velocity.set(speed.x, speed.y, 0);
}

void Object43::func_ov019_021353fc()
{
	if (this->_8b0 == 0) {
		this->_8be = 1;
		this->_8bf = 1;
		this->_8c2 = 0x50;
		this->velocity.x = 0;
		this->_8c4 = 0x60;
		func_020121e4(0x1ba);
		func_020121e4(0x1be);
		this->_8b0++;
		return;
	}
	if (this->_8b0 == -1) {
		this->_8bf = 0;
		this->_3f4.func_ov019_02136f18();
		func_02021f30();
		this->_8c3 = 0;
		return;
	}
	this->_764.updatePosition();
	for (s32 i = 0; i <= this->_8b2; i++) {
		this->_99c[i].updatePosition();
		this->_ae0[i].updatePosition();
	}
	if (this->_8bd != 0) {
		return;
	}
	if (this->_8c3 == 0) {
		this->func_ov019_0212f918();
	}
	if (this->_8c4 != 0) {
		this->_8c4--;
		if (this->_8c4 == 0) {
			this->_8c6 = 1;
			this->_8c5 = 6;
			func_02021f58(0x8000);
			func_02012398(0x1b3, &this->position);
		}
	} else if (this->_8c3 == 1) {
		this->_8c8 += 0xc;
		this->_8c5--;
		if (this->_8c5 == 0) {
			this->_8c5 = 4;
			this->_8c3 = 2;
		}
		{
			u32 color = this->_8c8 | (this->_8c8 << 24 | this->_8c8 << 16 | this->_8c8 << 8);
			for (s32 i = 0; i < 8; i++) {
				this->_8cc[i] = color;
			}
			Nitro::func_02062620((const u16 *)this->_8cc);
		}
	} else if (this->_8c3 == 2) {
		this->_8c8 -= 0xc;
		this->_8c5--;
		if (this->_8c5 == 0) {
			this->_8c5 = 6;
			this->_8c3 = 1;
			this->_8c7++;
			if (this->_8c7 == 2) {
				this->_8c3 = 3;
			}
		}
		{
			u32 color = this->_8c8 | (this->_8c8 << 24 | this->_8c8 << 16 | this->_8c8 << 8);
			for (s32 i = 0; i < 8; i++) {
				this->_8cc[i] = color;
			}
			Nitro::func_02062620((const u16 *)this->_8cc);
		}
	} else if (this->_8c3 == 3) {
		if (this->_8c8 < 0xff) {
			if (this->_8c8 >= 0xf8) {
				this->_8c8 = 0xff;
				this->_8c3 = 4;
			} else {
				this->_8c8 += 8;
			}
			u32 color = this->_8c8 | (this->_8c8 << 24 | this->_8c8 << 16 | this->_8c8 << 8);
			for (s32 i = 0; i < 8; i++) {
				this->_8cc[i] = color;
			}
			Nitro::func_02062620((const u16 *)this->_8cc);
		}
	} else if (this->_8c2 != 0) {
		this->_8c2--;
	} else {
		this->func_ov019_021366b8(data_ov019_02137430);
	}
	if (this->_8c6 != 0) {
		Vec3_32 pos(this->position);
		pos.y += data_ov019_02137138[this->_8b2];
		this->_898 = func_02022824(this->_898, 6, &pos, NULL, 0, 0, func_02021cfc());
		this->_89c = func_02022824(this->_89c, 7, &pos, NULL, 0, 0, func_02021cfc());
	}
}

void Object43::func_ov019_02135ff4()
{
	PlayerActor *player = (PlayerActor *)Game::getPlayer(0);
	if (this->_8b0 == 0) {
		this->accelH = 0x10;
		this->velocity.x = 0x2000;
		this->minVelocity.x = 0x2000;
		s32 distance;
		if (isSmall(player)) {
			distance = -0x34000;
		} else if (isType4(player)) {
			distance = -0x36000;
		} else if (isMini(player)) {
			distance = -0x24000;
		} else {
			distance = -0x34000;
		}
		this->_3f4.func_ov019_02136f58(this, distance, -0x2000, 0x2000, 0x10, 0);
		this->rotation.x = 0;
		this->_8ac = 0x70;
		data_ov000_020ca86c = 1;
		this->_d74[0].x = 0;
		this->_8ad = 0;
		func_02012398(0x1be, &this->position);
		this->_8b0++;
		return;
	}
	if (this->_8b0 == -1) {
		this->accelH = 0;
		return;
	}
	this->updateHorizontalVelocity();
	this->updateVerticalVelocity();
	this->func_ov000_0209c85c();
	this->_764.updatePosition();
	for (s32 i = 0; i <= this->_8b2; i++) {
		this->_99c[i].updatePosition();
		this->_ae0[i].updatePosition();
	}
	func_01fff93c(&this->collisionMgr, 0);
	this->updateBounce(0x300, 0x1000, 0x800);
	if (this->_3f4.reached != 0) {
		if (this->_8ad != 0) {
			this->func_ov019_021366b8(data_ov019_02137340);
		} else {
			Vec3_32 pos;
			Vec2_32 knockback;
			func_ov010_0211f2ec(player);
			data_ov000_020ca880 &= ~1;
			data_ov000_020ca898 &= ~0x10;
			this->_3f4.func_ov019_02136f58(this, data_ov019_02137064[0], 0, 0x400, 0x10, 0);
			knockback.x = 0x4800;
			knockback.y = 0;
			player->func_ov010_021045ec(&knockback);
			this->velocity.x = 0;
			this->minVelocity.x = 0x400;
			this->velocity.y = 0x3800;
			func_02012398(0x151, &this->position);
			pos.x = this->position.x + this->_d14[0].x + this->_978[0].x;
			pos.y = this->position.y + this->_d14[0].y;
			pos.z = 0x200000;
			func_02022134(0x13, &pos);
			func_02022134(0x14, &pos);
			func_02022134(0x15, &pos);
			if (isMini(player)) {
				func_ov010_020f982c(9, this->_2be);
			} else {
				func_ov010_020f982c(2, this->_2be);
			}
			this->_8ad++;
		}
	}
	if (this->_8ad != 0) {
		func_020433f8(&this->rotation.x, 0, 0xc0);
		this->_d74[0].x = this->rotation.x;
	} else {
		s32 distance = player->position.x - this->position.x;
		if ((distance < 0 ? -distance : distance) < (isMini(player) ? 0x58000 : 0x48000)) {
			func_020433f8(&this->rotation.x, 0x1000, 0x100);
			this->_d74[0].x = this->rotation.x;
		}
	}
}

void Object43::func_ov019_02135bf4()
{
	if (this->_8b0 == 0) {
		this->_8b7 = 0;
		this->minVelocity.x = 0x400;
		this->accelH = 0x20;
		this->_3f4.func_ov019_02136f2c(0x400, 0x10);
		this->_8b0++;
		return;
	}
	if (this->_8b0 == -1) {
		this->accelH = 0;
		return;
	}
	if (this->_2cc == 0 && this->_2cd == 0) {
		this->_2cc = 0x60;
		this->_3f4.func_ov019_02136f38(data_ov019_02137064[this->func_ov000_0209acd4(&this->position)]);
	}
	if (this->_8b4 != 0) {
		if (this->_8b6 < 0x5a) {
			this->_8b6++;
		} else {
			this->_8b7 = 1;
		}
	} else {
		this->_8b6 = 0;
	}
	this->updateHorizontalVelocity();
	this->updateVerticalVelocity();
	this->func_ov000_0209c85c();
	this->_764.updatePosition();
	for (s32 i = 0; i <= this->_8b2; i++) {
		this->_99c[i].updatePosition();
		this->_ae0[i].updatePosition();
	}
	func_01fff93c(&this->collisionMgr, 0);
	this->updateBounce(0x300, 0x1000, 0x800);
	this->func_ov019_02133288();
	if (this->_8b2 != 0) {
		if (this->_8ba == data_ov019_0213703c[this->_8b2]) {
		this->getDistanceToPlayer((s32)&this->_874, 0);
		if (this->_2cd != 0 || (this->_874 < 0 ? -this->_874 : this->_874) < 0x48) {
			this->_8a9 = 0;
		} else {
			this->_8a9 = 1;
		}
			this->_8a8++;
			if (this->_8a8 > 0x40) {
				this->_8a8 = 0;
				if (this->_8a9 != 0 && this->_8aa != 0) {
					this->_8aa = 0;
					for (s32 leg = 0; leg <= this->_8b2; leg++) {
						this->_94d[leg] = ((Wifi::random() & 0x7fff) * 5 >> 15) << 5;
						this->func_ov019_02136608(leg, 3);
					}
				} else {
					this->_8aa = 1;
					for (s32 leg = 0; leg <= this->_8b2; leg++) {
						if ((leg == 1 && this->_2cd == 0) || ((Wifi::random() & 0x7fff) * 2 >> 15) != 0) {
							this->func_ov019_02136608(leg, 2);
						}
					}
				}
			}
		}
	} else {
		u8 side = (u32)(this->_874 & 0x80000000) >> 31;
		if (this->_950[0] == side) {
			this->_8a8 = 0x60;
		} else if (this->_8a8 != 0) {
			this->_8a8--;
		}
		if (this->_8ba == data_ov019_0213703c[this->_8b2]) {
		this->getDistanceToPlayer((s32)&this->_874, 0);
		if (this->_2cd != 0 || (this->_874 < 0 ? -this->_874 : this->_874) < 0x48) {
			this->_8a9 = 0;
		} else {
			this->_8a9 = 1;
		}
			if (this->_8a8 != 0) {
				if (this->_8a9 != 0) {
					this->_94d[0] = 0x80;
					this->func_ov019_02136608(0, 3);
				}
			} else {
				this->func_ov019_02136608(0, 2);
			}
		}
	}
	if ((this->_874 < 0 ? -this->_874 : this->_874) > 0x30) {
		this->_2cd = 0;
	}
	if (this->_8b5 != 0 || this->_8b7 != 0) {
		this->func_ov019_021366b8(data_ov019_021372f0);
	}
}

void Object43::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	Vec2_32 offset;
	u8 side = ((u32)(collider->_3c & 0x80000000) >> 31) ^ 1;
	u32 result = this->func_ov000_0209a80c(collider, 0x480, 1, 1);
	if (result != 0) {
		player->velH = data_ov019_0213704c[side];
		if (result == 1) {
			s32 before = this->_870 >> 12;
			this->func_ov019_02130ff8(0x1000);
			s32 count = this->_870 >> 12;
			if (count > before) {
				offset.set(this->_80c.x - this->position.x, this->_80c.y - this->position.y + 0x18000);
s32 index = count - 1;
				this->func_ov000_0209ab90(data_ov019_02137180[index], offset.x, offset.y, player->linked_player);
			}
		}
	} else {
		player->virt_25(this, 0, 0x4000, 0);
	}
}

void Object43::func_ov019_021346ac()
{
	if (this->_8be != 0) {
		if ((this->_3e4 & 0x10) != 0) {
			return;
		}
		if (this->_8bf != 0) {
			return;
		}
		this->_858.y -= 0x300;
		addVec(&this->_7fc, (const Vec3_32s *)&this->_858.x);
		this->rotation.x -= 0x200;
		this->rotation.z += 0x400;
		if (this->_7fc.y < -0x40000 - (Game::cameraY[0] + Game::cameraZoomY[0])) {
			this->_7fc.y = -0x40000 - (Game::cameraY[0] + Game::cameraZoomY[0]);
			this->_3e4 |= 0x10;
		}
		return;
	}
	if (this->velocity.x == 0) {
		if (this->_8ab != 0) {
			this->_8ab = 0;
			func_020121e4(0x1ba);
			func_020121e4(0x1be);
		}
		return;
	}
	this->_ccc[0].y += _FixedMul(_FixedSinCosTbl[(this->_8a0 >> 4) * 2], 0x800);
	this->_ccc[1].y += _FixedMul(_FixedSinCosTbl[((u16)(this->_8a0 + 0x2000) >> 4) * 2], 0x800);
	this->_ccc[2].y += _FixedMul(_FixedSinCosTbl[((u16)(this->_8a0 + 0x4000) >> 4) * 2], 0x800);
	this->_8a0 -= 0x2000;
	this->_cf0[0].x += this->velocity.x >> 1;
	this->_cf0[1].x += this->velocity.x >> 1;
	this->_cf0[2].x += this->velocity.x >> 1;
	if (this->_8ab == 0) {
		this->_8ab = 1;
		if (isInState(this, data_ov019_02137380)) {
			func_02012398(0x1ba, &this->position);
		}
		func_02012398(0x1be, &this->position);
	}
	if ((this->collisionMgr._rawr & 0x1f40) == 0) {
		return;
	}
	if (this->velocity.x > 0) {
		this->_878 = func_02022824(this->_878, 12, &this->position, NULL, 0, 0, 0);
		this->_87c = func_02022824(this->_87c, 13, &this->position, NULL, 0, 0, 0);
		this->_880 = func_02022824(this->_880, 14, &this->position, NULL, 0, 0, 0);
		this->_884 = func_02022824(this->_884, 15, &this->position, NULL, (s32)&this->_86c, 0, 0);
	} else {
		this->_888 = func_02022824(this->_888, 8, &this->position, NULL, 0, 0, 0);
		this->_88c = func_02022824(this->_88c, 9, &this->position, NULL, 0, 0, 0);
		this->_890 = func_02022824(this->_890, 10, &this->position, NULL, 0, 0, 0);
		this->_894 = func_02022824(this->_894, 11, &this->position, NULL, (s32)&this->_86c, 0, 0);
	}
}

void *Object43::create()
{
	return new Object43();
}

void (Object43::*data_ov019_02137580[8])(s32) = {
    &Object43::func_ov019_0213454c,
    &Object43::func_ov019_02134480,
    &Object43::func_ov019_02134320,
    &Object43::func_ov019_02133ccc,
    &Object43::func_ov019_02133924,
    &Object43::func_ov019_0213386c,
    &Object43::func_ov019_02133510,
    &Object43::func_ov019_021332ec,
};

// 0x02137458
ActorProfile Object43_Profile = { Object43::create, 43, 57, Object43::loadResources };

Object43::Object43()
{
}

Unk_ov019_0213700c::Unk_ov019_0213700c()
{
}
