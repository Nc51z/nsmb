#include "Object251.hpp"
#include "../Player/PlayerBase.hpp"

extern "C" bool func_ov010_020cee6c(void *);
extern u16 data_ov054_0216c108[];
extern u32 data_ov054_0216c10c[];
extern u32 data_ov054_0216c114[];
extern u32 data_ov054_0216c120[];
extern Collider *data_ov054_0216d9d0;
extern Object251::StateFunc data_ov054_021717a8;
extern Object251::StateFunc data_ov054_021717a0;
extern Object251::StateFunc data_ov054_021717b0;

s32 Object251::onRender()
{
	u16 frame = this->_4b0;
	if (this->isUsed != 0) {
		frame = 2;
	}
	drawSprite(data_ov011_0212f180[data_ov054_0216c114[frame]], this->position.x, this->position.y, 0x20, 0, 0, &this->_3f4, (u16)this->rotation.z, 0, 0);
	return 1;
}

bool Object251::onUpdate_0()
{
	this->func_ov054_021591f8();
	this->collider.updatePosition();
	this->_412 = 0;
	this->_407[0] = -1;
	this->_407[1] = -1;
	this->_409[0] = -1;
	this->_409[1] = -1;
	this->_405[0] = -1;
	this->_405[1] = -1;
	this->_40d[0] = -1;
	this->_40d[1] = -1;
	this->_413 = 0;
	this->_411 = 0;
	this->destroyInactive(0);
	return true;
}

s32 Object251::onCreate()
{
	if (this->object_id == 252) {
		this->_4b0 = 0;
	} else {
		this->_4b0 = 1;
	}
	if ((*data_ov000_020ca2ac & 2) != 0) {
		this->isUsed = 1;
		this->_418 = 1;
		this->setUsedView();
	} else {
		this->isUsed = 0;
	}
	this->_49c.x = this->position.x >> 12;
	this->_49c.y = -(this->position.y >> 12);
	if (func_ov000_020af790(data_ov000_020cad40, this->_49c.x, this->_49c.y)) {
		this->isUsed = 1;
		this->_418 = 1;
		this->setUsedView();
	}
	this->scale.set(0x1000);
	u32 settings = this->settings;
	this->contents = settings & 0xf;
	this->_4b4 = (settings >> 4) & 0xf;
	this->_48c.x = this->scale.x;
	this->_48c.y = this->scale.y;
	this->_48c.z = this->scale.z;
	this->collider.init(this, &data_ov054_0216d9d0, 0, 0, (u32)&this->_48c);
	this->collider._60 = 0x80000;
	this->collider._6b = 0x10;
	this->collider.link();
	this->startY = this->position.y;
	this->_4b2 = 0;
	this->angle = 0;
	this->_4b6 = 0;
	func_ov010_020cee6c(this);
	this->_3dd = 1;
	this->func_ov054_02159240(&data_ov054_021717a8);
	return 1;
}

bool Object251::func_ov054_02158a94()
{
	if (this->step == 0) {
		this->velocity.y = -0x2800;
		this->step++;
	} else if (this->step != -1) {
		this->velocity.y += 0x400;
		if (this->velocity.y >= 0x2000) {
			this->velocity.y = 0x2000;
		}
		if (this->velocity.y > 0) {
			this->_3f4.x += 0x80;
			if (this->_3f4.x >= 0x1480) {
				this->_3f4.x = 0x1480;
			}
		} else {
			this->_3f4.x -= 0x80;
			if (this->_3f4.x <= 0x1000) {
				this->_3f4.x = 0x1000;
			}
		}
		this->_3f4.y = this->_3f4.x;
		this->applyVelocity();
		if (this->startY <= this->position.y) {
			if (this->contents != 0) {
				this->func_ov054_0215914c();
			}
			this->_3f4.x = 0x1000;
			this->_3f4.y = 0x1000;
			this->position.y = this->startY;
			this->isUsed = 1;
			this->_418 = 1;
			this->rotation.z = 0;
			this->setUsedView();
			*this->_3d8 |= 2;
			this->func_ov054_02159240(&data_ov054_021717a8);
		}
	}
	return true;
}

bool Object251::func_ov054_02158be8()
{
	if (this->step == 0) {
		this->velocity.y = 0x2800;
		this->step++;
	} else if (this->step != -1) {
		this->velocity.y -= 0x400;
		if (this->velocity.y <= -0x2000) {
			this->velocity.y = -0x2000;
		}
		if (this->velocity.y > 0) {
			this->_3f4.x += 0x80;
			if (this->_3f4.x >= 0x1480) {
				this->_3f4.x = 0x1480;
			}
		} else {
			this->_3f4.x -= 0x80;
			if (this->_3f4.x <= 0x1000) {
				this->_3f4.x = 0x1000;
			}
		}
		this->_3f4.y = this->_3f4.x;
		this->applyVelocity();
		if (this->startY >= this->position.y) {
			if (this->contents != 0) {
				this->func_ov054_0215914c();
			}
			this->_3f4.x = 0x1000;
			this->_3f4.y = 0x1000;
			this->position.y = this->startY;
			this->isUsed = 1;
			this->rotation.z = 0;
			this->_418 = 1;
			this->setUsedView();
			*this->_3d8 |= 2;
			this->func_ov054_02159240(&data_ov054_021717a8);
		}
	}
	return true;
}

