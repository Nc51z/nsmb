#include "Object28.hpp"
#include "../Coin.hpp"
#include "../Player/PlayerBase.hpp"

extern const AcConfig data_ov025_021414a0;
extern u16 data_ov025_02141458[];
extern s32 data_ov025_02141408[];
extern s32 data_ov025_02141428[];
extern s32 data_ov025_02141490[];
extern s32 data_ov025_02141470[];
extern u8 data_ov025_02141480[];
extern u8 data_ov025_021413f0[];
extern "C" void func_ov000_020a9030(CollisionManager *, u8, u8);
extern bool (Object28::*data_ov025_02141e4c)();
extern bool (Object28::*data_ov025_02141e44)();
extern bool (Object28::*data_ov025_02141e3c)();

extern s32 data_ov025_02141418[];
extern "C" void func_02045abc(Vec3_32 *, s32);
static inline s32 absolute(s32 value)
{
	return value < 0 ? -value : value;
}

extern "C" u8 func_02043674(void *, s32, s32, s32, s32);
extern "C" BOOL func_ov000_020a8d20(CollisionManager *);
extern "C" void func_ov000_020a4758(ActiveCollider *, s32, s32, s32);
extern "C" void func_ov010_020ceae0(void *);
extern bool (Object28::*data_ov025_02141e34)();

extern u32 data_02088bd8;
extern s32 data_ov025_02141430[];
extern s32 data_ov025_02141400[];
extern s32 data_ov025_02141420[];
extern s32 data_ov025_02141438[];
extern s32 data_ov025_02141448[];
extern s32 data_ov025_02141410[];
extern s32 data_ov025_02141450[];
extern "C" s32 func_02043b6c(s32, s32);
extern "C" bool func_020433f8(s16 *, s32, s32);
static inline bool isInvincible(PlayerBase *player)
{
	return player->_79c != 0 || player->_7c1 != 0;
}

extern bool (Object28::*data_ov025_02141e5c)();

extern s32 data_ov025_02141440[];

extern u16 data_ov025_021413f8[];

extern u16 data_ov025_02141e30;

extern bool (Object28::*data_ov025_02141e54)();

extern s16 data_ov025_021413f4[];
extern short data_ov025_021413fc;
extern s32 data_ov025_02141464[];

extern s32 data_02088b94[];

s32 Object28::onDestroy()
{
	return 1;
}

void Object28::pendingDestroy()
{
}

void Object28::onStomped()
{
	this->activeCollider.unlink();
}

void Object28::func_ov025_0213e670()
{
	if (this->_d4b != 1) {
		if (this->_d3e != 0) {
			this->modelAnm.frameController.speed = 0x2000;
		} else {
			this->modelAnm.frameController.speed = 0x800;
		}
	}
}

bool Object28::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x5bc);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x5bb), 0, 0, 0)) {
		return true;
	}
	return false;
}

void Object28::func_ov025_0213e604()
{
	if (data_02088b94[2] > 0) {
		this->_d40 = 1;
		this->_d28 = 0;
	}
}

void Object28::_24()
{
	this->modelAnm.frameController.speed = 0x800;
	this->func_ov025_0213ebc4();
	StageEntity::_24();
	if (this->_d14 == 2) {
		this->minVelocity.y = -0x4000;
		this->velocity.y = 0x3000;
		this->accelV = -0x300;
	} else {
		this->minVelocity.y = -0x1000;
		this->velocity.y = 0x1800;
		this->accelV = -0x100;
	}
}

bool Object28::func_ov025_0213e62c()
{
	if (this->_d38 != 0 && this->rotateToTarget(data_ov025_021413f4, &data_ov025_021413fc)) {
		this->_d38 = 0;
	}
	return false;
}

bool Object28::func_ov025_0213ec24()
{
	if (this->position.y >= (data_ov000_020cae0c[data_02085a7c] - data_ov025_02141464[this->_d18])) {
		this->position.y = data_ov000_020cae0c[data_02085a7c] - data_ov025_02141464[this->_d18];
		return true;
	}
	return false;
}

