#include "Goomba.hpp"
#include "Player/PlayerBase.hpp"
#include "Player/PlayerActor.hpp"

extern bool (Goomba::*data_ov010_021263ac)(s32);
extern bool (Goomba::*data_ov010_02126364)(s32);
extern bool (Goomba::*data_ov010_0212639c)(s32);
extern bool (Goomba::*data_ov010_02126394)(s32);
extern bool (Goomba::*data_ov010_0212638c)(s32);
extern bool (Goomba::*data_ov010_021262f4)(s32);
extern bool (Goomba::*data_ov010_021262fc)(s32);
extern bool (Goomba::*data_ov010_02126374)(s32);
extern bool (Goomba::*data_ov010_021263f4)(s32);
extern bool (Goomba::*data_ov010_021262ec)(s32);
static inline bool isType4(PlayerBase *player)
{
	return player->powerup == 4;
}

extern bool (Goomba::*data_ov010_02126354)(s32);

extern bool (Goomba::*data_ov010_02126324)(s32);
extern bool (Goomba::*data_ov010_02126334)(s32);
extern bool (Goomba::*data_ov010_0212636c)(s32);
extern bool (Goomba::*data_ov010_021262e4)(s32);
extern bool (Goomba::*data_ov010_02126304)(s32);
extern bool (Goomba::*data_ov010_0212637c)(s32);
extern bool (Goomba::*data_ov010_021263a4)(s32);
extern bool (Goomba::*data_ov010_0212635c)(s32);
extern u32 data_ov010_021217c8[];
extern u32 data_ov010_021217ec[];
extern u32 data_ov010_021217d4[];
extern u32 data_ov010_021217e0[];
extern u32 data_ov010_021217f8[];
extern const AcConfig data_ov010_02121854;

extern bool (Goomba::*data_ov010_021263dc)(s32);
extern bool (Goomba::*data_ov010_021263d4)(s32);
extern bool (Goomba::*data_ov010_021263cc)(s32);
extern bool (Goomba::*data_ov010_021263c4)(s32);
extern bool (Goomba::*data_ov010_021263bc)(s32);
extern bool (Goomba::*data_ov010_021263b4)(s32);
extern u16 data_ov010_021217a4[];
extern u16 data_ov010_021217b0[];
extern u16 data_ov010_02121834[];
extern u16 data_ov010_021217a8[];
static inline bool isInside(u32 hit)
{
	bool result;
	if ((hit & 0x1440) != 0) {
		result = false;
	} else if (hit != 0) {
		result = false;
	} else {
		result = true;
	}
	return result;
}

static inline bool isZero(s32 value)
{
	return value == 0;
}

static inline bool isTileFree(u32 tile)
{
	if ((tile & 0x1440) != 0) {
		return false;
	}
	return tile == 0;
}
extern s32 data_02088b94[];
extern bool (Goomba::*data_ov010_0212633c)(s32);
extern bool (Goomba::*data_ov010_021263ec)(s32);
extern bool (Goomba::*data_ov010_0212634c)(s32);
extern bool (Goomba::*data_ov010_0212631c)(s32);
extern bool (Goomba::*data_ov010_02126314)(s32);
extern bool (Goomba::*data_ov010_0212632c)(s32);
extern bool (Goomba::*data_ov010_02126384)(s32);
extern bool (Goomba::*data_ov010_0212630c)(s32);
extern bool (Goomba::*data_ov010_021263e4)(s32);
extern u16 data_ov010_021217a0[];
extern s32 data_ov010_021217b8[];
extern s32 data_ov010_021217c0[];
extern s32 data_ov010_02121804[];
extern s32 data_ov010_02121814[];
extern s32 data_ov010_02121824[];
extern s32 data_ov010_02121844[];

