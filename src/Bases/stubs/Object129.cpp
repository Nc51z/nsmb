#include "Object129.hpp"
#include "Object40.hpp"
#include "Object93.hpp"
#include "Object97.hpp"
#include "../Player/PlayerBase.hpp"

extern u8 data_ov017_02133894[];
extern s16 data_ov017_02133898[];
extern s32 data_ov017_0213389c[];
extern s32 data_ov017_021338a4[];
extern s32 data_ov017_021338ac[];
extern s32 data_ov017_021338b4[];
extern s32 data_ov017_021338bc[];
extern s32 data_ov017_021338c4[];
extern s32 data_ov017_021338cc[];
extern s32 data_ov017_021338d4[];
extern s32 data_ov017_021338dc[];
extern s32 data_ov017_021338e4[];
extern s32 data_ov017_021338ec[];
extern s32 data_ov017_021338f4[];
extern s32 data_ov017_021338fc[];
extern u32 data_ov017_02133904[];
extern s32 data_ov017_02133910[];
extern u8 data_ov017_0213391c[];
extern u32 data_ov017_02133928[];
extern u32 data_ov017_02133938[];
extern AcConfig data_ov017_02133948;
extern u8 data_ov000_020cac80;
extern u32 data_ov000_020cad08;
extern u32 data_ov000_020ca8c0;
extern u8 data_ov000_020ca880;
extern u8 data_ov000_020ca898;
extern Vec3_32 data_ov000_020caed8[];

void func_02012314(u32, u32);

namespace Nitro
{
void func_020626c4(u32, u32, u32, u32);
} // namespace Nitro

// Shell held by the boss before it is thrown
class HeldShell : public StageEntity {
public:
	u8 _pad_3f4[0x1f8];
	u32 owner; // 0x5ec
	u8 _pad_5f0[0x37];
	u8 held; // 0x627
};

extern "C" {
	void func_02011f04(s32);
	void func_02012354(s32, Vec3_32 *, u8);
	void func_0202000c(s32);
	void func_0202002c(s32);
	void func_0202004c(Vec3_32 *);
	s32 func_02021cfc();
	void func_02021f58(s32);
	void func_02022020(s32);
	void func_02022134(s32, Vec3_32 *);
	s32 func_02022824(s32, s32, Vec3_32 *, Vec3_16s *, s32, s32, s32);
	bool func_020433f8(s16 *, s32, s16);
	void func_ov010_020fa838(s32);
	void func_ov010_0211f2ec(void *);
	Object97 *func_ov017_02133208(Vec3_32 *);
	void func_ov017_02133200(Object97 *, Object129 *);
	HeldShell *func_ov042_0214e420(Vec3_32 *, u32);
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

extern bool (Object129::*data_ov017_02133e40)();
extern bool (Object129::*data_ov017_02133e50)();
extern bool (Object129::*data_ov017_02133e48)();
extern bool (Object129::*data_ov017_02133e68)();
extern bool (Object129::*data_ov017_02133e60)();
extern bool (Object129::*data_ov017_02133ea8)();
extern bool (Object129::*data_ov017_02133ea0)();
extern bool (Object129::*data_ov017_02133e98)();
extern bool (Object129::*data_ov017_02133e90)();
extern bool (Object129::*data_ov017_02133e88)();
extern bool (Object129::*data_ov017_02133e58)();
extern bool (Object129::*data_ov017_02133e80)();
extern bool (Object129::*data_ov017_02133e78)();
extern bool (Object129::*data_ov017_02133e70)();

static inline bool isPowerup(s32 powerup, s32 expected)
{
	return powerup == expected;
}

static inline u8 isNegative(s32 value)
{
	return (u32)(value & 0x80000000) >> 31;
}

// Brings two horizontal positions on the same side of the seam of a looping level
static inline void alignPositions(s32 &a, s32 &b)
{
	s32 mask = data_02085aa4;
	s32 distance = b - a;
	s32 half = (mask + 1) >> 1;
	if (distance < 0) {
		distance = -distance;
	}
	if (distance > half) {
		if (a < half) {
			a += mask + 0x1000;
		} else if (b < half) {
			b += mask + 0x1000;
		}
	}
}

void Object129::func_ov017_0212f970()
{
	this->modelAnm.getNodePosition(5, this->_4c8);
	this->_4c8.y -= 0x4000;
	this->modelAnm.getNodePosition(6, this->_4d8);
}

bool Object129::onUpdate_0()
{
	if (this->_54e != 0) {
		this->_54e--;
	}
	if (this->_576 != 0) {
		this->_576--;
	}
	if (this->_570 != 0) {
		this->_570--;
	}
	if (this->_55c != 0) {
		this->_55c--;
	}
	if (this->_55e != 0) {
		this->_55e--;
		if (this->_55e == 1) {
			this->_572 = 0;
			this->_4b8 = 0;
			if (!this->isState(&data_ov017_02133e78) && !this->isState(&data_ov017_02133e70)) {
				this->activeCollider.link();
			}
		}
		this->func_ov017_02132e94();
	}
	if (this->_570 == 1) {
		this->activeCollider.link();
	}
	this->func_ov017_02132ee8();
	if (this->_583 != 0) {
		func_0202004c(&Vec3_32(this->position));
		func_0202002c(1);
	}
	if (this->_580 != 0) {
		func_ov010_020fa838(this->position.x);
		this->_534 &= ~4;
	}
	if (this->_3d2 != 0) {
		this->_3d2--;
	}
	return true;
}

s32 Object129::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	s32 dx;
	s32 dy;
	this->getDistanceToPlayer((s32)&dx, (s32)&dy);
	this->direction = isNegative(dx);
	this->scale.set(0x1000);
	this->activeCollider.init(this, data_ov017_02133948, 0);
	this->visible = 0;
	this->_3e9 = 1;
	this->_550 = 0;
	this->_574 = 0;
	this->_560 = 0;
	this->previousState = NULL;
	this->_570 = 0;
	this->_572 = 0;
	this->_530 = 0;
	this->_4f8 = 0;
	this->_580 = 0;
	this->_57e = 0;
	this->_57f = 0;
	this->_57d = 0;
	this->_583 = 0;
	this->_514 = 0;
	this->_518 = 0;
	this->_51c = 0;
	this->_520 = 0;
	this->_524 = 0;
	this->_528 = 0;
	this->_52c = 0;
	this->rotation.y = data_ov017_02133898[this->direction];
	this->activeSize.set(0x30, 0x30);
	this->viewOffset.set(0, 24);
	this->renderSize.set(0x30, 0x30);
	this->_4a0.set(0, 0x8000);
	this->_4ac.set(0, 0);
	this->accelV = -0x300;
	this->_4fc = this->position.y;
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	this->Unk_ov010_020cee34::_49c = -1;
	this->collisionType = 1;
	this->minVelocity.x = 0;
	this->minVelocity.y = -0x4000;
	this->minVelocity.z = 0;
	this->setState(&data_ov017_02133e40);
	return 1;
}