void Object28::func_ov025_0213ec68()
{
	if (this->_4d0 == NULL) {
		this->func_ov025_0213ecb0(&data_ov025_02141e54);
	}
	(this->**_4d0)();
}

bool Object28::func_ov025_0213ecb0(bool (Object28::**arg0)())
{
	if (this->_4d0 != arg0) {
		if (this->_4d0 != NULL) {
			this->_d49 = -1;
			(this->**_4d0)();
		}
		this->_4d0 = arg0;
		this->_d49 = 0;
		(this->**_4d0)();
	}
	return true;
}

bool Object28::loadResources()
{
	void *bmd = FS::Cache::loadFile(0x5bc, false);
	if (bmd != NULL) {
		Ns3dMaterialData *material = Ns_3dGetMaterial(Ns_3dGetMaterials(Ns_3dGetModel(Ns_3dGetModelList((Ns3dFileHeader *)bmd), 0)), 0);
		data_ov025_02141e30 = material->paletteParam;
	}
	FS::Cache::loadFile(0x5bb, false);
	return true;
}

void Object28::func_ov025_0213cff0()
{
	Ns3dMaterialData *material = this->modelAnm.getMaterialData(0);
	s32 palette = data_ov025_021413f8[this->_d3c];
	palette += data_ov025_02141e30;
	material->paletteParam = palette;
}

void Object28::func_ov025_0213d280()
{
	for (s32 i = 0; i < 5; i++) {
		if (this->_4bc[i] != 0) {
			Base *actor = ProcessManager::getObjectByID(this->_4bc[i]);
			if (actor != NULL) {
				actor->destroy();
			}
		}
	}
}

bool Object28::onUpdate_defeated()
{
	this->func_ov025_0213ebc4();
	if (this->_d14 == 2 && this->position.y <= data_ov000_020cae0c[data_02085a7c] - data_ov025_02141464[this->_d18] && this->_d4e == 0) {
		this->minVelocity.y = -0x1000;
		this->velocity.y = 0x1800;
		this->accelV = -0x100;
		this->_d4e = 1;
	}
	StageEntity::onUpdate_defeated();
	return true;
}

void Object28::_21()
{
	if (this->_d14 == 2) {
		StageEntity::_21();
		return;
	}
	this->activeCollider.unlink();
	this->minVelocity.y = -0x1000;
	this->_42(data_ov025_02141440[this->_3e2], 0x1800, -0x100, 0);
	func_02012398(0x70, &this->position);
}

bool Object28::onUpdate_0()
{
	this->func_ov025_0213ec68();
	if (this->_d14 == 0 || (u32)(this->_d14 - 4) <= 2) {
		if (this->_d40 != 0) {
			this->rotation.z += 0x555;
			this->_d28 += 0x555;
			if ((u32)this->_d28 >= 0x10000) {
				this->rotation.z = 0;
				this->_d28 = 0;
				this->_d40 = 0;
			}
		}
	}
	this->func_ov025_0213d2c4();
	if (this->destroyInactive(0) && (u32)(this->_d14 - 4) <= 1) {
		this->func_ov025_0213d280();
	}
	this->_d3e = 0;
	if (this->_3d2 != 0) {
		this->_3d2--;
	}
	return true;
}

bool Object28::func_ov025_0213db80()
{
	if (this->_d49 == 0) {
		this->_d49++;
		this->rotation.y = 0;
		this->_d38 = 0;
	} else if (this->_d49 != -1) {
		s32 distanceX;
		s32 distanceY;
		this->getDistanceToPlayer((s32)&distanceX, (s32)&distanceY);
		if ((distanceX < 0 ? -distanceX : distanceX) <= 0x58 && (distanceY < 0 ? -distanceY : distanceY) <= 0x60) {
			if (distanceX < 0) {
				this->direction = 0;
			} else {
				this->direction = 1;
			}
			this->func_ov025_0213ecb0(&data_ov025_02141e5c);
		}
		this->modelAnm.update();
	}
	return true;
}

