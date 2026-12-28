#include "Object135.hpp"
#include "Object93.hpp"
#include "Object136.hpp"
#include "../Player/PlayerBase.hpp"

extern s32 data_ov018_021323a0[];
extern u16 data_ov018_021323a8[];
extern s32 data_ov018_021323b0[];
extern u32 data_ov018_021323bc[];
extern Vec3_32s data_ov018_021323c8;
extern u32 data_ov018_021323d4[];
extern s32 data_ov018_021323e4[][2];
extern AcConfig data_ov018_021323fc;
extern u8 data_ov018_02132418[][4];
extern s32 data_ov018_02132438[];
extern u32 data_ov000_020ca8c0;
extern u8 data_ov000_020ca880;
extern u8 data_ov000_020ca898;
extern Vec3_32 data_ov000_020caed8[];

namespace Nitro
{
void Math_func_01ffbcac(const Vec3_32s *, const Mat4x3 *, Vec3_32s *);
void func_02059e90(Ns3dModelData *, u32);
void func_020626c4(u32, u32, u32, u32);
} // namespace Nitro

// Object spawned by the boss
class SpawnedObject : public StageEntity {
public:
	u8 _pad_3f4[0xa8];
	u32 owner; // 0x49c
};

extern "C" {
	void func_0202002c(s32);
	void func_0202004c(Vec3_32 *);
	s32 func_02021cfc();
	void func_02021f30();
	void func_02021f58(s32);
	void func_02022134(s32, Vec3_32 *);
	s32 func_02022824(s32, s32, Vec3_32 *, Vec3_16s *, s32, s32, s32);
	void func_02043604(s16 *, s32, s32, s32);
	s32 func_02043b6c(s32, s32);
	bool func_ov010_020f982c(s32, s32);
	void func_ov010_0211f2ec(void *);
}

// Virtual functions of PlayerBase that are still declared there without their parameters
class PlayerVirtuals : public StageActor {
public:
	virtual void _20();
	virtual void _21();
	virtual void _22();
	virtual void _23();
	virtual void _24();
	virtual void _25();
	virtual void _26();
	virtual void _27(Vec2_32 *);
	virtual void _28();
	virtual void _29(Vec2_32 *, u32);
	virtual void _30();
	virtual void _31();
	virtual void _32();
	virtual void _33();
	virtual void _34();
	virtual void _35();
	virtual void _36();
	virtual void _37();
	virtual void _38();
	virtual void _39();
	virtual void _40();
	virtual void _41();
	virtual void _42();
	virtual void _43();
	virtual void _44();
	virtual void _45(u32);
};

extern const Object135::StateFunc data_ov018_02132480;
extern const Object135::StateFunc data_ov018_02132488;
extern const Object135::StateFunc data_ov018_02132490;
extern const Object135::StateFunc data_ov018_02132498;
extern const Object135::StateFunc data_ov018_021324a0;
extern const Object135::StateFunc data_ov018_021324a8;
extern const Object135::StateFunc data_ov018_021324b0;
extern const Object135::StateFunc data_ov018_021324b8;
extern const Object135::StateFunc data_ov018_021324c0;
extern const Object135::StateFunc data_ov018_021324c8;
extern const Object135::StateFunc data_ov018_021324d0;
extern const Object135::StateFunc data_ov018_021324d8;
extern const Object135::StateFunc data_ov018_021324e0;
extern const Object135::StateFunc data_ov018_021324e8;
extern const Object135::StateFunc data_ov018_021324f0;

static inline bool isPowerup(s32 powerup, s32 expected)
{
	return powerup == expected;
}

s32 Object135::onDestroy()
{
	this->activeCollider.unlink();
	return 1;
}

void Object135::pendingDestroy()
{
	this->activeCollider.unlink();
}

s32 Object135::onRender()
{
	Vec3_32 pos = this->position;
	Vec3_16 rot = this->rotation;
	Actor::wrapPosition((u32)&pos, (u32)&rot, 1);
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotate(Game_modelMatrix, rot.x, rot.y, rot.z);
	if (this->_57e == 0) {
		this->applyFireballWiggle();
	}
	this->modelAnm.matrix = Game_modelMatrix;
	if (this->_576 != 0) {
		Nitro::func_02059e90(this->modelAnm.model, 1);
		this->modelAnm.render((Vec3_32s *)&this->_35c.x);
		Nitro::func_02059e90(this->modelAnm.model, 0);
	} else {
		this->modelAnm.render((Vec3_32s *)&this->_35c.x);
	}
	this->func_ov018_0212fb84();
	return 1;
}

