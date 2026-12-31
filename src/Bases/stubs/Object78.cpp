#include "Object78.hpp"
#include "../Player/PlayerActor.hpp"

extern "C" bool func_020433f8(s16 *, s32, s32);

static inline void setVelocity(Vec3_32 &velocity, s32 speed, u16 angle)
{
	velocity.x = _FixedMul(speed, _FixedCos(angle));
	velocity.y = _FixedMul(speed, _FixedSin(angle));
	velocity.z = 0;
}

extern "C" s32 func_02043b6c(s32, s32);

extern s32 data_ov013_0213b678[];
extern "C" s32 func_02022824(s32, s32, Vec3_32 *, Vec3_16s *, s32, s32, s32);
extern "C" void func_02012314(u32, u32);

extern s16 data_0208b350[];
static inline bool isInvincible(PlayerBase *player)
{
	return player->_79c != 0 || player->_7c1 != 0;
}
static inline bool isPowerup(s32 powerup, s32 expected)
{
	return powerup == expected;
}
static inline bool isZero(s32 value)
{
	return value == 0;
}
static inline bool isNotZero(s32 value)
{
	return value != 0;
}

extern s8 data_ov013_0213bbc8;
extern const AcConfig data_ov013_0213b6c0;
extern s32 data_ov013_0213b680[];

extern s32 data_ov013_0213b6a8[];
extern s32 data_ov013_0213b6ac[];

struct UnkEntry_ov013_0213b6a8 {
	s32 _0;
	s32 _4;
};
extern u32 data_ov013_0213b688[];
extern u32 data_ov013_0213b698[];

// 0x0213bbec
ActorProfile Object78_Profile = { Object78::create, 78, 90, NULL };

bool Object78::_01()
{
	return false;
}

s32 Object78::onDestroy()
{
	return 1;
}

void Object78::pendingDestroy()
{
}

void Object78::func_ov013_02139004()
{
	this->rotation.z = 0;
}

void Object78::func_ov013_02139010()
{
	this->rotation.z = 0;
}

void Object78::func_ov013_02138f28()
{
	this->_4ee = (u32)this->settings >> 4;
	this->rotation.z = this->_4ee + 0x8000;
}

void Object78::func_ov013_0213901c()
{
	this->_4c4 = 0x17;
	this->_4c8 = 0x18;
}

void Object78::func_ov013_02139030()
{
	this->_4c4 = 0x19;
	this->_4c8 = 0x1a;
}

void Object78::func_ov013_02139044()
{
	this->_4c4 = 0x19;
	this->_4c8 = 0x1a;
}

bool Object78::func_ov013_02138d74()
{
	if (this->position.x + 0x14000 < data_ov000_020cae1c[data_02085a7c] - 0x20000) {
		return true;
	}
	if (this->position.y - 0x14000 > 0x20000 - Game::cameraY[data_02085a7c]) {
		return true;
	}
	if (this->position.y + 0x14000 < -0xe0000 - Game::cameraY[data_02085a7c]) {
		return true;
	}
	return false;
}

bool Object78::func_ov013_02139df8(s32 arg0)
{
	if (this->_4b0 == NULL) {
		return true;
	}
	return (this->*_4b0)(arg0);
}

bool Object78::onHeapCreated()
{
	u32 id = this->settings & 0xf;
	if (!this->model.create(FS::Cache::getFile(data_ov013_0213b688[id]), 0, 0)) {
		return false;
	}
	if (!this->animationCtrl.createCtrl(&this->model.drawable, FS::Cache::getFile(data_ov013_0213b698[id]), 0, this->model.texture)) {
		return false;
	}
	return true;
}

void Object78::func_ov013_02139058()
{
	u32 id = (this->settings >> 28) & 0xf;
	this->_4c4 = data_ov013_0213b6a8[id * 2];
	this->_4c8 = data_ov013_0213b6ac[id * 2];
}