bool Goomba::func_ov010_020e0d98(s32)
{
	if (this->_45a == 0) {
		this->_45a++;
		this->velocity.set(data_ov010_02121804[this->_456], data_ov010_02121814[this->_456], 0);
		this->_41c = this->position.x + data_ov010_02121824[this->_456];
		this->_420 = this->position.y + data_ov010_02121844[this->_456];
		if (this->_456 == 2) {
			this->direction = 1;
		} else if (this->_456 == 3) {
			this->direction = 0;
		} else {
			this->direction = this->func_ov000_0209acd4(&this->position);
		}
	} else if (this->_45a != -1) {
		this->func_ov000_0209c85c();
		u8 finished = 0;
		if (this->_456 == 0) {
			if (this->position.y >= this->_420) {
				this->position.y = this->_420;
				finished++;
			}
		} else if (this->_456 == 1) {
			if (this->position.y <= this->_420) {
				this->position.y = this->_420;
				finished++;
			}
		} else if (this->_456 == 2) {
			if (this->position.x <= this->_41c) {
				this->position.x = this->_41c;
				finished++;
			}
		} else if (this->position.x >= this->_41c) {
			this->position.x = this->_41c;
			finished++;
		}
		this->func_ov010_020e1694();
		if (finished != 0) {
			if (this->_456 == 1) {
				this->func_ov010_020e24a8(data_ov010_0212632c, 0);
			} else {
				this->func_ov010_020e24a8(data_ov010_02126384, 0);
			}
			this->activeCollider._26 |= 0x10;
		}
	}
	return true;
}

bool Goomba::func_ov010_020e0f60(s32)
{
	if (this->_45a == 0) {
		this->_45a++;
		this->velocity.x = -this->velocity.x;
		this->minVelocity.set(0x1000, -0x8000, 0);
		this->accelV = -0x300;
		this->_440 = 5;
		this->_446 = 0;
		this->_442 = 0;
	} else if (this->_45a != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->updateCollisionSensors();
		this->func_ov010_020e23f4(0x3000);
		this->func_ov000_0209c820(-0x300);
		if (this->_440 != 5) {
			this->func_ov010_020e24a8(data_ov010_0212631c, 0);
		} else if (this->func_ov010_020e1694()) {
			this->func_ov010_020e24a8(data_ov010_02126314, 0);
		}
	}
	return true;
}

bool Goomba::func_ov010_020e127c(s32)
{
	if (this->_45a == 0) {
		this->_45a++;
		this->accelV = -0x300;
		this->velocity.set(0, 0, 0);
		this->minVelocity.set(0, -0x8000, 0);
	} else if (this->_45a != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if ((this->updateCollisionSensors() & 1) != 0) {
			this->func_ov010_020e24a8(data_ov010_0212633c, 0);
		}
		this->func_ov000_0209c820(-0x300);
		this->func_ov010_020e1694();
	}
	return true;
}

bool Goomba::func_ov010_020e1330(s32)
{
	if (this->_45a == 0) {
		this->_45a++;
		this->accelV = -0x300;
		this->velocity.set(0, 0, 0);
		this->minVelocity.set(0, -0x8000, 0);
		this->_458 = 0;
	} else if (this->_45a != -1) {
		this->rotation.x += 0x800;
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (func_020202a0() == 1) {
			this->func_ov010_020e19ac();
		}
		this->func_ov010_020e1694();
	}
	return true;
}

bool Goomba::func_ov010_020e13d0(s32)
{
	if (this->_45a == 0) {
		this->_440 = 1;
		this->_442 = 0;
		this->_444 = data_ov010_021217a0[0];
		this->_446 = 0;
		this->_45a++;
		this->rotation.y = 0;
		this->_42c = 0x1e;
		this->_3e4 = 1;
		this->activeCollider._28 = 0;
	} else if (this->_45a != -1) {
		if (this->_42c != 0) {
			this->_42c--;
		} else {
			this->activeCollider.unlink();
			this->destroy(true);
		}
		this->func_ov010_020e1694();
	}
	return true;
}