void Object135::func_ov018_0212fb84()
{
	Mat4x3 matrix;
	this->modelAnm.getNodeMatrix(1, &matrix);
	Vec3_32s offset = data_ov018_021323c8;
	Nitro::Math_func_01ffbcac(&offset, &matrix, &this->_4d8);
}

void Object135::func_ov018_0212fbd4()
{
	if (this->_540 != 0) {
		return;
	}
	if (this->_53c <= 0) {
		return;
	}
	this->_53c--;
	if ((this->_53c & 3) == 0) {
		this->_576 ^= 1;
	}
	if (this->_53c != 0) {
		return;
	}
	if (!this->isState(data_ov018_02132490)) {
		this->activeCollider.link();
	}
	this->_576 = 0;
}

s32 Object135::onCreate()
{
	if (!this->prepareResourcesSafe(0xa0, Memory_gameHeap)) {
		return 0;
	}
	this->scale.set(0x14cc);
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->rotation.y = data_ov000_020c4ec8[this->direction];
	this->centerOffset.x = 0;
	this->centerOffset.y = 0;
	this->centerOffset.z = 0;
	this->_514.halfWidth = 0x10000;
	this->_514.halfHeight = 0xa000;
	this->activeCollider.init(this, data_ov018_021323fc, 0);
	this->activeCollider.link();
	this->collisionMgr.func_ov000_020ab010(this, data_ov018_021323bc, NULL, NULL, 0);
	this->_578 = 0;
	this->_579 = 0;
	this->velocity.x = data_ov018_021323e4[this->damage / 30][this->direction];
	this->minVelocity.x = this->velocity.x;
	this->_4f0 = NULL;
	this->_4f4 = NULL;
	this->_4f4 = NULL;
	this->_4fc = 0;
	this->_500 = 0;
	this->_504 = 0;
	this->_57a = 0;
	this->_528 = 60;
	this->_52c = 20;
	this->_575 = 0;
	for (s32 i = 0; i < 4; i++) {
		this->_569[i] = 1;
		this->_571[i] = 0;
	}
	this->_57e = 0;
	this->_580.x = 0x1000;
	this->_580.y = 0x1000;
	this->_580.z = 0x1000;
	this->_540 = 0;
	this->_524 = 0;
	this->setState(data_ov018_02132498, 0);
	this->collisionType = 1;
	return 1;
}

bool Object135::onUpdate_0()
{
	this->func_ov018_02130390(0);
	s32 side = this->direction != 0 ? -4 : 4;
	this->_514.x = this->_4d8.x - this->position.x + (side << 12);
	this->_514.y = this->_4d8.y - this->position.y;
	this->activeCollider.rect.x = this->_514.x;
	this->activeCollider.rect.y = this->_514.y;
	this->activeCollider.rect.halfWidth = this->_514.halfWidth;
	this->activeCollider.rect.halfHeight = this->_514.halfHeight;
	this->func_ov018_0212ff8c();
	this->func_ov018_0212fbd4();
	if (!this->isState(data_ov018_021324b0)) {
		func_0202004c(&Vec3_32(this->_4d8));
		func_0202002c(1);
	}
	if (this->_524 != 0) {
		this->_524--;
	}
	return true;
}

// Spawns the three objects thrown by the boss, one after the other
void Object135::func_ov018_0212ff8c()
{
	if (this->_57a == 0) {
		return;
	}
	SpawnedObject *spawned = NULL;
	if (this->_528 == 0) {
		if (this->_4f0 == NULL && this->_571[0] == 0) {
			spawned = this->func_ov018_02130324(0);
			this->_4fc = spawned->guid;
			this->_4f0 = ProcessManager::getObjectByID(this->_4fc);
			this->_571[0] = 1;
		} else if (this->_4f4 == NULL && this->_571[1] == 0) {
			spawned = this->func_ov018_02130324(1);
			this->_500 = spawned->guid;
			this->_4f4 = ProcessManager::getObjectByID(this->_500);
			this->_571[1] = 1;
		} else if (this->_4f8 == NULL && this->_571[2] == 0) {
			spawned = this->func_ov018_02130324(2);
			this->_504 = spawned->guid;
			this->_4f8 = ProcessManager::getObjectByID(this->_504);
			this->_571[2] = 1;
			this->_57a = 0;
		}
		if (spawned == NULL) {
			return;
		}
		spawned->owner = this->guid;
		if (this->_57a < 4) {
			this->_57a++;
			this->_528 = 0x50;
		} else {
			this->_528 = 0x78;
		}
	} else {
		this->_528--;
	}
}