bool Object129::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x5e5);
	if (this->modelAnm.create(bmd, FS::Cache::getFile(0x5e4), 0, 0, 0)) {
		return true;
	}
	return false;
}

bool Object129::func_ov017_0212fd14()
{
	if (this->step == 0) {
		this->step++;
		this->_562 = 0x60;
		this->_564 = 16;
		this->_566 = 0;
		this->modelAnm.init(6, FrameCtrl::Standard, 0x800, 0);
		data_ov000_020ca298 = 0;
		data_ov000_020ca8c0 |= 1;
		func_02011e3c(60);
		this->_3e6 = 1;
		((PlayerBase *)Game::getPlayer(data_ov000_020ca298))->_7b7 = 0;
		this->collisionMgr.func_ov000_020ab010(this, data_ov017_02133928, NULL, data_ov017_02133938, 0);
		this->_558 = 0;
		this->_504 = this->position.y;
		this->accelV = 0;
		this->velocity.y = -0x3000;
		this->velocity.x = 0;
		this->_5ae = 0;
		this->_4f8 = 0;
		this->_580 = 0;
		this->_534 |= 8;
		func_02012398(0x5c, &this->position);
		data_ov000_020cad08 |= 1;
	} else if (this->step != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->_558 == 0) {
			s32 target = this->_504 - 0x18000;
			if (this->position.y <= target) {
				this->position.y = target;
				this->_558 = 1;
				s32 side = 1;
				s32 x = this->position.x - data_ov000_020cae1c[0];
				if (x <= 0x40000) {
					side = 0;
				} else if (x < 0xb0000) {
					side = this->direction;
				}
				this->velocity.x = data_ov017_021338ac[side];
				this->velocity.y = 0x6000;
				this->_546 = 5;
				this->_54c = 0;
				this->accelV = -0x300;
			}
		} else if (this->_558 == 1) {
			if (this->position.x <= 0x200000) {
				this->position.x = 0x200000;
				this->velocity.x = -this->velocity.x;
			}
			if (this->_546 != 0) {
				this->_546--;
			}
			if (this->_546 == 0) {
				if (this->collisionMgr.func_ov000_020a917c()) {
					this->_4f8 = this->position.y;
					this->_54c++;
					this->accelV = -0x500;
					this->velocity.x >>= 1;
					func_02012354(0x1b0, &this->position, data_ov017_02133894[this->_54c - 1]);
					if (this->velocity.y < 0) {
						this->velocity.y = -this->velocity.y;
						if (this->velocity.y <= 0x500) {
							this->velocity.y = 0;
							this->velocity.x = 0;
						}
						this->velocity.y = _FixedMul(this->velocity.y, 0xe00);
					}
				}
				if (this->collisionMgr.func_01ffe778(NULL, 0)) {
					this->velocity.x = -this->velocity.x;
				}
				if (this->_54c >= 3) {
					this->velocity.x = 0;
					this->velocity.y = 0;
					this->_558 = 2;
					this->modelAnm.init(7, FrameCtrl::Standard, 0x800, 0);
				}
			}
		} else {
			this->collisionMgr.func_ov000_020a917c();
			s32 offset = this->_4ac.y - 0x1000;
			if (offset <= -0x8000) {
				offset = -0x8000;
			}
			this->_4ac.y = offset;
			Vec3_32 pos = this->position;
			pos.y += 0x8000;
			if (this->_562 != 0) {
				this->_562--;
			}
			if (this->_562 == 0) {
				this->func_ov017_021301f8();
				data_ov000_020cac80 = 0;
				Actor::spawnActor(0x5d, 0, &pos, NULL, NULL, NULL);
				func_02022134(0, &pos);
				func_02022134(1, &pos);
				func_02022134(2, &pos);
				func_02022134(3, &pos);
				func_02022134(4, &pos);
				func_02022134(5, &pos);
				this->destroy(true);
			} else if (this->_562 == 0x51) {
				this->func_ov017_02132188();
			} else if (this->_562 <= 0x50) {
				if (this->_528 == 0) {
					func_02012398(0x1b3, &pos);
				}
				this->_528 = func_02022824(this->_528, 6, &pos, NULL, 0, 0, func_02021cfc());
				this->_52c = func_02022824(this->_52c, 7, &pos, NULL, 0, 0, func_02021cfc());
				this->func_ov017_02132188();
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

// Clears the tiles of the arena under the boss
static inline void clearTile(u16 x, u16 y)
{
	func_ov000_020af30c(data_ov000_020cad40, x, y, 0, 0);
}

void Object129::func_ov017_021301f8()
{
	s32 i;
	s32 y = this->_4f8 + 0x10000;
	for (i = 0; i < 11; i++) {
		s32 tileY = -y >> 12;
		func_ov000_020af30c(data_ov000_020cad40, 0x210, (u16)tileY, 0, 0);
		func_ov000_020af30c(data_ov000_020cad40, 0x360, (u16)tileY, 0, 0);
		y += 0x10000;
	}
}

bool Object129::func_ov017_0213027c()
{
	if (this->step == 0) {
		this->step++;
		this->_53c = 0;
		this->_540 = 0x1000;
		this->_54a = 0;
		this->_500 = 0xa0;
		this->minVelocity.x = data_ov017_021338b4[this->direction];
		this->velocity.x = 0;
		this->velocity.y = -0x2000;
		this->accelH = this->_500;
	} else if (this->step != -1) {
		this->func_ov017_02131b94();
		u8 done = 0;
		s8 player = ((Actor *)this->getDistanceToPlayer(0, 0))->linked_player;
		this->position.x = this->func_ov017_02131eac(this->position.x, player);
		if (this->_53c >= 0x14000) {
			this->_540 -= 0x200;
			if (this->_540 <= 0x200) {
				this->_540 = 0x200;
			}
		}
		this->rotation.x += this->_540;
		this->_53c += this->_540;
		if (this->_53c >= 0x20000) {
			this->_53c = 0x20000;
			this->rotation.x = 0;
			done++;
		}
		if (this->position.y >= this->_4fc) {
			this->position.y = this->_4fc;
			this->_500 = 0;
			this->minVelocity.x = 0;
			this->velocity.x = 0;
			this->accelH = this->_500;
			done++;
		}
		if (done == 2) {
			this->_570 = 16;
			this->func_ov017_02132f30(this->previousState);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object129::func_ov017_0213040c()
{
	if (this->step == 0) {
		this->step++;
		this->scale.set(0x1000);
		((PlayerVirtuals *)Game::getPlayer(this->_582))->_45(1);
		this->_57c = 0;
		this->_4b8 = 1;
		this->_55a = 0;
		this->_55c = 0;
		this->_55e = 32;
		this->collisionMgr.func_ov000_020ab010(this, data_ov017_02133928, NULL, data_ov017_02133938, 0);
		this->activeCollider.unlink();
		this->velocity.x = 0;
		this->velocity.y = -0x4000;
		Vec3_32 pos = this->position;
		pos.set(this->position.x, this->position.y + 0x18000, this->position.z);
		func_02022134(23, &pos);
		func_02022134(24, &pos);
		func_02022134(25, &pos);
		func_02022134(26, &pos);
		func_02022134(27, &pos);
	} else if (this->step == -1) {
		((PlayerBase *)Game::getPlayer(this->_581))->virt_46();
	} else {
		this->func_ov000_0209c85c();
		PlayerBase *player = (PlayerBase *)Game::getPlayer(this->_581);
		const Vec3_32 &position = player->position;
		Vec3_32 pos = position;
		pos.y = this->_4d8.y;
		s32 x = pos.x;
		s32 y = pos.y;
		s32 z = pos.z;
		player->position.x = x;
		player->position.y = y;
		player->position.z = z;
		u32 grounded = this->collisionMgr.func_ov000_020a917c();
		if (grounded != 0) {
			this->velocity.y = 0;
		}
		if (this->_57c == 0) {
			if (grounded != 0) {
				this->_57c++;
			}
		} else if (this->_57c == 1) {
			this->scale.y -= 0x100;
			this->scale.x += 0x100;
			if (this->scale.x >= 0x1800) {
				this->scale.x = 0x1800;
				this->_54e = 32;
				this->_57c++;
			}
		} else if (this->_57c == 2) {
			if (this->_54e == 0) {
				this->_57c++;
			}
		} else {
			this->scale.y += 0x200;
			this->scale.x -= 0x200;
			if (this->scale.x <= 0x1000) {
				this->scale.set(0x1000);
				this->setState(&data_ov017_02133e70);
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object129::func_ov017_021306b4()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(2, FrameCtrl::Standard, 0x800, 0);
		this->accelH = 0x300;
		this->velocity.y = 0;
		this->minVelocity.x = 0;
		this->_578 = this->rotation.y;
		this->_510 = 0x1000;
		this->_57c = 0;
		this->activeCollider.unlink();
	} else if (this->step != -1) {
		this->updateHorizontalVelocity();
		this->func_ov000_0209c85c();
		bool facing = false;
		if (this->_57c == 0) {
			if (this->direction != 0) {
				this->rotation.y += this->_510;
			} else {
				this->rotation.y -= this->_510;
			}
		} else if (this->_510 == 0x200) {
			if (func_020433f8(&this->rotation.y, this->_578, this->_510)) {
				facing = true;
			}
		} else if (this->direction != 0) {
			this->rotation.y += this->_510;
		} else {
			this->rotation.y -= this->_510;
		}
		if (this->minVelocity.x == this->velocity.x) {
			this->_57c = 1;
			this->_510 -= 0x80;
			if (this->_510 <= 0x200) {
				this->_510 = 0x200;
				if (facing) {
					this->func_ov017_02130cd8();
					if (this->previousState == &data_ov017_02133e60 && this->_568 == 0) {
						this->_568 = 1;
						this->func_ov017_02131350();
					}
					this->func_ov017_02132f30(this->previousState);
					this->activeCollider.link();
				}
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object129::func_ov017_0213087c()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(2, FrameCtrl::Standard, 0x800, 0);
	} else if (this->step != -1) {
		s32 dx;
		s32 dy;
		s8 player = ((Actor *)this->getDistanceToPlayer((s32)&dx, (s32)&dy))->linked_player;
		this->position.x = this->func_ov017_02131eac(this->position.x, player);
		if (this->_556 != 0) {
			this->_556--;
		}
		if (this->_556 == 0) {
			this->func_ov017_02132f30(this->previousState);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object129::func_ov017_0213093c()
{
	s32 dx;
	s32 dy;
	s8 player = ((Actor *)this->getDistanceToPlayer((s32)&dx, (s32)&dy))->linked_player;
	if (this->step == 0) {
		this->step++;
		this->minVelocity.x = data_ov017_021338dc[this->func_ov017_02131ed4(this->position.x, player)];
		this->velocity.y = 0;
		this->accelH = 0x80;
		this->_2cc = 0x40;
		this->_56c = 0;
		this->func_ov017_02130cd8();
		this->modelAnm.init(8, FrameCtrl::Looping, 0x800, 0);
	} else if (this->step == -1) {
		this->visible = 1;
	} else {
		if (this->_574 == 0) {
			if (this->_56e != 0) {
				s32 left = data_ov000_020cae1c[player];
				s32 right = left + data_ov000_020cada4[player];
				if (this->position.x - 0x8000 > left && this->position.x + 0x8000 < right) {
					this->_56e = 0;
				}
			}
			if (this->_56e != 0) {
				this->func_ov017_02131cdc(0);
				this->_2cc++;
			} else {
				this->func_ov017_02131cdc(2);
			}
		}
		s32 phase = this->func_ov017_021323c4();
		u32 attacks = 2;
		if (phase != 0) {
			attacks = 3;
		}
		if (this->_552 >= attacks) {
			if (this->_2cd == 0) {
				s32 speed = this->velocity.x;
				if (speed < 0) {
					speed = -speed;
				}
				if (speed < 0x800) {
					this->func_ov017_02131f40();
				} else if (this->_574 != 0) {
					this->func_ov017_02131cdc(2);
				}
			}
		} else if (this->_2cc == 0 && this->_56c == 0) {
			this->_56c = 0x40;
			this->_542 = 0x4f;
			this->_544 = 0;
			this->modelAnm.init(4, FrameCtrl::Standard, 0x800, 0);
			this->func_ov017_02132084();
			func_02012398(0x5a, &this->position);
		}
		this->updateLightning();
		if (this->_56c == 1) {
			this->modelAnm.init(5, FrameCtrl::Standard, 0x800, 0);
			this->func_ov017_02132068();
			Vec3_32 pos = this->position;
			Object97 *lightning = func_ov017_02133208(&pos);
			if (lightning != NULL) {
				func_ov017_02133200(lightning, this);
				func_02012398(0x5d, &this->position);
			}
			this->func_ov017_02130d4c();
			this->_2cc = 32;
			this->_2cd = 0x40;
			this->_552++;
		}
		if (this->modelAnm.animID == 5 && this->modelAnm.frameController.finished()) {
			this->modelAnm.init(8, FrameCtrl::Looping, 0x800, 0);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

// Checks whether the boss is out of the screen of the player
void Object129::func_ov017_02130cd8()
{
	s8 player = ((Actor *)this->getDistanceToPlayer(0, 0))->linked_player;
	this->_56e = 0;
	this->_574 = 0;
	s32 left = data_ov000_020cae1c[player];
	s32 right = left + data_ov000_020cada4[player];
	if (this->position.x - 0x8000 <= left) {
		this->_56e = 1;
		return;
	}
	if (this->position.x + 0x8000 >= right) {
		this->_56e = 1;
	}
}

void Object129::func_ov017_02130d4c()
{
	s8 player = ((Actor *)this->getDistanceToPlayer(0, 0))->linked_player;
	Vec3_32 pos;
	pos.set(data_ov000_020cae1c[player] + (data_ov000_020cada4[player] >> 1), -(Game::cameraY[player] + (Game::cameraZoomY[player] >> 1)), this->position.z);
	func_02022134(16, &pos);
}

bool Object129::func_ov017_02130de0()
{
	s32 dx;
	s32 dy;
	Actor *player = (Actor *)this->getDistanceToPlayer((s32)&dx, (s32)&dy);
	if (this->step == 0) {
		this->step++;
		HeldShell *shell = func_ov042_0214e420(&this->position, 0x1001);
		if (shell != NULL) {
			shell->owner = this->guid;
			shell->held = 1;
			this->_4c4 = shell->guid;
		}
		this->modelAnm.init(3, FrameCtrl::Standard, 0x1000, 0);
	} else if (this->step == -1) {
		this->modelAnm.init(8, FrameCtrl::Looping, 0x800, 0);
	} else {
		this->func_ov017_02131cdc(0);
		if (this->modelAnm.frameController.getFrame() == 0x37 && this->_4c4 != 0) {
			HeldShell *shell = (HeldShell *)ProcessManager::getObjectByID(this->_4c4);
			if (shell != NULL) {
				shell->held = 0;
				this->func_ov017_02130fa4(shell);
				s32 y = this->_4c8.y;
				s32 x = this->_4c8.x;
				shell->position.x = x;
				shell->position.y = y;
				shell->position.z = 0xc0000;
				func_02012398(0x5b, &this->position);
			}
			this->_4c4 = 0;
		}
		if (this->modelAnm.frameController.finished()) {
			this->_560++;
			this->setState(&data_ov017_02133ea0);
			if (this->_560 > 2) {
				this->minVelocity.x = data_ov017_021338d4[this->func_ov017_02131ed4(this->position.x, player->linked_player)];
				this->velocity.y = 0;
				this->accelH = 0x100;
			}
			this->_554 = 10;
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

// Throws an object towards the player
void Object129::func_ov017_02130fa4(StageActor *thrown)
{
	s32 speed = ((Actor *)this->getDistanceToPlayer(0, 0))->velocity.x;
	if (this->func_ov000_0209acd4(&this->position)) {
		speed -= 0x1000;
	} else {
		speed += 0x1000;
	}
	speed += this->velocity.x;
	thrown->direction = isNegative(speed);
	thrown->velocity.x = speed;
	thrown->velocity.y = -0x2000;
	thrown->velocity.z = 0;
}

bool Object129::func_ov017_02131008()
{
	s32 dx;
	s32 dy;
	Actor *player = (Actor *)this->getDistanceToPlayer((s32)&dx, (s32)&dy);
	if (this->step == 0) {
		this->step++;
		this->minVelocity.x = data_ov017_021338dc[this->func_ov017_02131ed4(this->position.x, player->linked_player)];
		this->velocity.y = 0;
		this->accelH = 0x80;
		this->_554 = 32;
		this->modelAnm.init(8, FrameCtrl::Looping, 0x800, 0);
	} else if (this->step != -1) {
		this->func_ov017_02131cdc(0);
		if (this->_560 < 2) {
			if (this->_554 != 0) {
				this->_554--;
			}
			if (this->_554 == 0) {
				this->setState(&data_ov017_02133e98);
			}
		} else {
			s32 speed = this->velocity.x;
			if (speed < 0) {
				speed = -speed;
			}
			if (speed < 0x800) {
				this->func_ov017_02131f40();
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object129::func_ov017_02131124()
{
	if (this->step == 0) {
		this->step++;
		this->velocity.y = 0;
		this->_2cc = 2;
		this->direction ^= 1;
		this->minVelocity.x = data_ov017_021338fc[this->direction];
		this->accelH = 0x80;
		this->modelAnm.init(8, FrameCtrl::Looping, 0x800, 0);
	} else if (this->step != -1) {
		this->func_ov017_02131cdc(1);
		if (this->_2cc == 0) {
			this->setState(&data_ov017_02133e60);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object129::func_ov017_021311e4()
{
	s8 player = ((Actor *)this->getDistanceToPlayer(0, 0))->linked_player;
	if (this->step == 0) {
		this->step++;
		s32 side = this->func_ov017_02131ed4(this->position.x, player);
		this->_4e8.x = this->position.x;
		this->_4e8.y = this->position.y;
		this->_4e8.z = this->position.z;
		this->_4e8.x += data_ov017_021338ec[side];
		this->_568 = 0;
		this->_538 = 0;
		this->_56a = 0;
		if (side == 0) {
			this->_57a = -0x8000;
		} else {
			this->_57a = 0;
		}
		this->direction = side;
		func_02012398(0x56, &this->position);
	} else if (this->step != -1) {
		if (this->_568 == 0) {
			this->func_ov017_02131aa0();
			if (this->_538 >= 0x10000) {
				this->_4e8.x -= data_ov017_021338ec[this->direction];
				this->position.x = this->_4e8.x;
				this->position.y = this->_4e8.y;
				this->position.z = this->_4e8.z;
				this->_568++;
				this->func_ov017_02131350();
			}
		} else {
			this->func_ov017_02131b94();
			func_02012314(0x57, (u32)&this->position);
			if (this->position.y >= this->_4fc) {
				this->position.y = this->_4fc;
				this->func_ov017_02131f40();
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

// Picks the way the boss dives at the player
void Object129::func_ov017_02131350()
{
	s32 side;
	s8 player;
	Actor *target = (Actor *)this->getDistanceToPlayer(0, 0);
	player = target->linked_player;
	const Vec3_32 &position = target->position;
	Vec3_32 pos = position;
	side = this->func_ov017_02131ed4(this->position.x, player);
	s32 targetSide = this->func_ov017_02131ed4(pos.x, player);
	s32 x = pos.x - data_ov000_020cae1c[player];
	if (x <= 0x30000) {
		if (side != 0) {
			this->_56a = 2;
		} else {
			this->_56a = 1;
		}
	} else if (x >= 0xc0000) {
		if (side == 0) {
			this->_56a = 2;
		} else {
			this->_56a = 1;
		}
	} else if ((side ^ targetSide) == 0) {
		this->_56a = 1;
	}
	if (this->_56a == 0) {
		this->_500 = 0x100;
		this->minVelocity.x = data_ov017_021338bc[side];
	}
	if (this->_56a == 1) {
		this->_500 = 0xa0;
		this->minVelocity.x = data_ov017_021338c4[side];
	}
	if (this->_56a == 2) {
		this->_500 = 0x100;
		this->minVelocity.x = data_ov017_0213389c[side];
	}
	this->velocity.x = 0;
	this->velocity.y = -0x3800;
	this->accelH = this->_500;
	this->modelAnm.init(0, FrameCtrl::Looping, 0x800, 0);
}

bool Object129::func_ov017_021314dc()
{
	if (this->step == 0) {
		this->step++;
		this->_2cc = 32;
		this->direction = 0;
		this->velocity.x = 0;
		this->minVelocity.x = data_ov017_021338fc[this->direction];
		this->accelH = 0x80;
	} else if (this->step != -1) {
		this->func_ov017_02131cdc(1);
		if (this->_2cc == 0) {
			func_ov010_0211f2ec(Game::getPlayer(this->_581));
			data_ov000_020ca880 &= ~1;
			data_ov000_020ca898 &= ~0x10;
			this->setState(&data_ov017_02133e60);
			this->_580 = 1;
			this->_534 &= ~1;
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object129::func_ov017_021315c0()
{
	if (this->step == 0) {
		this->step++;
		this->_56c = 0x40;
		this->_542 = 0x4f;
		this->_544 = 0;
		this->modelAnm.init(4, FrameCtrl::Standard, 0x800, 0);
		this->func_ov017_02132084();
		func_02012398(0x5a, &this->position);
	} else if (this->step != -1) {
		this->updateLightning();
		if (this->_56c == 1) {
			this->modelAnm.init(5, FrameCtrl::Standard, 0x800, 0);
			this->func_ov017_02132068();
			Vec3_32 pos = this->position;
			Object97 *lightning = func_ov017_02133208(&pos);
			if (lightning != NULL) {
				func_ov017_02133200(lightning, this);
				func_02012398(0x5d, &this->position);
				func_0202000c(1);
			}
			this->_2cc = 32;
			this->_2cd = 0x40;
			this->_552++;
		}
		if (this->modelAnm.animID == 5 && this->modelAnm.frameController.finished()) {
			this->modelAnm.init(8, FrameCtrl::Looping, 0x800, 0);
			this->setState(&data_ov017_02133e68);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object129::func_ov017_021317dc()
{
	s32 dx;
	s32 dy;
	s8 player = ((Actor *)this->getDistanceToPlayer((s32)&dx, (s32)&dy))->linked_player;
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(8, FrameCtrl::Looping, 0x800, 0);
		this->scale.x = 0;
		this->scale.y = 0;
		this->scale.z = 0;
		this->_538 = 0;
		this->_508 = 0x20000;
		this->position.x = data_ov000_020cae1c[player] + data_ov000_020cada4[player] - 0x40000;
		this->_50c = this->position.x;
		func_02012398(0x59, &this->position);
		this->_583 = 1;
	} else if (this->step != -1) {
		this->_538 += 0x400;
		this->_508 -= 0x303;
		if (this->_508 <= 0) {
			this->_508 = 0;
		}
		this->position.x = this->_50c + _FixedMul(this->_508, _FixedCos((u16)this->_538));
		s32 scale = this->scale.x + 24;
		if (scale >= 0x1000) {
			scale = 0x1000;
		}
		this->scale.set(scale);
		this->faceTarget(dx, dy);
		if (scale == 0x1000 && this->_508 == 0) {
			func_02011f04(7);
			this->setState(&data_ov017_02133e48);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object129::func_ov017_021319b0()
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		if (data_0208af3c & ((u64)1 << (((u8 *)&this->_33c)[0] - 1))) {
			this->activeCollider.link();
			this->_581 = 0;
			this->visible = 1;
			this->position.x = data_ov000_020cae1c[this->_581] + data_ov000_020cada4[this->_581] - 0x40000;
			this->setState(&data_ov017_02133e50);
			this->_534 |= 0x80000001;
			data_ov000_020cac80 = 1;
		}
	}
	return true;
}

void Object129::func_ov017_02131aa0()
{
	s32 dx;
	s32 dy;
	s8 player = ((Actor *)this->getDistanceToPlayer((s32)&dx, (s32)&dy))->linked_player;
	this->_4e8.x = this->func_ov017_02131eac(this->_4e8.x, player);
	if (this->direction == 0) {
		this->_57a -= 0x800;
	} else {
		this->_57a += 0x800;
	}
	this->_538 += 0x800;
	u16 angle = this->_57a;
	this->position.x = this->_4e8.x + _FixedMul(_FixedCos(angle), 0x10000);
	this->position.y = this->_4e8.y + _FixedMul(_FixedSin(angle), 0x10000);
}

void Object129::func_ov017_02131b94()
{
	s32 dx;
	s32 dy;
	s8 player = ((Actor *)this->getDistanceToPlayer((s32)&dx, (s32)&dy))->linked_player;
	if (this->_56a == 0) {
		if (this->velocity.y > 0) {
			this->_500 = 0xc0;
			this->accelH = this->_500;
		}
	} else if (this->_56a == 2) {
		if (this->velocity.y > 0) {
			this->_500 = 0xc0;
			this->accelH = this->_500;
		}
	}
	this->velocity.y += 0x100;
	if (this->velocity.y >= 0x2000) {
		this->velocity.y = 0x2000;
	}
	this->updateHorizontalVelocity();
	this->applyVelocity();
	if (this->velocity.x == this->minVelocity.x) {
		s32 side = this->func_ov017_02131ed4(this->position.x, player);
		if (this->_56a == 0) {
			this->minVelocity.x = data_ov017_021338bc[side];
		} else if (this->_56a == 1) {
			this->minVelocity.x = data_ov017_021338c4[side];
		} else if (this->_56a == 2) {
			this->minVelocity.x = data_ov017_0213389c[side];
		}
	}
	this->faceTarget(dx, dy);
	this->func_ov017_021320e0();
}

// Moves the boss horizontally: 0 = follow the player, 1 = go back and forth, 2 = stay on the screen
void Object129::func_ov017_02131cdc(s32 mode)
{
	u8 offscreen = 0;
	s32 dx;
	s32 dy;
	s8 player = ((Actor *)this->getDistanceToPlayer((s32)&dx, (s32)&dy))->linked_player;
	if (mode == 2 && this->func_ov017_02132118(1)) {
		offscreen++;
	}
	if (offscreen != 0) {
		s32 side = this->func_ov017_02131ed4(this->position.x, player);
		s32 speed = this->velocity.x;
		this->velocity.x = data_ov017_021338cc[side];
		this->applyVelocity();
		this->velocity.x = speed;
	} else {
		this->updateHorizontalVelocity();
		this->applyVelocity();
	}
	if (mode == 2) {
		this->position.x &= data_02085aa4;
	} else {
		this->position.x = this->func_ov017_02131eac(this->position.x, player);
	}
	if (this->velocity.x == this->minVelocity.x) {
		if (mode == 0 || mode == 2) {
			this->minVelocity.x = data_ov017_021338dc[this->func_ov017_02131ed4(this->position.x, player)];
		} else {
			this->direction ^= 1;
			this->minVelocity.x = data_ov017_021338fc[this->direction];
		}
	}
	if (mode == 2 && this->_56e == 0) {
		s32 left = data_ov000_020cae1c[player];
		s32 right = left + data_ov000_020cada4[player];
		if (this->position.x - 0x8000 <= left) {
			this->position.x = left + 0x8000;
		} else if (this->position.x + 0x8000 >= right) {
			this->position.x = right - 0x8000;
		}
	}
	this->faceTarget(dx, dy);
	this->func_ov017_021320e0();
}

// Follows the movement of the camera
s32 Object129::func_ov017_02131eac(s32 x, s32 player)
{
	const Vec3_32 *movement = &data_ov000_020caed8[player];
	x += movement->x;
	return x & data_02085aa4;
}

// Returns 1 when a position is on the right side of the screen
s32 Object129::func_ov017_02131ed4(s32 x, s32 player)
{
	player = data_ov000_020cae1c[player] + (data_ov000_020cada4[player] >> 1);
	s32 center = player;
	alignPositions(x, center);
	return x > center ? 1 : 0;
}

// Chooses the next attack
void Object129::func_ov017_02131f40()
{
	s32 phase = this->func_ov017_021323c4();
	this->_550 = (this->_550 + 1) & 3;
	if (phase == 0 && this->_550 >= 3) {
		this->_550 = 0;
	}
	s32 index = this->_550 + phase * 4;
	u8 action = data_ov017_0213391c[index];
	if (action == 0) {
		this->setState(&data_ov017_02133ea8);
	} else if (action == 1) {
		this->_560 = 0;
		this->setState(&data_ov017_02133ea0);
	} else {
		this->_560 = 0;
		this->_552 = 0;
		this->setState(&data_ov017_02133e90);
	}
}

void Object129::func_ov017_02131ff0()
{
	func_02022020(this->_520);
	func_02022020(this->_524);
}

void Object129::func_ov017_0213200c()
{
	this->_520 = func_02022824(this->_520, 13, &this->position, NULL, 0, 0, 0);
	this->_524 = func_02022824(this->_524, 14, &this->position, NULL, 0, 0, 0);
}

void Object129::func_ov017_02132068()
{
	func_02022020(this->_518);
	func_02022020(this->_51c);
}

void Object129::func_ov017_02132084()
{
	this->_518 = func_02022824(this->_518, 11, &this->position, NULL, 0, 0, 0);
	this->_51c = func_02022824(this->_51c, 12, &this->position, NULL, 0, 0, 0);
}

void Object129::func_ov017_021320e0()
{
	this->_514 = func_02022824(this->_514, 15, &this->position, NULL, 0, 0, 0);
}

bool Object129::func_ov017_02132118(s32 size)
{
	FxRect rect;
	rect.x = 0;
	rect.y = this->viewOffset.y << 12;
	rect.halfWidth = data_ov017_02133910[size] << 11;
	rect.halfHeight = this->renderSize.y << 11;
	return func_0200ae9c(&this->position, &rect, (s8)data_02085a7c) != 0;
}

// Flashes the screen when the boss is defeated
void Object129::func_ov017_02132188()
{
	switch (this->_5ae) {
	case 0:
		this->_5a8 = 1;
		this->_5ab = 0;
		Nitro::func_020626c4(1, 0, 2, 0x1800);
		this->_5ad = 0x80;
		this->updateFog();
		*(vu32 *)0x4000358 = 0x1f7fff;
		this->_5ae = 1;
		this->_5ac = 0;
		this->_4b8 = 1;
		break;
	case 1:
		this->_5ab = 1;
		this->_5aa = 12;
		this->_5ae = 2;
		this->_5a9 = 0;
		func_02021f58(0x8000);
		break;
	case 2:
		if (this->_5a8 == 1) {
			this->_5ad += 32;
			this->_5aa--;
			if (this->_5aa == 0) {
				this->_5aa = 12;
				this->_5a8 = 2;
			}
		} else if (this->_5a8 == 2) {
			this->_5ad -= 32;
			this->_5aa--;
			if (this->_5aa == 0) {
				this->_5aa = 12;
				this->_5a8 = 1;
				this->_5ac++;
				if (this->_5ac == 2) {
					this->_5ae = 3;
				}
			}
		}
		this->updateFog();
		break;
	case 3:
		if (this->_5ad < 0xff) {
			if (this->_5ad >= 0xf8) {
				this->_5ad = 0xff;
			} else {
				this->_5ad += 8;
			}
		} else {
			this->_5aa = 20;
			this->_5ae = 4;
		}
		this->updateFog();
		break;
	case 4:
		if (this->_5a9 >= 0x50) {
			this->_5ae = 5;
		}
		break;
	}
}

s32 Object129::func_ov017_021323c4()
{
	s32 phase = 0;
	if (this->damage >= 100) {
		phase = 2;
	} else if (this->damage >= 50) {
		phase = 1;
	}
	return phase;
}

void Object129::_31()
{
	this->previousState = this->state;
	this->setState(&data_ov017_02133e58);
	Vec2_32 velocity;
	s32 side = this->func_ov000_0209acd4(&this->position);
	velocity.set(data_ov017_021338f4[side], 0x2000);
	((PlayerVirtuals *)Game::getPlayer(data_02085a7c))->_27(&velocity);
	this->velocity.x = data_ov017_021338e4[side ^ 1];
	func_02012398(0x1ae, &this->position);
	s32 phase = this->func_ov017_021323c4();
	this->damage += 50;
	if (!this->func_ov017_02132e04()) {
		this->func_ov000_0209ab90(data_ov017_02133904[phase], 0, 0x18000, this->linked_player);
	} else {
		func_02012398(0x70, &this->position);
	}
}

void Object129::_22()
{
}

void Object129::_24()
{
}

void Object129::_25()
{
}

void Object129::_23()
{
	if (this->_55e != 0) {
		return;
	}
	this->_530 = this->modelAnm.animID;
	this->_572 = 1;
	this->modelAnm.init(2, FrameCtrl::Standard, 0x800, 0);
	func_02012398(0x1ae, &this->position);
	this->damage += 10;
	if (this->func_ov017_02132e04()) {
		func_02012398(0x70, &this->position);
	}
	this->_55e = 5;
	this->_55a = 1;
}

void Object129::_30()
{
	if (this->isState(&data_ov017_02133e88)) {
		return;
	}
	if (this->isState(&data_ov017_02133e78)) {
		return;
	}
	PlayerBase *player = (PlayerBase *)Game::getPlayer(data_02085a7c);
	const Vec3_32 &position = player->position;
	Vec3_32 pos = position;
	s8 powerup = player->powerup;
	if (isPowerup(powerup, 3)) {
		func_02012398(0x14d, &pos);
		func_02012398(0x1af, &this->position);
		func_020200d4(this->linked_player, 10);
		this->func_ov000_0209ab90(6, 0, 0x18000, this->linked_player);
		this->setState(&data_ov017_02133e80);
		return;
	}
	if (isPowerup(powerup, 4) || isPowerup(powerup, 0)) {
		func_02022b64(0xe2, &Vec3_32(pos.x, pos.y, pos.z + 0x40000));
		func_02012398(0x1b2, &this->position);
	} else {
		func_02022b64(0xe1, &Vec3_32(pos.x, pos.y, pos.z + 0x40000));
		func_02012398(0x1b2, &this->position);
	}
	if (this->_57f != 0) {
		this->damage = 150;
	} else {
		this->damage += 75;
	}
	this->_550 = 0;
	if (this->damage >= 150) {
		this->setState(&data_ov017_02133e70);
		this->func_ov000_0209ab90(6, 0, 0x18000, this->linked_player);
		this->_4b8 = 1;
		this->_55a = 0;
		this->_55c = 0;
		this->_55e = 16;
		this->activeCollider.unlink();
	} else {
		this->previousState = this->state;
		this->setState(&data_ov017_02133e78);
		this->_4b8 = 1;
		this->_55a = 0;
		this->_55c = 0;
		this->_55e = 0x40;
		this->activeCollider.unlink();
		this->func_ov000_0209ab90(5, 0, 0x18000, this->linked_player);
	}
	this->_57e++;
}

void Object129::_26()
{
}

void Object129::_27()
{
}

void Object129::onStomped()
{
	if (this->isState(&data_ov017_02133e88)) {
		return;
	}
	if (this->isState(&data_ov017_02133e78)) {
		return;
	}
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->_582);
	if (this->_57d == 1) {
		this->_57d = 0;
		this->func_ov000_0209ab90(6, 0, 0x18000, this->linked_player);
		func_020200d4(this->linked_player, 10);
		func_02012398(0x1af, &this->position);
		this->setState(&data_ov017_02133e80);
		return;
	}
	if (this->_57d == 2) {
		this->_57d = 0;
		this->previousState = this->state;
		this->setState(&data_ov017_02133e58);
		s32 side = this->func_ov000_0209acd4(&this->position);
		Vec3_32 effectPos;
		effectPos.set(this->position.x + data_ov017_021338a4[side], this->position.y, 0x200000);
		func_02022134(8, &effectPos);
		func_02022134(9, &effectPos);
		func_02022134(10, &effectPos);
		Vec2_32 velocity(data_ov017_021338f4[side], 0x2000);
		((PlayerVirtuals *)Game::getPlayer(data_02085a7c))->_27(&velocity);
		this->velocity.x = data_ov017_021338e4[side ^ 1];
		return;
	}
	player->virt_20(player->_6bc->_20 + 0x580, 0, 1, 1, 0);
	const Vec3_32 &position = player->position;
	Vec3_32 pos = position;
	s32 x = this->position.x;
	s32 speed = player->velH >> 2;
	s32 absSpeed = speed < 0 ? -speed : speed;
	if (absSpeed < 0x1000) {
		alignPositions(x, pos.x);
		if (pos.x < x) {
			speed = -0x1000;
		} else {
			speed = 0x1000;
		}
	}
	player->velH = speed;
	player->velocity.x = speed;
	s32 phase = this->func_ov017_021323c4();
	this->previousState = this->state;
	this->setState(&data_ov017_02133e88);
	if (this->_57e != 0) {
		this->damage = 150;
	} else {
		this->damage += 50;
	}
	this->_550 = 0;
	if (!this->func_ov017_02132e04()) {
		this->func_ov000_0209ab90(data_ov017_02133904[phase], 0, 0x18000, this->linked_player);
	}
	this->_556 = 32;
	this->_57f++;
}

void Object129::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (isPowerup(player->powerup, 3)) {
		this->_582 = player->linked_player;
		this->linked_player = player->linked_player;
		this->func_ov000_0209cfc4((StageEntity *)player);
		if (this->func_ov000_0209a80c(collider, 0x480, 1, 1)) {
			this->_57d = 1;
		} else {
			this->_57d = 2;
		}
		return;
	}
	bool groundPound = false;
	if (isPowerup(player->powerup, 4)) {
		if (player->_778 & 0x800000) {
			groundPound = true;
		}
	}
	u32 result = this->func_ov000_0209a80c(collider, 0x480, 1, 1);
	if (result != 0) {
		if (result == 2) {
			return;
		}
		if (groundPound) {
			const Vec3_32 &position = player->position;
			Vec3_32 pos = position;
			func_02022b64(0xe2, &Vec3_32(pos.x, pos.y, pos.z + 0x40000));
		}
		this->func_ov000_0209cfc4((StageEntity *)player);
		this->_582 = player->linked_player;
		return;
	}
	if (player->getShellStatus() == 1) {
		if (this->_576 != 0) {
			return;
		}
		s32 side = this->func_ov000_0209acd4(&this->position);
		Vec2_32 velocity(data_ov017_021338f4[side], 0x2000);
		((PlayerVirtuals *)player)->_27(&velocity);
		this->_576 = 10;
		return;
	}
	if (player->virt_25(this, 0, 0x4000, 0)) {
		bool side = this->isInFrontOfTarget(player);
		this->_3d2 = 2;
		this->Unk_ov010_020cee34::_49e = data_ov017_02133898[side];
	}
}

void Object129::entityCollision()
{
}

bool Object129::func_ov017_02132e04()
{
	bool defeated = false;
	if (this->damage < 150) {
		this->_55e = 0x40;
	} else {
		this->setState(&data_ov017_02133e70);
		this->func_ov000_0209ab90(6, 0, 0x18000, this->linked_player);
		this->_55e = 16;
		defeated = true;
	}
	this->_4b8 = 1;
	this->_55a = 0;
	this->_55c = 0;
	this->activeCollider.unlink();
	return defeated;
}

void Object129::func_ov017_02132e94()
{
	if (this->_55c != 0) {
		return;
	}
	if (this->_55e <= 1) {
		return;
	}
	this->_55a = (this->_55a + 1) & 1;
	if (this->_55a == 0) {
		this->_4b8 = 1;
	} else {
		this->_4b8 = 0;
	}
	this->_55c = 8;
}

void Object129::func_ov017_02132ee8()
{
	if (this->state == NULL) {
		this->setState(&data_ov017_02133e40);
	}
	(this->**state)();
}

void Object129::func_ov017_02132f30(StateFunc *func)
{
	this->state = func;
}

bool Object129::setState(StateFunc *func)
{
	if (this->state != func) {
		if (this->state != NULL) {
			this->step = -1;
			(this->**state)();
		}
		this->state = func;
		this->step = 0;
		(this->**state)();
	}
	return true;
}

bool Object129::loadResources()
{
	FS::Cache::loadFile(0x5e5, false);
	FS::Cache::loadFile(0x5e4, false);
	Object40::loadResources();
	Object93::loadResources();
	return true;
}

void *Object129::create()
{
	return new Object129();
}

bool (Object129::*data_ov017_02133e40)() = &Object129::func_ov017_021319b0;
bool (Object129::*data_ov017_02133e50)() = &Object129::func_ov017_021317dc;
bool (Object129::*data_ov017_02133e48)() = &Object129::func_ov017_021315c0;
bool (Object129::*data_ov017_02133e68)() = &Object129::func_ov017_021314dc;
bool (Object129::*data_ov017_02133e60)() = &Object129::func_ov017_021311e4;
bool (Object129::*data_ov017_02133ea8)() = &Object129::func_ov017_02131124;
bool (Object129::*data_ov017_02133ea0)() = &Object129::func_ov017_02131008;
bool (Object129::*data_ov017_02133e98)() = &Object129::func_ov017_02130de0;
bool (Object129::*data_ov017_02133e90)() = &Object129::func_ov017_0213093c;
bool (Object129::*data_ov017_02133e88)() = &Object129::func_ov017_0213087c;
bool (Object129::*data_ov017_02133e58)() = &Object129::func_ov017_021306b4;
bool (Object129::*data_ov017_02133e80)() = &Object129::func_ov017_0213040c;
bool (Object129::*data_ov017_02133e78)() = &Object129::func_ov017_0213027c;
bool (Object129::*data_ov017_02133e70)() = &Object129::func_ov017_0212fd14;

// 0x02133bd0
ActorProfile Object129_Profile = { Object129::create, 129, 147, Object129::loadResources };