void Object78::onStageComplete(PlayerActor *player)
{
	Vec3_32 pos;
	pos.set(this->position.x, this->position.y, 0x101000);
	func_02022220(&pos);
	func_02012398(0x70, &this->position);
	this->destroy(true);
}

bool func_ov013_0213a008()
{
	FS::Cache::loadFile(0x578, false);
	FS::Cache::loadFile(0x579, false);
	FS::Cache::loadFile(0x57a, false);
	FS::Cache::loadFile(0x57b, false);
	return true;
}

bool func_ov013_0213a05c()
{
	FS::Cache::loadFile(0x578, false);
	FS::Cache::loadFile(0x579, false);
	return true;
}

s32 Object78::onRender()
{
	Vec3_32 pos(this->position);
	Vec3_16 rot(this->rotation);
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotateY(Game_modelMatrix, rot.y);
	MTX::rotateZ(Game_modelMatrix, rot.z);
	this->model.matrix = Game_modelMatrix;
	Ns_3dModelSetAllPolygonID(this->model.model, this->_4f2 + 5);
	this->model.render(&this->scale);
	return 1;
}

s32 Object78::onCreate()
{
	if (!this->prepareResourcesSafe(0x60, Memory_gameHeap)) {
		return false;
	}
	data_ov013_0213bbc8 = (s8)(data_ov013_0213bbc8 + 1) % 5;
	this->_4f2 = data_ov013_0213bbc8;
	this->activeCollider.init(this, data_ov013_0213b6c0, 0);
	this->activeCollider.link();
	this->velocity.x = data_ov013_0213b680[this->direction];
	this->velocity.y = 0;
	this->velocity.z = 0;
	this->_2c6 = 0x2ff0;
	this->activeSize.x = 0x30;
	this->activeSize.y = 4;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0;
	this->renderSize.x = 0x30;
	this->renderSize.y = 4;
	this->_4bc = 0;
	this->_4c0 = 0;
	this->func_ov013_02139088();
	return true;
}

void Object78::func_ov013_02139088()
{
	static bool (Object78::*states[4])(s32) = {
		&Object78::func_ov013_02139b6c,
		&Object78::func_ov013_02139658,
		&Object78::func_ov013_02139290,
		&Object78::func_ov013_02139974,
	};

	this->func_ov013_02139ea4(states[this->settings & 0xf], 1);
}

s32 Object78::func_ov013_02139c88()
{
	if ((u16)(this->activeCollider._1c0 & 1) != 0) {
		PlayerBase *player = (PlayerBase *)func_ov000_020a3d68(&this->activeCollider);
		if (!isNotZero(data_0208b350[player->linked_player])) {
			if (player->getShellStatus() == 1) {
				func_02012398(0x125, &this->position);
				return 1;
			}
			if (player->getShellStatus() == 2) {
				func_02012398(0x125, &this->position);
				return 1;
			}
			if (isPowerup(player->powerup, 3)) {
				func_02012398(0x125, &this->position);
				return 1;
			}
			if (!isInvincible(player)) {
				if (StageEntity::isBelowPlayer(this->position.y, &this->activeCollider, player->linked_player)) {
					return 2;
				}
				player->virt_25(this, 0, 0x4000, 0);
				return 1;
			}
		}
	}
	return 0;
}

bool Object78::func_ov013_02139ea4(bool (Object78::*state)(s32), s32 arg)
{
	if (this->_4b0 != state) {
		if (this->_4b0 != NULL) {
			this->_4b8 = -1;
			(this->*_4b0)(arg);
		}
		this->_4b0 = state;
		this->_4b8 = 0;
		(this->*_4b0)(arg);
	}
	return true;
}