void Object135::func_ov018_021300dc(s32 index)
{
	this->_569[index] = 0;
	if (this->_575 < 4) {
		return;
	}
	u8 pattern = Wifi::random() & 7;
	for (s32 i = 0; i < 4; i++) {
		this->_56d[i] = data_ov018_02132418[pattern][i];
	}
	this->_575 = 0;
	u16 phase = this->damage / 30;
	s32 delay = Wifi::random() % 60;
	this->_52c = delay + data_ov018_021323b0[phase];
}

// Returns false when the attack given by the index can start
bool Object135::func_ov018_021301ac(s32 index)
{
	if (this->_52c == 0) {
		u8 next = this->_56d[this->_575];
		if (index == next) {
			bool busy = false;
			for (s32 i = 0; i < 4; i++) {
				if (i != index && this->_569[i] != 0) {
					busy = true;
				}
			}
			if (!busy) {
				this->_569[index] = 1;
				this->_575++;
			}
			return busy;
		}
		switch (next) {
		case 0:
			if (this->_4f0 == NULL && this->_571[0] != 0) {
				this->_575++;
			}
			break;
		case 1:
			if (this->_4f4 == NULL && this->_571[1] != 0) {
				this->_575++;
			}
			break;
		case 2:
			if (this->_4f8 == NULL && this->_571[2] != 0) {
				this->_575++;
			}
			break;
		}
		if (this->_575 >= 4) {
			this->func_ov018_021300dc(this->_56d[this->_575]);
		}
	} else {
		this->_52c--;
	}
	return true;
}

void Object135::func_ov018_021302d8(u32 arg0)
{
	if (arg0 == 0) {
		this->_4fc = 0;
		this->_4f0 = NULL;
	} else if (arg0 == 1) {
		this->_500 = 0;
		this->_4f4 = NULL;
	} else if (arg0 == 2) {
		this->_504 = 0;
		this->_4f8 = NULL;
	}
	if (this->_57a >= 4) {
		this->_528 = 0x78;
	}
}

SpawnedObject *Object135::func_ov018_02130324(s32 index)
{
	Vec3_32 pos(this->_4c8.x, this->_4c8.y, 0x80000);
	SpawnedObject *spawned = (SpawnedObject *)Actor::spawnActor(0x88, index | 16, &pos, NULL, NULL, NULL);
	this->_569[index] = 0;
	return spawned;
}

void Object135::func_ov018_02130390(s32 arg0)
{
	(this->*state)(arg0);
}