bool Goomba::func_ov010_020e1478(s32)
{
	if (this->_45a == 0) {
		this->_45a++;
		this->velocity.x = 0;
		this->_440 = 2;
		this->_446 = 0;
		this->_442 = 0;
	} else if (this->_45a != -1) {
		if (this->_454 == 0) {
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
		}
		if ((this->updateCollisionSensors() & 1) != 0) {
			this->_3ec = 0;
		}
		this->func_ov000_0209c820(-0x300);
		if (this->func_ov010_020e1694()) {
			this->func_ov010_020e24a8(data_ov010_021263ec, 0);
		}
		this->func_ov010_020e23f4(0x2000);
	}
	return true;
}

bool Goomba::func_ov010_020e1538(s32)
{
	u8 side = this->direction;
	if (this->_45a == 0) {
		this->_45a++;
		this->_440 = 0;
		this->_446 = 0;
		this->_442 = 0;
		this->accelV = -0x300;
		if (this->_452 != 0) {
			this->velocity.x = data_ov010_021217b8[side];
		} else {
			this->velocity.x = data_ov010_021217c0[side];
		}
		this->minVelocity.set(0, -0x8000, 0);
	} else if (this->_45a != -1) {
		if (this->_454 == 0) {
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
		}
		this->rotation.x = 0;
		u32 sensors = this->updateCollisionSensors();
		if ((sensors & 1) != 0) {
			this->_3ec = 0;
		}
		if ((sensors & 4) != 0) {
			this->func_ov010_020e24a8(data_ov010_0212634c, 0);
		}
		this->func_ov000_0209c820(-0x300);
		this->func_ov010_020e1694();
		this->func_ov010_020e23f4(0x2000);
	}
	return true;
}

bool Goomba::onUpdate_defeated()
{
	this->rotation.x += 0x800;
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->func_ov000_0209c820(-0x300);
	this->func_ov010_020e1694();
	this->destroyInactive(0);
	return true;
}

void Goomba::_36()
{
	if (!this->isState(data_ov010_0212630c)) {
		this->velocity.y = 0x2000;
	}
}

void Goomba::onStomped()
{
	this->_2c6 |= 0xff0;
	this->activeCollider._28 &= ~0x402;
	this->activeCollider._2a |= 0x8000;
}

bool Goomba::playerCollision(ActiveCollider *self, ActiveCollider *other)
{
	PlayerBase *player = (PlayerBase *)other->owner;
	if (player->actorType != 1) {
		return false;
	}
	if (this->_452 != 0 && player->powerup != 4) {
		if (other->_24 == 1) {
			if (this->func_ov000_0209d240((StageEntity *)player)) {
				return true;
			}
		} else if (this->func_ov000_0209d3d0((StageEntity *)player)) {
			return true;
		}
	}
	return StageEntity::playerCollision(self, other);
}

void Goomba::_46(PlayerBase *player, s32 power)
{
	s32 speed = power + player->_6bc->_20;
	if (power == 1) {
		speed = 0x1000;
	} else if (player->powerup == 4) {
		speed = (s32)((speed * 0xd00LL + 0x800) >> 12);
	} else if (player->func_ov011_0212bb90()) {
		speed = (s32)((speed * 0xd80LL + 0x800) >> 12);
	}
	if ((player->_778 & 0x80000000) != 0) {
		Vec3_32 pos(player->position.x, player->position.y, 0x200000);
		func_02022b64(0xf5, &pos);
		func_02022b64(0xf6, &pos);
		func_02022b64(0xf7, &pos);
	}
	player->virt_20(speed, 0, 0, 1, player->_7b8);
	data_ov000_020ca290 = 4;
}

bool Goomba::func_ov010_020e23f4(s32 velocityY)
{
	if (this->_428 != 0 && data_02088b94[2] > 0) {
		if (velocityY == 0x3000) {
			this->velocity.y = velocityY;
			return true;
		}
		if ((*(u32 *)((u8 *)this + 0x24c) & 0x1f40) != 0) {
			this->velocity.y = velocityY;
			this->_3ec = 3;
			return true;
		}
	}
	return false;
}