bool Object78::onUpdate_0()
{
	this->func_ov013_02139df8(1);
	Vec3_32 pos;
	pos.set(this->position.x, this->position.y, this->position.z + 0x1000);
	this->_4bc = func_02022824(this->_4bc, this->_4c4, &pos, NULL, 0, 0, 0);
	this->_4c0 = func_02022824(this->_4c0, this->_4c8, &pos, NULL, 0, 0, 0);
	func_02012314(0xdf, (u32)&this->position);
	s32 hit = this->func_ov013_02139c88();
	if (hit != 0) {
		if (hit == 1) {
			Vec3_32 effect;
			effect.set(this->position.x, this->position.y, 0x101000);
			func_02022220(&effect);
		}
		this->destroy(true);
		return true;
	}
	if (!this->func_ov013_02138d74()) {
		return true;
	}
	this->destroy(true);
	return true;
}

void Object78::func_ov013_02138f48()
{
	Actor *player = (Actor *)func_020205ec();
	Vec2_32 pos;
	pos.x = player->position.x;
	pos.y = player->position.y;
	s32 offset = data_ov013_0213b678[(this->settings >> 8) & 3];
	pos.x -= 0x30000;
	pos.y += offset;
	if (offset > 0) {
		this->_4d8.x = 0;
		this->_4d8.y = -0x20000;
	} else {
		this->_4d8.x = 0;
		this->_4d8.y = 0x20000;
	}
	this->_4cc.x = pos.x;
	this->_4cc.y = pos.y;
	s32 angle = this->func_ov013_02139248(&pos);
	this->_4ee = angle;
	this->rotation.z = angle + 0x8000;
}

bool Object78::func_ov013_02139b6c(s32)
{
	if (this->_4b8 == 0) {
		this->velocity.x = -0x1400;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->_4f0 = 0xf3;
		this->func_ov013_02139058();
		this->func_ov013_02139010();
		this->animationCtrl.init(0, 0, 0x800, 0);
		this->_4b8++;
	} else if (this->_4b8 != -1) {
		this->applyVelocity();
		this->animationCtrl.update();
		this->_4f0--;
		if (isZero(this->_4f0)) {
			Vec3_32 effect;
			effect.set(this->position.x, this->position.y, 0x101000);
			func_02022220(&effect);
			this->destroy(true);
			return true;
		}
	}
	return true;
}

s32 Object78::func_ov013_02139248(Vec2_32 *target)
{
	s32 y = target->y - this->position.y;
	s32 x = target->x - this->position.x;
	s32 angle = (func_02043b6c(x, -y) + 0xc000) & 0xffff;
	return angle << 16 >> 16;
}

bool Object78::func_ov013_02139974(s32)
{
	if (this->_4b8 == 0) {
		this->func_ov013_0213901c();
		this->func_ov013_02138f28();
		this->_4e4 = 0x3000;
		setVelocity(this->velocity, this->_4e4, this->_4ee);
		this->_4f0 = 0x17c;
		this->animationCtrl.init(0, 0, 0x800, 0);
		this->_4b8++;
	} else if (this->_4b8 != -1) {
		if (this->_4f0 >= 0x170) {
			setVelocity(this->velocity, this->_4e4, this->_4ee);
			this->_4e4 -= 0x32a;
		}
		this->applyVelocity();
		this->animationCtrl.update();
		this->_4f0--;
		if (isZero(this->_4f0)) {
			Vec3_32 effect;
			effect.set(this->position.x, this->position.y, 0x101000);
			func_02022220(&effect);
			this->destroy(true);
			return true;
		}
	}
	return true;
}