bool Object135::func_ov018_021303c4(s32)
{
	if (this->step == 0) {
		((PlayerBase *)Game::getPlayer(0))->_7b7 = 0;
		data_ov000_020ca298 = 0;
		data_ov000_020ca8c0 |= 1;
		func_02011e3c(60);
		this->_3e6 = 1;
		this->activeCollider.unlink();
		this->_579 = 0;
		this->_53a = 0;
		this->_508 = 0;
		this->_50c = 0;
		this->_590 = 1;
		this->_594 = 0;
		s32 row = (((this->position.y + 0x8000) & 0xf0000) >> 16) - 4;
		this->_598 = data_ov018_02132438[row];
		if (this->_598 < -20) {
			this->_598 = -20;
		}
		if (this->_598 > 20) {
			this->_598 = 20;
		}
		if ((u32)this->position.y < (u32)-0x1b0000) {
			this->_598 = -30;
		}
		this->step++;
	} else if (this->step != -1) {
		this->modelAnm.frameController.update();
		this->animationCtrl.update();
		switch (this->_53a) {
		case 0:
			if (this->modelAnm.frameController.finished() && this->_576 == 0) {
				this->modelAnm.init(1, FrameCtrl::Standard, 0x800, 0);
				this->animationCtrl.init(1, FrameCtrl::Standard, 0x800, 0);
				this->_540 = 1;
				this->_542 = 6;
				this->_543 = 0;
				this->_544 = 0;
				Nitro::func_020626c4(1, 0, 2, 0x1800);
				this->_545 = 0x80;
				this->updateFog();
				*(vu32 *)0x4000358 = 0x1f7fff;
				this->_576 = 1;
				func_02021f58(0x8000);
				this->_53a = 1;
			}
			break;
		case 1:
			if (this->modelAnm.frameController.finished()) {
				this->modelAnm.init(2, FrameCtrl::Looping, 0x800, 0);
				this->animationCtrl.init(2, FrameCtrl::Looping, 0x800, 0);
				this->accelH = 0;
				this->velocity.x = 0;
				this->velocity.y = 0;
				this->accelV = -0x300;
				this->minVelocity.y = -0x4000;
				this->_53a = 2;
			}
			break;
		case 2:
		case 3:
		case 4:
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
			if ((u16)this->rotation.z < 0x8000) {
				this->rotation.z += 0x450;
				if ((u16)this->rotation.z >= 0x8000) {
					this->rotation.z = -0x8000;
				}
			}
			if (this->position.y < data_ov000_020cae0c[data_02085a7c] && this->_53a == 2) {
				Vec3_32 pos = this->position;
				Actor::spawnActor(0x5d, 0, &pos, NULL, NULL, NULL);
				this->_53a = 3;
				this->_590 = 0;
				func_02022134(0, &pos);
				func_02022134(1, &pos);
				func_02022134(2, &pos);
				func_02022134(3, &pos);
				func_02022134(4, &pos);
				func_02022134(5, &pos);
				func_02021f30();
				this->destroy(true);
			}
			if (this->position.y - 0x10000 < data_ov000_020cae0c[data_02085a7c] && this->_579 == 0) {
				this->_579 = 1;
				Vec3_32 splashPos(this->position.x, data_ov000_020cae0c[data_02085a7c], this->position.z);
				s32 speed = 0x1800;
				func_02022b64(0x10e, &splashPos);
				func_02022b64(0x10f, &splashPos);
				func_02022b64(0x113, &splashPos);
				splashPos.y -= 0x8000;
				Actor::spawnActor(0x12e, 0, &splashPos, NULL, &speed, NULL);
				func_02012398(0x173, &this->position);
				func_ov054_021646e0(this->position.x, 3);
				Vec3_32 pos = this->position;
				Actor::spawnActor(0x5d, 0, &pos, NULL, NULL, NULL);
				this->_53a = 3;
				this->_590 = 0;
				func_02022134(0, &pos);
				func_02022134(1, &pos);
				func_02022134(2, &pos);
				func_02022134(3, &pos);
				func_02022134(4, &pos);
				func_02022134(5, &pos);
				func_02021f30();
				this->destroy(true);
			}
			if (this->position.y + 0x10000 < data_ov000_020cae0c[data_02085a7c] && this->_579 == 1) {
				this->_579 = 2;
				this->velocity.y >>= 10;
				this->minVelocity.y >>= 2;
				this->accelV = -0x300;
			}
			if (this->position.y + 0x60000 < data_ov000_020cae0c[data_02085a7c]) {
				this->destroy(true);
			}
			break;
		}
		if (this->_590 != 0) {
			this->_594++;
			if (this->_594 >= this->_598 + 0x4e) {
				if (this->_540 == 1) {
					this->_545 += 12;
					this->_542--;
					if (this->_542 == 0) {
						this->_542 = 4;
						this->_540 = 2;
					}
				} else if (this->_540 == 2) {
					this->_545 -= 12;
					this->_542--;
					if (this->_542 == 0) {
						this->_542 = 6;
						this->_540 = 1;
						this->_544++;
						if (this->_544 == 2) {
							this->_540 = 3;
						}
					}
				} else if (this->_540 == 3) {
					if (this->_545 < 0xff) {
						if (this->_545 >= 0xf8) {
							this->_545 = 0xff;
						} else {
							this->_545 += 8;
						}
					} else {
						this->_540 = 4;
					}
				}
				this->updateFog();
				if (this->_508 == 0) {
					func_02012398(0x1b3, &this->position);
				}
				this->_508 = func_02022824(this->_508, 6, &this->position, NULL, 0, 0, func_02021cfc());
				this->_50c = func_02022824(this->_50c, 7, &this->position, NULL, 0, 0, func_02021cfc());
			}
		}
	}
	return true;
}