bool Goomba::func_ov010_020e2448(s32 arg0)
{
	if (this->_3f4 == NULL) {
		this->func_ov010_020e24a8(data_ov010_021263e4, 0);
	}
	return (this->*_3f4)(arg0);
}

bool Goomba::func_ov010_020e24a8(bool (Goomba::*arg0)(s32), s32 arg1)
{
	if (this->_3f4 != arg0) {
		if (this->_3f4 != NULL) {
			this->_45a = -1;
			(this->*_3f4)(arg1);
		}
		this->_3f4 = arg0;
		this->_45a = 0;
		(this->*_3f4)(arg1);
	}
	return true;
}

bool Goomba::func_ov010_020e1694()
{
	if (this->_448 != 0) {
		if (this->_44c != 0) {
			this->_44c--;
		} else {
			this->_44a++;
			this->_44c = 4;
			if (this->_44a >= 0xd) {
				this->_448 = 0;
				this->_454 = 0;
				this->_434 = 0;
			}
		}
		if (this->_434 != 0) {
			this->_444 = 0xd;
			return false;
		}
	}
	if (this->_440 == 0) {
		this->_446++;
		if (this->_446 >= 4) {
			this->_446 = 0;
			this->_442++;
			if (this->_442 >= 8) {
				this->_442 = 0;
			}
		}
		this->_444 = this->_442;
	} else if (this->_440 == 1) {
		this->_446++;
		if (this->_446 >= data_ov010_021217a4[this->_442]) {
			this->_446 = 0;
			this->_442++;
			if (this->_442 >= 3) {
				this->_442 = 2;
				return true;
			}
		}
		this->_444 = data_ov010_021217a0[this->_442];
	} else if (this->_440 == 2) {
		this->_446++;
		if (this->_446 >= 2) {
			this->_446 = 0;
			this->_442++;
			if (this->_442 == 2) {
				this->direction ^= 1;
			}
			if (this->_442 >= 3) {
				this->_442 = 2;
				return true;
			}
		}
		this->_444 = data_ov010_021217b0[this->_442];
	} else if (this->_440 == 3) {
		this->_446++;
		if (this->_446 >= 4) {
			this->_446 = 0;
			this->_442++;
			if (this->_442 >= 8) {
				this->_442 = 0;
			}
		}
		this->_444 = data_ov010_02121834[this->_442];
	} else if (this->_440 == 4) {
		this->_446++;
		if (this->_446 >= 2) {
			this->_446 = 0;
			this->_442++;
			if (this->_442 >= 8) {
				this->_442 = 0;
			}
		}
		this->_444 = this->_442;
	} else if (this->_440 == 5) {
		this->_446++;
		if (this->_446 >= 4) {
			this->_446 = 0;
			this->_442++;
			if (this->_442 == 2) {
				this->direction ^= 1;
			}
			if (this->_442 >= 3) {
				this->_442 = 2;
				return true;
			}
		}
		this->_444 = data_ov010_021217a8[this->_442];
	}
	return false;
}

void Goomba::entityCollision()
{
	s32 push = this->activeCollider._4c;
	if ((this->direction == 1 && push > 0) || (this->direction == 0 && push < 0)) {
		if (this->_434 == 1) {
			if (this->isState(data_ov010_021263dc)) {
				return;
			}
			this->func_ov010_020e24a8(data_ov010_021263d4, 0);
		} else {
			if (this->isState(data_ov010_021263cc)) {
				return;
			}
			if (this->isState(data_ov010_021263c4)) {
				return;
			}
			if (this->isState(data_ov010_021263bc)) {
				return;
			}
			this->func_ov010_020e24a8(data_ov010_021263b4, 0);
		}
	}
}