bool Object251::func_ov054_02158d3c()
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		this->func_ov054_02158e8c();
		if (this->isUsed != 0) {
			return true;
		}
		if (this->_4b6 != 0) {
			this->_4b6--;
		} else {
			this->angle += 0x800;
			if (this->angle >= data_ov054_0216c10c[this->_4b2]) {
				if (this->_4b2 == 1) {
					this->angle = 0;
				} else {
					this->angle = data_ov054_0216c10c[this->_4b2];
				}
				this->_4b2 = (this->_4b2 + 1) & 1;
				this->_4b6 = 0x50;
			}
		}
		if (this->_4b4 == 0) {
			this->rotation.z = this->angle;
		} else {
			this->rotation.z = -this->angle;
		}
		if (this->_4b6 == 0) {
			s32 index = -1;
			if (this->_405[0] != -1) {
				index = this->_405[0];
			}
			if (this->_405[1] != -1) {
				index = this->_405[1];
			}
			if (index >= 0) {
				PlayerBase *player = (PlayerBase *)Game::getPlayer(index);
				Vec3_32 *velocity = &player->velocity;
				s32 speed = this->_4b4 != 0 ? -0x3000 : 0x3000;
				velocity->x = speed;
				player->velH = speed;
				player->velocity.set(velocity->x, velocity->y, velocity->z);
			}
		}
	}
	return true;
}

bool Object251::func_ov054_02158e8c()
{
	if (this->_411 != 0) {
		s32 kind;
		if (this->_40d[0] != -1) {
			this->playerID = this->_40d[0];
			kind = this->_40f[0];
		}
		if (this->_40d[1] != -1) {
			this->playerID = this->_40d[1];
			kind = this->_40f[1];
		}
		StageEntity::func_ov000_0209eefc(this->position.x, this->position.y, (u8)kind, 0, 1, this->playerID, data_ov054_0216c108[this->isUsed]);
		func_020200d4(this->playerID, 10);
		Base::destroy();
		return false;
	}
	if (this->isUsed != 0) {
		return false;
	}
	if (this->_412 != 0) {
		if (this->_407[0] != -1) {
			this->playerID = this->_407[0];
		}
		if (this->_407[1] != -1) {
			this->playerID = this->_407[1];
		}
		if (this->rotation.z <= 0x4000 && this->rotation.z >= -0x4000) {
			this->func_ov054_02159240(&data_ov054_021717a0);
			this->_4ba = 2;
			if (this->contents == 0) {
				this->func_ov054_0215914c();
			}
		} else {
			if (this->_407[0] != -1) {
				this->func_ov054_02159118((PlayerBase *)Game::getPlayer(this->_407[0]));
			}
			if (this->_407[1] != -1) {
				this->func_ov054_02159118((PlayerBase *)Game::getPlayer(this->_407[1]));
			}
		}
	}
	if (this->_413 == 2) {
		if (this->angle >= 0x6000 && this->angle < 0xa000) {
			this->_4ba = 3;
			this->func_ov054_02159240(&data_ov054_021717b0);
			if (this->contents == 0) {
				this->func_ov054_0215914c();
			}
		}
		if (this->_407[0] != -1) {
			this->func_ov054_02159118((PlayerBase *)Game::getPlayer(this->_407[0]));
		}
		if (this->_407[1] != -1) {
			this->func_ov054_02159118((PlayerBase *)Game::getPlayer(this->_407[1]));
		}
	}
	if (this->angle <= 0x2000 || this->angle >= 0xe000) {
		if (this->_405[0] != -1) {
			this->func_ov054_02159118((PlayerBase *)Game::getPlayer(this->_405[0]));
		}
		if (this->_405[1] != -1) {
			this->func_ov054_02159118((PlayerBase *)Game::getPlayer(this->_405[1]));
		}
	}
	return false;
}

void Object251::func_ov054_02159118(PlayerBase *player)
{
	player->virt_25(this, 0, 0x4000, 0);
}

void Object251::func_ov054_0215914c()
{
	Vec3_32 spawnPosition(this->position.x, this->position.y - 0x8000, 0);
	this->func_ov000_0209e49c(&spawnPosition, data_ov054_0216c120[this->contents], this->playerID, this->_4ba << 18, 0, 0);
	if (this->contents == 3) {
		func_ov000_020af844(data_ov000_020cad40, this->_49c.x, this->_49c.y);
	}
}

void Object251::func_ov054_021591f8()
{
	if (this->state == NULL) {
		this->func_ov054_02159240(&data_ov054_021717a8);
	}
	(this->*(*this->state))();
}

bool Object251::func_ov054_02159240(StateFunc *state)
{
	if (this->state != state) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*(*this->state))();
		}
		this->state = state;
		this->step = 0;
		(this->*(*this->state))();
	}
	return true;
}

s32 Object251::onDestroy()
{
	this->collider.unlink();
	return 1;
}

void *Object251::create()
{
	return new Object251();
}

void *Object252::create()
{
	return new Object252();
}

void *Object253::create()
{
	return new Object253();
}

Object251::StateFunc data_ov054_021717a8 = &Object251::func_ov054_02158d3c;
Object251::StateFunc data_ov054_021717a0 = &Object251::func_ov054_02158be8;
Object251::StateFunc data_ov054_021717b0 = &Object251::func_ov054_02158a94;

// 0x0216d9ac
ActorProfile Object251_Profile = { Object251::create, 251, 105, NULL };

// 0x0216d9b8
ActorProfile Object252_Profile = { Object252::create, 252, 107, NULL };

// 0x0216d9c4
ActorProfile Object253_Profile = { Object253::create, 253, 108, NULL };