bool Object135::func_ov018_02130b64(s32)
{
	if (this->step == 0) {
		((PlayerBase *)Game::getPlayer(0))->_7b7 = 0;
		data_ov000_020ca298 = 0;
		data_ov000_020ca8c0 |= 1;
		func_02011e3c(60);
		this->_3e6 = 1;
		func_02022134(14, &this->position);
		func_02022134(15, &this->position);
		func_02022134(16, &this->position);
		func_02022134(17, &this->position);
		func_02022134(18, &this->position);
		this->_57e = 1;
		this->_57f = 0;
		this->step++;
	} else if (this->step != -1) {
		if (this->_57f < 8) {
			this->_580.x += 0x400;
			this->_580.y -= 0x200;
		} else {
			this->_580.x -= 0x400;
			this->_580.y += 0x200;
		}
		Vec3_32 stretch = this->_580;
		if (stretch.y <= 0) {
			stretch.y = 0x200;
		}
		this->_35c.x = _FixedMul(stretch.x, this->scale.x);
		this->_35c.y = _FixedMul(stretch.y, this->scale.y);
		this->_35c.z = _FixedMul(stretch.z, this->scale.z);
		this->_57f++;
		if (this->_57f == 7) {
			((PlayerBase *)Game::getPlayer(0))->virt_20(0x6480, 0, 1, 1, 0);
		}
		if (this->_57f >= 16) {
			this->_35c.x = this->scale.x;
			this->_35c.y = this->scale.y;
			this->_35c.z = this->scale.z;
			this->_57e = 0;
			this->setState(data_ov018_021324a0, 0);
		}
	}
	return true;
}

bool Object135::func_ov018_02130d98(s32)
{
	this->getDistanceToPlayer(0, 0);
	if (this->step == 0) {
		u8 jump = Wifi::random() & 3;
		s32 jumpSpeed = data_ov018_021323a8[jump];
		this->velocity.y = jumpSpeed;
		this->minVelV = -jumpSpeed;
		this->_510 = this->velocity.x;
		s32 speed = this->velocity.x;
		if (speed < 0) {
			speed = -speed;
		}
		if (speed < 0x1c00) {
			this->velocity.x = data_ov000_020c4ec4[this->direction] * 0x1c00;
		}
		this->accelV = -0x300;
		this->step++;
	} else if (this->step == -1) {
		this->minVelV = 0;
		this->accelV = 0;
	} else {
		this->applyVelocity();
		this->StepVelocityYClamped();
		if (this->rotation.x != 0) {
			func_02043b6c(-this->velocity.y, this->velocity.x * data_ov000_020c4ec4[this->direction]);
			func_02043604(&this->rotation.x, 0, 8, 0x2000);
		}
		u32 landed = 0;
		if (this->_57d == 0 && this->position.x > this->_4e8 + 0x20000 && this->position.x < this->_4ec - 0x20000 && this->position.y + 0x5000 >= data_ov000_020cae0c[data_02085a7c]) {
			landed = this->collisionMgr.func_ov000_020a917c();
		} else {
			this->collisionMgr._rawr = 0;
		}
		if (landed != 0) {
			func_02012398(0x1b1, &this->position);
			func_ov010_020f982c(4, this->_2be);
			Vec3_32 pos = this->_4d8;
			pos.y -= 0x18000;
			func_02022134(11, &pos);
			func_02022134(12, &pos);
			func_02022134(13, &pos);
			this->velocity.y = 0x3000;
		}
		if (this->velocity.y < 0) {
			if (this->_579 != 0 && this->position.y - 0x20000 < data_ov000_020cae0c[data_02085a7c]) {
				this->func_ov018_021300dc(3);
				this->_579 = 0;
			}
			if (this->position.y + 0xc000 < data_ov000_020cae0c[data_02085a7c]) {
				Vec3_32 pos(this->position.x, data_ov000_020cae0c[data_02085a7c], this->position.z);
				s32 speed = 0x1800;
				func_02022b64(0x10e, &pos);
				func_02022b64(0x10f, &pos);
				func_02022b64(0x113, &pos);
				pos.y -= 0x8000;
				Actor::spawnActor(0x12e, 0, &pos, NULL, &speed, NULL);
				func_02012398(0x173, &this->position);
				func_ov054_021646e0(this->position.x, 3);
				this->velocity.x = data_ov018_021323e4[this->damage / 30][this->direction];
				this->velocity.y = -0x1800;
				this->_57d = 0;
				this->setState(data_ov018_021324a8, 0);
				return true;
			}
		}
		this->modelAnm.frameController.update();
		if (this->_57b == 2) {
			this->animationCtrl.update();
			if (this->modelAnm.frameController.finished() && this->_57c == 1) {
				this->modelAnm.init(4, FrameCtrl::Looping, 0x800, 0);
				this->_57c = this->_57b;
				this->_57b = 1;
			}
		}
	}
	return true;
}