bool Object78::func_ov013_02139290(s32)
{
	if (this->_4b8 == 0) {
		this->_4e8 = -1;
		this->_4f0 = 0x10e;
		this->animationCtrl.init(0, 0, 0x800, 0);
		this->_4e4 = 0x1800;
		this->func_ov013_02139030();
		this->func_ov013_02138f48();
		this->_4b8++;
	} else if (this->_4b8 != -1) {
		if (this->_4b8 == 1) {
			if (this->_4f0 > 0x102) {
				this->_4e4 -= 0x12a;
			}
			this->_4e8++;
			this->_4e8 &= 0x1f;
			if (this->_4e8 == 0) {
				this->_4ea = this->func_ov013_02139248(&this->_4cc);
				this->_4ec = 7;
				this->_4cc.x += this->_4d8.x;
				this->_4cc.y += this->_4d8.y;
			}
			if (this->_4ec > 0) {
				func_020433f8(&this->_4ee, this->_4ea, 0x100);
				this->rotation.z = this->_4ee + 0x8000;
				setVelocity(this->velocity, this->_4e4, this->_4ee);
				this->_4ec--;
			}
			this->func_ov000_0209c85c();
			this->animationCtrl.update();
			this->_4f0--;
			if (this->_4f0 < 0xf0) {
				this->_4b8 = 2;
			}
		} else if (this->_4b8 == 2) {
			this->_4e8++;
			this->_4e8 &= 0x1f;
			if (this->_4e8 == 0) {
				Actor *player = (Actor *)func_020205ec();
				Vec2_32 target;
				target.x = player->position.x;
				target.y = player->position.y;
				this->_4ea = this->func_ov013_02139248(&target);
				this->_4ec = 7;
			}
			if (this->_4ec > 0) {
				func_020433f8(&this->_4ee, this->_4ea, 0x100);
				this->rotation.z = this->_4ee + 0x8000;
				setVelocity(this->velocity, 0xa00, this->_4ee);
				this->_4ec--;
			}
			this->func_ov000_0209c85c();
			this->animationCtrl.update();
			this->_4f0--;
			if (isZero(this->_4f0)) {
				Vec3_32 effect;
				effect.set(this->position.x, this->position.y, 0x101000);
				func_02022220(&effect);
				this->destroy(true);
				return true;
			}
		}
	}
	return true;
}

bool Object78::func_ov013_02139658(s32)
{
	if (this->_4b8 == 0) {
		this->_4e8 = -1;
		this->_4f0 = 0x10e;
		if (((this->settings >> 12) & 0xf) != 0) {
			this->_4f0 = 0xc8;
		}
		this->animationCtrl.init(0, 0, 0x800, 0);
		this->_4e4 = 0x3000;
		this->func_ov013_02139044();
		this->func_ov013_02139004();
		this->_4ee = -0x8000;
		this->_4b8++;
	} else if (this->_4b8 != -1) {
		if (this->_4b8 == 1) {
			this->position.x -= this->_4e4;
			this->animationCtrl.update();
			this->_4f0--;
			if (((this->settings >> 12) & 0xf) != 0) {
				if (this->_4f0 > 0xbc) {
					this->_4e4 -= 0x32a;
				} else if (this->_4f0 < 0xaa) {
					this->_4b8 = 2;
				}
			} else {
				if (this->_4f0 > 0x102) {
					this->_4e4 -= 0x32a;
				} else if (this->_4f0 < 0xf0) {
					this->_4b8 = 2;
				}
			}
		} else if (this->_4b8 == 2) {
			this->_4e8++;
			this->_4e8 &= 0x1f;
			if (this->_4e8 == 0) {
				Actor *player = (Actor *)func_020205ec();
				Vec2_32 target;
				target.x = player->position.x;
				target.y = player->position.y;
				this->_4ea = this->func_ov013_02139248(&target);
				this->_4ec = 7;
			}
			if (this->_4ec > 0) {
				func_020433f8(&this->_4ee, this->_4ea, 0x100);
				this->rotation.z = this->_4ee + 0x8000;
				setVelocity(this->velocity, 0xa00, this->_4ee);
				this->_4ec--;
			}
			this->func_ov000_0209c85c();
			this->animationCtrl.update();
			this->_4f0--;
			if (isZero(this->_4f0)) {
				Vec3_32 effect;
				effect.set(this->position.x, this->position.y, 0x101000);
				func_02022220(&effect);
				this->destroy(true);
				return true;
			}
		}
	}
	return true;
}

void *Object78::create()
{
	return new Object78();
}