void Object28::_23()
{
	this->activeCollider.unlink();
	this->modelAnm.setSpeed(0x800);
	this->func_ov025_0213ebc4();
	if (this->_d14 == 2) {
		this->func_ov000_0209d694();
		this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
		func_02012398(0x70, &this->position);
		this->minVelocity.y = -0x4000;
		this->_42(data_ov025_02141440[this->direction], 0x3000, -0x300, 0);
	} else {
		this->func_ov000_0209d694();
		this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
		func_02012398(0x70, &this->position);
		this->minVelocity.y = -0x1000;
		this->_42(data_ov025_02141440[this->direction], 0x1800, -0x100, 0);
	}
}

void Object28::_22()
{
	this->activeCollider.unlink();
	this->modelAnm.setSpeed(0x800);
	this->func_ov025_0213ebc4();
	if (this->_d14 == 2) {
		this->minVelocity.y = -0x4000;
		this->_42(data_ov025_02141440[this->direction], 0x3000, -0x300, 0);
	} else {
		this->minVelocity.y = -0x1000;
		this->_42(data_ov025_02141440[this->direction], 0x1800, -0x100, 0);
	}
}

bool Object28::func_ov025_0213d98c()
{
	if (this->_d49 == 0) {
		this->_d49++;
		this->_d38 = 1;
		this->velocity.set(0, 0, 0);
		this->minVelocity.x = data_ov025_02141430[this->direction];
		this->accelH = 0x80;
	} else if (this->_d49 != -1) {
		if ((data_02088bd8 & 7) == 0) {
			u8 side = this->_d4c & 1;
			this->velocity.y += data_ov025_02141400[side];
			if (side == 0) {
				if (this->velocity.y <= data_ov025_02141420[side]) {
					this->velocity.y = data_ov025_02141420[side];
					this->_d4c++;
				}
			} else {
				if (this->velocity.y >= data_ov025_02141420[side]) {
					this->velocity.y = data_ov025_02141420[side];
					this->_d4c++;
				}
			}
		}
		Vec3_32 dir(this->velocity);
		dir.z = 0;
		dir = this->tryNormalizeVec3(&dir);
		s16 angle;
		if (this->direction != 0) {
			angle = func_02043b6c(dir.x, -dir.y) + 0x4000;
		} else {
			angle = func_02043b6c(dir.x, dir.y) - 0x4000;
		}
		if (this->_d18 == 0) {
			func_020433f8(&this->rotation.x, angle, 0x100);
		} else {
			func_020433f8(&this->rotation.x, angle, 0x40);
		}
		this->updateHorizontalVelocity();
		this->applyVelocity();
		this->func_ov025_0213e62c();
		this->func_ov025_0213ec24();
		this->func_ov025_0213e604();
		this->modelAnm.update();
	}
	return true;
}

bool Object28::func_ov025_0213e398()
{
	if (this->_d49 == 0) {
		this->_d49++;
	} else if (this->_d49 != -1) {
		if ((data_02088bd8 & 7) == 0) {
			u8 side = this->_d4c & 1;
			if (this->_d43 != 0) {
				this->velocity.y += data_ov025_02141400[side];
				if (side == 0) {
					if (this->velocity.y <= data_ov025_02141420[side]) {
						this->velocity.y = data_ov025_02141420[side];
						this->_d4c++;
					}
				} else {
					if (this->velocity.y >= data_ov025_02141420[side]) {
						this->velocity.y = data_ov025_02141420[side];
						this->_d4c++;
					}
				}
			} else if (this->_d20 != 0) {
				this->velocity.y += data_ov025_02141438[side];
				if (this->velocity.y == data_ov025_02141448[side]) {
					this->_d4c++;
				}
			} else {
				this->velocity.y += data_ov025_02141410[side];
				if (this->velocity.y == data_ov025_02141450[side]) {
					this->_d4c++;
				}
			}
		}
		if (this->_d3c == 0 && this->_d43 == 0) {
			this->velocity.y = 0;
		}
		if (this->_d4b == 0) {
			Vec3_32 dir(this->velocity);
			dir.z = 0;
			dir = this->tryNormalizeVec3(&dir);
			s16 angle;
			if (this->direction != 0) {
				angle = func_02043b6c(dir.x, -dir.y) + 0x4000;
			} else {
				angle = func_02043b6c(dir.x, dir.y) - 0x4000;
			}
			if (this->_d18 == 0) {
				func_020433f8(&this->rotation.x, angle, 0x100);
			} else {
				func_020433f8(&this->rotation.x, angle, 0x40);
			}
			this->func_ov025_0213e604();
		}
		this->applyVelocity();
		this->func_ov025_0213e670();
		this->modelAnm.update();
	}
	return true;
}