bool Object135::func_ov018_021311a0(s32)
{
	Actor *target = (Actor *)this->getDistanceToPlayer(0, 0);
	if (this->step == 0) {
		this->modelAnm.init(4, FrameCtrl::Looping, 0x800, 0);
		this->_57b = 1;
		this->accelV = -0x600;
		this->minVelV = -0x3000;
		this->step++;
	} else if (this->step != -1) {
		s8 player = target->linked_player;
		this->applyVelocity();
		this->StepVelocityYClamped();
		const Vec3_32 *movement = &data_ov000_020caed8[player];
		this->position.x += movement->x;
		if (this->position.y + 0xc000 > data_ov000_020cae0c[data_02085a7c]) {
			Vec3_32 pos(this->position.x, data_ov000_020cae0c[data_02085a7c], this->position.z);
			s32 speed = 0x1800;
			func_02022b64(0x10e, &pos);
			func_02022b64(0x10f, &pos);
			func_02022b64(0x113, &pos);
			pos.y -= 0x8000;
			Actor::spawnActor(0x12e, 0, &pos, NULL, &speed, NULL);
			func_02012398(0x173, &this->position);
			func_ov054_021646e0(this->position.x, 3);
			this->setState(data_ov018_02132480, 0);
			return true;
		}
		if (this->velocity.y == this->minVelV) {
			this->minVelV = 0x4e00;
		}
		s32 angle = func_02043b6c(-this->velocity.y, this->velocity.x * data_ov000_020c4ec4[this->direction]);
		this->rotation.x = angle;
		func_02043604(&this->rotation.x, angle, 8, 0x1000);
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object135::func_ov018_021313b8(s32)
{
	if (this->step == 0) {
		this->modelAnm.init(3, FrameCtrl::Looping, 0x800, 0);
		this->_57b = 0;
		this->_579 = 0;
		this->step++;
	} else if (this->step != -1) {
		s8 player = ((Actor *)this->getDistanceToPlayer(0, 0))->linked_player;
		this->applyVelocity();
		this->updateHorizontalVelocity();
		if (this->position.y + 0xc000 < data_ov000_020cae0c[data_02085a7c]) {
			this->velocity.y += 0x200;
			if (this->velocity.y > 0x400) {
				this->velocity.y = 0x400;
			}
		} else {
			this->position.y = data_ov000_020cae0c[data_02085a7c] - 0xc000;
			this->velocity.y = 0;
			this->accelH = 0x200;
		}
		if (this->minVelocity.x == this->velocity.x) {
			if ((this->velocity.x > 0 && data_ov000_020cae1c[player] + data_ov000_020cada4[player] - 0x30000 < this->position.x) || (this->velocity.x < 0 && data_ov000_020cae1c[player] + 0x30000 > this->position.x)) {
				this->minVelocity.x = -this->minVelocity.x;
			}
		}
		this->direction = (u32)(this->velocity.x & 0x80000000) >> 31;
		if (this->minVelocity.x > 0 && this->velocity.x > -0x200) {
			this->rotation.y += 0x800;
			if (this->rotation.y > data_ov000_020c4ec8[0]) {
				this->rotation.y = data_ov000_020c4ec8[0];
			}
		} else if (this->minVelocity.x < 0 && this->velocity.x < 0x200) {
			this->rotation.y -= 0x800;
			if (this->rotation.y < data_ov000_020c4ec8[1]) {
				this->rotation.y = data_ov000_020c4ec8[1];
			}
		}
		s32 speed = this->velocity.x < 0 ? -this->velocity.x : this->velocity.x;
		if (speed > 0x1000) {
			s32 angle = func_02043b6c(-this->velocity.y, this->velocity.x * data_ov000_020c4ec4[this->direction]);
			this->rotation.x = angle;
			func_02043604(&this->rotation.x, angle, 0x40, 0x800);
		}
		this->modelAnm.frameController.update();
		if (this->rotation.y == data_ov000_020c4ec8[this->direction]) {
			bool inside = true;
			if (this->direction == 0) {
				if (this->position.x > this->_4ec - 0x70000) {
					inside = false;
				}
			} else {
				if (this->position.x < this->_4e8 + 0x70000) {
					inside = false;
				}
			}
			if (inside && !this->func_ov018_021301ac(3)) {
				this->_579 = 1;
				this->setState(data_ov018_021324b8, 0);
			}
		}
	}
	return true;
}

bool Object135::func_ov018_02131690(s32)
{
	if (this->step == 0) {
		this->accelH = 0x100;
		this->modelAnm.init(3, FrameCtrl::Looping, 0x800, 0);
		this->_57b = 0;
		this->position.x += 0x30000;
		this->_4c8.x = this->position.x;
		this->_4c8.y = this->position.y;
		this->_4c8.z = this->position.z;
		this->step++;
	} else if (this->step != -1) {
		if (this->_334 & data_0208af3c) {
			func_ov010_0211f2ec(Game::getPlayer(0));
			this->_4e8 = data_ov000_020cae1c[0];
			this->_4ec = this->_4e8 + 0x100000;
			data_ov000_020ca880 &= ~1;
			data_ov000_020ca898 &= ~0x10;
			this->setState(data_ov018_021324c0, 0);
			for (s32 i = 0; i < 4; i++) {
				this->_569[i] = 0;
			}
			this->_575 = 4;
			this->func_ov018_021300dc(3);
			this->_57a = 1;
		}
	}
	return true;
}

bool Object135::setState(StateFunc func, s32 arg1)
{
	if (this->state != func) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*state)(arg1);
		}
		this->state = func;
		if (this->state != NULL) {
			this->step = 0;
			(this->*state)(arg1);
		}
	}
	return true;
}