s32 Goomba::onCreate()
{
	u32 options = this->settings;
	u16 kind = this->object_id;
	this->activeCollider.init(this, data_ov010_02121854, 0);
	this->_452 = 0;
	this->_428 = 0;
	if (kind == 0x55) {
		if ((options & 1) != 0) {
			this->position.y -= 0x8000;
		}
		if ((options & 0x10) != 0) {
			this->position.x += 0x8000;
		}
		this->_452 = 1;
		this->_3ec = 1;
		this->_3fc.x = 0;
		this->_3fc.y = 0x4000;
		this->_3fc.halfWidth = 0x5000;
		this->_3fc.halfHeight = 0x4000;
		this->activeCollider.rect = this->_3fc;
		this->centerOffset.set(0, 0x4000, 0);
	} else {
		this->centerOffset.set(0, 0x8000, 0);
	}
	this->activeCollider.link();
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->rotation.y = data_ov000_020c4ec8[this->direction];
	this->_442 = 0;
	this->_444 = 0;
	this->_459 = 0;
	this->_446 = 0;
	this->_448 = 0;
	this->_454 = 0;
	this->_434 = 0;
	this->_3e8 = 1;
	this->_428 = 1;
	if (kind == 0x54) {
		this->collisionMgr.func_ov000_020ab010(this, data_ov010_021217ec, data_ov010_021217c8, data_ov010_021217d4, 0);
		this->_44e = 0;
		this->_450 = 0;
		this->func_ov010_020e24a8(data_ov010_021262e4, 0);
		this->_434 = 1;
	} else {
		if (this->_452 != 0) {
			this->collisionMgr.func_ov000_020ab010(this, data_ov010_021217e0, 0, data_ov010_021217f8, 0);
		} else {
			this->collisionMgr.func_ov000_020ab010(this, data_ov010_021217ec, 0, data_ov010_021217d4, 0);
		}
		if (this->_452 != 0) {
			this->func_ov010_020e24a8(data_ov010_02126304, 0);
		} else if ((options & 0xf) == 1) {
			if (func_020202a0() == 1) {
				this->_40c = 0xc0000000;
				this->_410 = 0;
				this->_414 = 0;
				this->collisionMgr.func_ov000_020ab010(this, &this->_40c, 0, data_ov010_021217d4, 0);
			}
			this->func_ov010_020e24a8(data_ov010_0212637c, 0);
		} else if ((options & 0xf) == 2) {
			this->_456 = (options >> 4) & 0xf;
			this->activeCollider._26 &= ~0x10;
			this->func_ov010_020e24a8(data_ov010_021263a4, 0);
		} else {
			this->func_ov010_020e24a8(data_ov010_0212635c, 0);
		}
	}
	return true;
}

bool Goomba::func_ov010_020e1060(s32)
{
	if (this->_45a == 0) {
		this->_45a++;
		this->_440 = 3;
		this->_442 = 0;
		this->_444 = 0;
		this->_446 = 0;
		this->_2cc = 0;
		this->accelV = -0x200;
		this->velocity.x = data_ov010_021217c0[this->direction];
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->minVelocity.y = -0x8000;
	} else if (this->_45a != -1) {
		this->func_ov000_0209c85c();
		this->updateVerticalVelocity();
		this->_44e++;
		u32 hit = this->updateCollisionSensors();
		if ((hit & 1) != 0) {
			this->_440 = 3;
			if (this->_3ea == 0) {
				if ((this->_44e & 0x3f) == 0) {
					u8 side = this->func_ov000_0209acd4(&this->position);
					if (this->direction != side) {
						this->func_ov010_020e24a8(data_ov010_02126324, 0);
					}
				}
				if (this->_2cc == 0) {
					this->_450++;
					if (this->_450 >= 4) {
						this->_2cc = 0x50;
						this->_450 = 0;
						this->velocity.y = 0x1000;
					} else {
						this->velocity.y = 0x1000;
					}
					this->_440 = 4;
				}
			}
		}
		if ((hit & 2) != 0) {
			this->velocity.y = -0x1000;
		}
		if ((hit & 4) != 0 && this->isState(data_ov010_02126334)) {
			this->func_ov010_020e24a8(data_ov010_0212636c, 0);
		}
		this->func_ov010_020e23f4(0x3000);
		this->func_ov000_0209c820(-0x300);
		this->func_ov010_020e1694();
	}
	return true;
}