void Object28::func_ov025_0213d2c4()
{
	Vec3_32 pos;
	if (this->_d4a != 0) {
		pos.x = this->position.x;
		pos.y = this->position.y;
		pos.z = this->position.z;
		Actor *child = Actor::spawnActor(0x42, 8, &pos, NULL, NULL, NULL);
		if (child != NULL) {
			this->_4bc[this->_d4a - 1] = child->guid;
		}
		this->_d4a--;
	}
	if (this->_d14 == 4 || this->_d14 == 5) {
		this->_4ec[this->_d2c] = this->position.x;
		this->_8ec[this->_d2c] = this->position.y;
		this->_d2c++;
		if (this->_d2c >= 0x100) {
			this->_d2c = 0;
		}
		for (s32 i = 0; i < 5; i++) {
			if (this->_4bc[i] != 0) {
				Actor *child = (Actor *)ProcessManager::getObjectByID(this->_4bc[i]);
				if (child == NULL) {
					this->_4bc[i] = 0;
				} else {
					u16 index = this->_d2c - this->_d2e[i];
					if ((s16)index < 0) {
						index += 0x100;
					}
					pos.x = this->_4ec[index];
					pos.y = this->_8ec[index] - 0x8000;
					pos.z = this->position.z;
					child->position.x = pos.x;
					child->position.y = pos.y;
					child->position.z = pos.z;
				}
			}
		}
		if (!this->_01()) {
			this->_3e4 = 1;
		}
	}
}

bool Object28::func_ov025_0213dc38()
{
	if (this->_d49 == 0) {
		this->_d49++;
		this->accelV = -0x300;
		this->velocity.set(data_ov025_02141440[this->direction], 0x3000, 0);
		this->minVelocity.y = -0x4000;
	} else if (this->_d49 != -1) {
		Vec3_32 dir(this->velocity);
		dir.z = 0;
		dir = this->tryNormalizeVec3(&dir);
		s16 angle;
		if (this->direction != 0) {
			angle = func_02043b6c(dir.x, -dir.y) + 0x4000;
		} else {
			angle = func_02043b6c(dir.x, dir.y) - 0x4000;
		}
		if (this->_d18 == 0) {
			func_020433f8(&this->rotation.x, angle, 0x100);
		} else {
			func_020433f8(&this->rotation.x, angle, 0x40);
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->position.y <= data_ov000_020cae0c[data_02085a7c]) {
			this->position.y = data_ov000_020cae0c[data_02085a7c];
			s32 x;
			s32 y;
			this->getDistanceToPlayer((s32)&x, (s32)&y);
			if ((x < 0 ? -x : x) + 0x40 < 0x80) {
				this->velocity.y = 0x6000;
			} else {
				this->velocity.y = 0x3000;
			}
		}
		this->modelAnm.update();
	}
	return true;
}

s32 Object28::onRender()
{
	if (this->_d14 != 3) {
		func_ov010_020ceae0(this);
	} else {
		Vec3_32 pos(this->position);
		Vec3_16 rot(this->rotation);
		if (this->_3d2 != 0) {
			rot.y = this->_49e;
		}
		pos.y += 0x8000;
		this->applyFireballWiggle();
		this->wrapPosition((u32)&pos, (u32)&rot, 1);
		MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
		MTX::rotateY(Game_modelMatrix, rot.y);
		MTX::translate(Game_modelMatrix, 0, this->_4a0.y, 0);
		if (this->direction != 0) {
			MTX::rotateX(Game_modelMatrix, rot.x);
		} else {
			MTX::rotateX(Game_modelMatrix, -rot.x);
		}
		MTX::translate(Game_modelMatrix, 0, -this->_4a0.y, 0);
		MTX::rotateZ(Game_modelMatrix, rot.z);
		this->modelAnm.matrix = Game_modelMatrix;
		this->modelAnm.render((Vec3_32s *)&this->_35c.x);
	}
	return true;
}