void Object135::_30()
{
	if (this->_53c != 0) {
		return;
	}
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	const Vec3_32 &position = player->position;
	Vec3_32 pos = position;
	if (isPowerup(player->powerup, 3)) {
		func_02012398(0x1af, &this->position);
		func_02012398(0x14e, &this->position);
		this->func_ov018_02132164(90);
		func_020200d4(0, 10);
	} else {
		func_02012398(0x1b2, &this->position);
		this->func_ov018_02132164(60);
	}
	if (this->damage < 90) {
		player->virt_20(0x4480, 0, 1, 1, 0);
		player->velH = this->direction != 0 ? -0x3000 : 0x3000;
	} else {
		player->virt_20(0x4480, 0, 1, 1, 0);
		player->velH = this->direction != 0 ? 0x1800 : -0x1800;
	}
	pos.z += 0x40000;
	s8 powerup = player->powerup;
	if (isPowerup(powerup, 4) || isPowerup(powerup, 0)) {
		func_02022b64(0xe2, &pos);
	} else {
		func_02022b64(0xe1, &pos);
	}
	if (this->damage >= 90) {
		this->playHurtAnimation();
		if (isPowerup(player->powerup, 3)) {
			this->setState(data_ov018_021324d0, 0);
		} else {
			this->setState(data_ov018_021324c8, 0);
		}
	}
}

void Object135::_31()
{
	if (this->_53c != 0) {
		return;
	}
	if (this->_524 != 0) {
		return;
	}
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	const Vec3_32 &position = player->position;
	Vec3_32 pos = position;
	func_02012398(0x1ae, &this->position);
	this->func_ov018_02132164(30);
	player->velH = -player->velH;
	player->virt_20(0x4480, 0, 1, 1, 0);
	if (this->damage >= 90) {
		this->playHurtAnimation();
		func_02012398(0x70, &this->position);
		this->setState(data_ov018_021324d8, 0);
	}
}

void Object135::_23()
{
	if (this->_53c != 0) {
		return;
	}
	this->func_ov018_02132164(10);
	func_02012398(0x1ae, &this->position);
	if (this->damage < 90) {
		return;
	}
	this->playHurtAnimation();
	func_02012398(0x70, &this->position);
	this->setState(data_ov018_021324e0, 0);
}