void Goomba::func_ov010_020e19ac()
{
	if (this->_458 == 0) {
		StageEntity *player = (StageEntity *)Game::getPlayer(data_02085a7c);
		if (this->position.y - 0x10000 <= -Game::cameraY[player->linked_player]) {
			this->_458 = 1;
		}
	} else if (this->_458 == 1) {
		u32 hit = this->collisionMgr.func_ov000_020a917c();
		this->func_ov000_0209c6d4(&this->position, -0x300);
		if (isInside(hit)) {
			this->_458 = 3;
			this->_40c = 0;
		} else {
			this->_458 = 2;
		}
	} else if (this->_458 == 2) {
		u32 hit = this->collisionMgr.func_ov000_020a917c();
		this->func_ov000_0209c6d4(&this->position, -0x300);
		bool inside = false;
		if (hit == 0) {
			inside = true;
		}
		if (inside) {
			this->_458 = 3;
			this->_40c = 0;
		}
	} else {
		if (this->collisionMgr.func_ov000_020a917c() != 0) {
			this->velocity.y = 0;
			this->rotation.x = 0;
			this->func_ov010_020e24a8(data_ov010_02126354, 0);
		}
		this->func_ov000_0209c6d4(&this->position, -0x300);
	}
}

void Goomba::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (this->isState(data_ov010_021263ac)) {
		return;
	}
	s32 height = 0x480;
	if (this->_452 != 0 && this->_3be != 0 && player->powerup == 4) {
		height = 1;
	}
	u32 result = this->func_ov000_0209a80c(collider, height, 1, 0);
	if (result != 0) {
		if (this->_434 == 1) {
			if (result != 2) {
				this->_434 = 0;
				this->func_ov010_020e24a8(data_ov010_02126364, 0);
			}
		} else if (this->_452 != 0) {
			this->func_ov010_020e24a8(data_ov010_0212639c, 0);
			if (result == 2) {
				this->func_ov000_0209cfc4((StageEntity *)player);
				if (player->_7b7 < 10) {
					player->_7b7++;
				}
				player->_7b8++;
				player->_7b8 %= 4;
				if (player->_7b7 > 8) {
					player->_7b7 = 8;
				}
				this->func_ov000_0209ab90(player->_7b7, 0, 0x18000, player->linked_player);
			}
		} else if (result != 2) {
			this->func_ov010_020e24a8(data_ov010_02126394, 0);
			this->func_ov000_0209cfc4((StageEntity *)player);
		}
		return;
	}
	u8 side = (u32)(collider->_3c & 0x80000000) >> 31;
	if (this->stopPlayerInShell(collider, (PlayerActor *)player)) {
		if (this->direction != side && !this->isState(data_ov010_0212638c)) {
			this->func_ov010_020e24a8(data_ov010_021262f4, 0);
		}
		return;
	}
	if (!player->virt_25(this, 0, 0x4000, 0)) {
		return;
	}
	this->direction = this->isInFrontOfTarget(player);
	if (func_020202a0() == 1) {
		this->_3d2 = 2;
	}
	if (this->_434 == 1) {
		if (this->isState(data_ov010_021262fc)) {
			this->func_ov010_020e24a8(data_ov010_02126374, 0);
		}
		this->velocity.x = data_ov010_021217c0[this->direction];
		return;
	}
	if (this->isState(data_ov010_021263f4)) {
		this->func_ov010_020e24a8(data_ov010_021262ec, 0);
		this->_444 = this->_442;
	}
	this->velocity.x = -this->velocity.x;
	if (this->_452 != 0) {
		this->velocity.x = data_ov010_021217b8[this->direction];
	} else {
		this->velocity.x = data_ov010_021217c0[this->direction];
	}
}

void *Goomba::create()
{
	return new Goomba();
}

void *MiniGoomba::create()
{
	return new MiniGoomba();
}

void *ParaGoomba::create()
{
	return new ParaGoomba();
}