bool Object28::func_ov025_0213ddf0()
{
	if (this->_d49 == 0) {
		this->_d49++;
		this->_4e8 = data_ov000_020c4ec4[this->direction] << 11;
		this->_d3a = 0;
	} else if (this->_d49 != -1) {
		if (this->_d3a == 0) {
			u16 angle = this->collisionMgr._8c;
			this->velocity.x = _FixedMul(this->_4e8, _FixedCos(angle));
			this->velocity.y = _FixedMul(this->_4e8, _FixedSin(angle));
			this->velocity.z = 0;
			this->applyVelocity();
			this->_d42 = (((u16)this->rotation.x + 0x2000) & 0xc000) >> 14;
			if (!func_ov000_020a8d20(&this->collisionMgr)) {
				this->_d3a = 1;
			}
			func_02043674(&this->rotation.x, (s16)angle, 8, 0x2000, 0x100);
			func_ov000_020a4758(&this->activeCollider, this->rotation.x, 0, 0x8000);
		} else if (func_ov000_020a8d20(&this->collisionMgr)) {
			this->_d3a = 0;
		}
		this->modelAnm.update();
	}
	return true;
}

void Object28::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (this->isState(&data_ov025_02141e34)) {
		if (this->_340 == 2) {
			return;
		}
		s32 result = this->func_ov000_0209a80c(collider, 0x480, 1, 0);
		if (result != 0) {
			if (result == 2) {
				return;
			}
			this->_42(0, 0, -0x300, 1);
			this->func_ov000_0209cfc4((StageEntity *)player);
			return;
		}
		if (!player->virt_25(this, 0, 0x4000, 0)) {
			return;
		}
		u8 side = this->isInFrontOfTarget(player);
		this->_3d2 = 2;
		this->_49e = data_ov025_021413f4[side];
	} else {
		if (isInvincible(player)) {
			return;
		}
		if (player->getShellStatus() == 1) {
			return;
		}
		if (!player->virt_25(this, 0, 0x4000, 0)) {
			return;
		}
		u8 side = this->isInFrontOfTarget(player);
		this->_3d2 = 2;
		this->_49e = data_ov025_021413f4[side];
	}
}