void Object135::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	const Vec3_32 &position = player->position;
	Vec3_32 pos = position;
	if (this->_53c != 0) {
		return;
	}
	if (this->_524 != 0) {
		return;
	}
	u32 hit = 0;
	if (player->getShellStatus() == 1) {
		s32 side = this->func_ov000_0209acd4(&this->position);
		Vec2_32 velocity(data_ov018_021323a0[side], 0x2000);
		((PlayerVirtuals *)player)->_27(&velocity);
		this->_524 = 8;
		func_02012398(0x151, &this->position);
		func_02022b64(0x56, &pos);
		func_02022b64(0x57, &pos);
	} else {
		if (this->isState(data_ov018_02132488)) {
			u32 savedType = this->_34c;
			if (player->powerup == 4) {
				this->_34c = -1;
			}
			hit = this->func_ov000_0209a80c(collider, 0x480, 1, 1);
			this->_34c = savedType;
		}
		if (hit == 1) {
			s8 powerup = player->powerup;
			if (isPowerup(powerup, 3)) {
				func_02012398(0x1af, &this->position);
				this->func_ov018_02132164(90);
				func_020200d4(0, 10);
			} else {
				if (isPowerup(powerup, 4)) {
					func_02012398(0x6e, &this->position);
					func_02022b64(0xe2, &pos);
				}
				this->func_ov018_02132164(30);
			}
			if (this->damage < 90) {
				if (pos.x < this->position.x) {
					// The original compares the positions but does nothing with the result
				}
			} else if (isPowerup(player->powerup, 3)) {
				this->setState(data_ov018_021324f0, 0);
			} else {
				this->setState(data_ov018_021324e8, 0);
			}
		} else if (hit == 2) {
			func_02012398(0x149, &this->position);
		} else if (isPowerup(player->powerup, 3)) {
			if (this->_57d == 0) {
				bool facing = true;
				if (this->direction == 0) {
					if (this->position.x > pos.x) {
						facing = false;
					}
				} else {
					if (this->position.x < pos.x) {
						facing = false;
					}
				}
				player->velH = this->func_ov000_0209acd4(&this->position) ? -0x3000 : 0x3000;
				if (facing) {
					this->velocity.x = -this->velocity.x;
				}
				this->_57d = 1;
				this->collisionMgr._rawr = 0;
				Vec3_32 effectPos = this->position;
				if (this->direction == 0) {
					if (this->position.x > pos.x) {
						effectPos.x -= 0x10000;
					} else {
						effectPos.x += 0x10000;
					}
				} else {
					if (this->position.x < pos.x) {
						effectPos.x += 0x10000;
					} else {
						effectPos.x -= 0x10000;
					}
				}
				func_02022134(8, &effectPos);
				func_02022134(9, &effectPos);
				func_02022134(10, &effectPos);
				func_02012398(0x151, &this->position);
			}
		} else {
			player->virt_25(this, 0, 0x4000, 0);
		}
	}
}

void Object135::func_ov018_02132164(s32 amount)
{
	this->damage += amount;
	if (amount > 10 || this->damage >= 90) {
		s32 total = this->damage;
		if (total > 90) {
			total = 90;
		}
		s32 index = total / 30 - 1;
		this->func_ov000_0209ab90(data_ov018_021323d4[index], 0, 0x18000, 0);
	}
	this->_576 = 1;
	if (amount == 10) {
		this->_53c = 4;
	} else {
		this->_53c = 0x50;
	}
	if (amount < 30) {
		return;
	}
	this->playHurtAnimation();
}

bool Object135::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x4df);
	if (!this->modelAnm.create(bmd, FS::Cache::getFile(0x4de), 0, 0, 0)) {
		return false;
	}
	if (this->animationCtrl.createCtrl(&this->modelAnm.drawable, FS::Cache::getFile(0x4e0), 0, this->modelAnm.texture)) {
		return true;
	}
	return false;
}

bool Object135::loadResources()
{
	FS::Cache::loadFile(0x4df, false);
	FS::Cache::loadFile(0x4de, false);
	FS::Cache::loadFile(0x4e0, false);
	Object136::loadResources();
	Object93::loadResources();
	return true;
}

void *Object135::create()
{
	return new Object135();
}

// 0x021324f8
ActorProfile Object135_Profile = { Object135::create, 135, 153, Object135::loadResources };