bool Object28::func_ov025_0213df5c()
{
	if (this->_d49 == 0) {
		this->_d49++;
		this->_d4d = 0;
	} else if (this->_d49 != -1) {
		StageEntity *player = (StageEntity *)this->getDistanceToPlayer(0, 0);
		if (this->_d4b == 0 || this->_d4b == 2) {
			if (this->_d4d != 0) {
				this->_d4d--;
			}
			if (this->_d4b == 2) {
				Vec3_32 dir(this->velocity);
				dir.z = 0;
				dir = this->tryNormalizeVec3(&dir);
				s16 angle;
				if (this->direction != 0) {
					angle = func_02043b6c(dir.x, -dir.y) + 0x4000;
				} else {
					angle = func_02043b6c(dir.x, dir.y) - 0x4000;
				}
				if (func_020433f8(&this->rotation.x, angle, 0x100)) {
					this->_d4b = 0;
				}
			}
			Vec3_32 from(0, this->position.y - 0x60000, 0);
			Vec3_32 to(0, this->position.y + 0x60000, 0);
			Vec3_32 *target = &player->position;
			if (this->direction == 0) {
				from.x = this->position.x + data_ov025_02141418[this->direction];
				to.x = this->position.x + 0xd000;
			} else {
				to.x = this->position.x + data_ov025_02141418[this->direction];
				from.x = this->position.x - 0xd000;
			}
			if (from.x >= target->x && to.x <= target->x && from.y <= target->y && to.y >= target->y && this->_d4d == 0) {
				this->_d4b = 1;
				this->modelAnm.init(0, 0, 0x2000, 0);
			}
			this->func_ov025_0213e398();
			this->func_ov025_0213ec24();
		} else {
			Vec3_32 *position = &player->position;
			Vec3_32 target(*position);
			Vec3_32 delta = target.sub((Vec3_32s *)&this->position.x);
			s16 angle;
			if (this->direction != 0) {
				angle = func_02043b6c(delta.x, -delta.y) + 0x4000;
			} else {
				angle = func_02043b6c(delta.x, delta.y) - 0x4000;
			}
			func_020433f8(&this->rotation.x, angle, 0x100);
			delta.z = 0;
			delta = this->tryNormalizeVec3(&delta);
			func_02045abc(&delta, 0xc00);
			this->velocity.set(delta.x, delta.y, 0);
			this->applyVelocity();
			Vec2_32 distance;
			distance.x = absolute(target.x - this->position.x);
			distance.y = absolute(target.y - this->position.y);
			if (distance.x < 0x2000 && distance.y < 0x2000) {
				this->_d4d = 8;
				this->_d4b = 2;
			}
			this->func_ov025_0213ec24();
			if (this->direction == 0) {
				if (this->position.x + 0xd000 >= target.x) {
					this->_d4b = 2;
				}
			} else {
				if (this->position.x - 0xd000 < target.x) {
					this->_d4b = 2;
				}
			}
			if (this->_d4b == 2) {
				this->velocity.set(data_ov025_02141440[this->direction], 0, 0);
				this->_d4c = 0;
				this->modelAnm.init(0, 0, 0x800, 0);
			}
			this->func_ov025_0213e670();
			this->modelAnm.update();
		}
	}
	return true;
}

s32 Object28::onCreate()
{
	u32 options = this->settings;
	this->_d14 = options & 0xf;
	this->_d1c = (options >> 8) & 0xf;
	this->_d20 = (options >> 12) & 0xf;
	if (this->object_id == 0x1c) {
		this->_d18 = 0;
		this->centerOffset.set(0, 0x2000, 0);
	} else {
		this->_d18 = 0;
		this->centerOffset.set(0, 0x2000, 0);
		if (this->_d14 != 0) {
			this->_d14 = 5;
		} else {
			this->_d14 = 4;
		}
	}
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return false;
	}
	this->scale.set(0x1000);
	this->activeCollider.init(this, data_ov025_021414a0, 0);
	this->activeCollider.link();
	this->_4a0.set(0, 0);
	this->_4ac.set(0, 0);
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	this->_49c = -1;
	this->_4e4 = this->position.y;
	this->_d4a = 0;
	this->_d2c = 0;
	this->_d24 = 0;
	this->_d40 = 0;
	this->_d28 = 0;
	u8 odd = 0;
	s32 i;
	for (i = 0; i < 0x100; i++) {
		this->_4ec[i] = this->position.x;
		this->_8ec[i] = this->position.y;
	}
	for (i = 0; i < 5; i++) {
		this->_4bc[i] = 0;
		this->_d2e[i] = data_ov025_02141458[i];
		this->_cec[i] = 0;
		this->_d44[i] = odd;
		if (odd != 0) {
			this->_d00[i] = -0x400;
		} else {
			this->_d00[i] = 0x400;
		}
		odd ^= 1;
	}
	this->activeSize.x = 0x20;
	this->activeSize.y = 0x20;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0x10;
	this->renderSize.x = 0x20;
	this->renderSize.y = 0x20;
	this->modelAnm.init(0, 0, 0x800, 0);
	if (this->_d14 == 6 || this->_d14 == 7 || this->_d14 == 3 || this->_d14 == 4) {
		this->direction = this->settings >> 31;
	} else {
		this->direction = this->func_ov000_0209acd4(&this->position);
	}
	this->rotation.y = data_ov025_021413f4[this->direction];
	if (this->_d20 != 0) {
		this->velocity.set(data_ov025_02141408[this->direction], 0, 0);
	} else {
		this->velocity.set(data_ov025_02141440[this->direction], 0, 0);
	}
	this->_d4c = 0;
	this->_d4e = 0;
	this->_d43 = 0;
	this->_d4b = 0;
	this->_d3c = 0;
	this->_d3e = 0;
	if (this->_d14 == 0) {
		this->func_ov025_0213ecb0(&data_ov025_02141e54);
	} else if (this->_d14 == 3) {
		this->activeSize.x = 0x20;
		this->activeSize.y = 0x40;
		this->viewOffset.x = 0;
		this->viewOffset.y = 0;
		this->renderSize.x = 0x20;
		this->renderSize.y = 0x40;
		this->position.x += data_ov025_02141490[this->_d1c];
		this->position.y += data_ov025_02141470[this->_d1c];
		this->_4a0.set(0, -0x8000);
		this->_4ac.set(0, 0);
		this->collisionMgr.func_ov000_020ab010(this, data_ov025_02141480, data_ov025_02141480, data_ov025_02141480, 0);
		func_ov000_020a9030(&this->collisionMgr, data_ov025_021413f0[this->_d1c], this->direction);
		this->rotation.x = this->collisionMgr._8c;
		this->func_ov025_0213ecb0(&data_ov025_02141e4c);
	} else if (this->_d14 == 1) {
		this->_d3c = 1;
		this->_d20 = 0;
		this->velocity.set(data_ov025_02141440[this->direction], 0, 0);
		this->func_ov025_0213ecb0(&data_ov025_02141e44);
	} else if (this->_d14 == 4) {
		this->_d4a = 5;
		this->_d43 = 1;
		this->velocity.set(data_ov025_02141440[this->direction], 0, 0);
		this->func_ov025_0213ecb0(&data_ov025_02141e54);
	} else if (this->_d14 == 5) {
		this->_d43 = 1;
		this->_d4a = 5;
		this->func_ov025_0213ecb0(&data_ov025_02141e3c);
	} else if (this->_d14 == 2) {
		this->velocity.x = data_ov025_02141428[this->direction];
		this->func_ov025_0213ecb0(&data_ov025_02141e34);
	} else if (this->_d14 == 7) {
		this->_d3c = 1;
		this->_d20 = 0;
		this->velocity.set(data_ov025_02141440[this->direction], 0, 0);
		this->func_ov025_0213ecb0(&data_ov025_02141e44);
	} else {
		this->func_ov025_0213ecb0(&data_ov025_02141e54);
	}
	return true;
}

void *Object28::create()
{
	return new Object28();
}

void *Object30::create()
{
	return new Object30();
}

bool (Object28::*data_ov025_02141e54)() = &Object28::func_ov025_0213e398;
bool (Object28::*data_ov025_02141e44)() = &Object28::func_ov025_0213df5c;
bool (Object28::*data_ov025_02141e4c)() = &Object28::func_ov025_0213ddf0;
bool (Object28::*data_ov025_02141e34)() = &Object28::func_ov025_0213dc38;
bool (Object28::*data_ov025_02141e3c)() = &Object28::func_ov025_0213db80;
bool (Object28::*data_ov025_02141e5c)() = &Object28::func_ov025_0213d98c;

// 0x02141800
ActorProfile Object28_Profile = { Object28::create, 28, 40, Object28::loadResources };

// 0x0214180c
ActorProfile Object30_Profile = { Object30::create, 30, 42, Object28::loadResources };

extern "C" void _ZN4Coin19func_ov010_020d81dcEm(void *, u8, u8);

void Object28::entityCollision(ActiveCollider *collider, StageActor *actor)
{
	Object28 *owner = (Object28 *)collider->owner;
	if (actor->object_id == 226) {
		owner->_d3e = 1;
	}
}

void Object28::func_ov025_0213ebc4()
{
	if ((u32)(this->_d14 - 4) <= 1) {
		for (s32 i = 0; i < 5; i++) {
			if (this->_4bc[i] != 0) {
				Base *actor = ProcessManager::getObjectByID(this->_4bc[i]);
				if (actor != NULL) {
					_ZN4Coin19func_ov010_020d81dcEm(actor, this->direction, i);
				}
			}
		}
	}
}
