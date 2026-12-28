#include "Object237.hpp"
#include "../Player/PlayerBase.hpp"

// Render state given to the model command callback
struct ModelRenderState237 {
	u8 *command; // 0x0
	struct {
		u8 _pad_00[0x2c];
		Object237 *owner; // 0x2c
	} *drawable; // 0x4
	u8 _pad_08[0xac];
	struct {
		u32 flags; // 0x0
		s32 x; // 0x4
		s32 y; // 0x8
		s32 z; // 0xc
	} *scale; // 0xb4
};

extern "C" s32 FixedDiv(s32, s32);
extern u8 data_ov054_0216c000[];
extern s32 data_ov054_0216c004[];
extern s32 data_ov054_0216c00c[];
extern u8 data_ov054_0216c014[];
extern u8 data_ov054_0216c020[];
extern u8 data_ov054_0216c02c[];
extern u8 data_ov054_0216c03c[];
extern u8 data_ov054_0216c04c[];
extern u8 data_ov054_0216c05c[];
extern AcConfig data_ov054_0216c06c;
extern Object237::StateFunc data_ov054_02171750;
extern Object237::StateFunc data_ov054_02171758;

extern "C" void func_ov054_021553b8(ModelRenderState237 *state)
{
	if (state->command[1] == 1) {
		Object237 *owner = state->drawable->owner;
		if (owner != NULL) {
			state->scale->flags &= ~1;
			state->scale->x = owner->_4e4;
			state->scale->y = 0x1000;
			state->scale->z = 0x1000;
		}
	}
	if (state->command[1] == 2) {
		Object237 *owner = state->drawable->owner;
		if (owner != NULL) {
			state->scale->flags &= ~1;
			state->scale->x = owner->_4e8;
			state->scale->y = 0x1000;
			state->scale->z = 0x1000;
		}
	}
}

void Object237::func_ov054_02155034()
{
	this->model.getNodePosition(2, this->_4b4);
}

bool Object237::onUpdate_0()
{
	if (this->_505 != 0) {
		this->_505--;
	}
	if (this->_4f2[0] != 0) {
		this->_4f2[0]--;
	}
	if (this->_4f2[1] != 0) {
		this->_4f2[1]--;
	}
	this->func_ov054_02155ca4();
	this->destroyInactive(0);
	return true;
}

s32 Object237::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->func_ov054_02155390((Ns3dCmdFunc)func_ov054_021553b8);
	this->func_ov054_0215545c(this);
	this->_3e9 = 1;
	u32 settings = this->settings;
	this->type = settings & 0xf;
	if (((settings >> 4) & 0xf) != 0) {
		this->position.x += 0x8000;
	}
	this->_4e4 = 0x1000;
	this->_4e8 = this->_4e4;
	if (this->type == 0) {
		this->collisionMgr.func_ov000_020ab010(this, data_ov054_0216c014, data_ov054_0216c020, data_ov054_0216c04c, 0);
		this->scale.set(0x1000);
		this->_2bc = 1;
		this->_3c0 = 1;
	} else {
		this->collisionMgr.func_ov000_020ab010(this, data_ov054_0216c05c, data_ov054_0216c02c, data_ov054_0216c03c, 0);
		this->scale.set(0x2000);
		this->_2bc = 2;
		this->_3c0 = 2;
	}
	this->collisionMgr._64.x = this->position.x;
	this->activeCollider.init(this, data_ov054_0216c06c, 0);
	this->_4d4 = _FixedMul(this->scale.y, 0xc000);
	this->_4d8 = _FixedMul(this->scale.y, 0xc000);
	this->hitbox.x = 0;
	this->hitbox.y = this->_4d4;
	this->hitbox.halfWidth = _FixedMul(this->scale.x, 0x8000);
	this->hitbox.halfHeight = this->_4d8;
	this->activeCollider.rect = this->hitbox;
	this->activeCollider.link();
	this->centerOffset.set(this->hitbox.x, this->hitbox.y, 0);
	this->_506 = 0;
	this->_505 = 0;
	this->_4ec[0] = 0;
	this->_4ec[1] = 0;
	this->_4f2[0] = 0;
	this->_4f2[1] = 0;
	this->accelV = -0x200;
	this->_49d = 0xff;
	this->_49c = 0;
	this->_484.x = 0;
	this->_484.y = 0;
	this->_490.x = 0;
	this->_490.y = 0;
	this->collisionType &= ~6;
	this->func_ov054_02155cec(&data_ov054_02171750);
	return 1;
}

bool Object237::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x563), 0, 0)) {
		return true;
	}
	return false;
}

void Object237::func_ov054_02155390(Ns3dCmdFunc callback)
{
	this->model.setCommandCallback(callback, NULL, 6, 2);
}

void Object237::func_ov054_0215545c(void *owner)
{
	this->model.setOwner(owner);
}

void Object237::_13()
{
	this->position.z = 0x80000;
	this->func_ov054_02155cec(&data_ov054_02171750);
	this->activeCollider._2c = (void *)func_ov054_02155d78;
}

void Object237::_16()
{
	if (this->linked_player == -1) {
		return;
	}
	((PlayerBase *)Game::getPlayer(this->linked_player))->func_ov011_0212bde0(this);
	this->linked_player = -1;
	func_0201d954(&this->platformMgr, 0);
	this->collisionMgr._rawr = 0;
	this->_2c6 &= 0xfffe;
	this->_502 = 0;
}

bool Object237::func_ov054_02155520()
{
	if (this->step == 0) {
		this->step++;
	}
	return true;
}

bool Object237::onUpdate_7()
{
	this->updateVerticalVelocity();
	this->func_ov000_0209c85c();
	this->updateBottomSensors();
	this->collisionMgr.func_ov000_020aa990(this->collisionMgr._rawr);
	this->updateSideSensors();
	if (this->checkSquished()) {
		this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
		this->_35();
	}
	if ((this->collisionMgr._rawr & 0x1f40) != 0) {
		this->_502++;
		if (this->_502 > 3) {
			this->_502 = 3;
			this->velocity.x = 0;
			this->velocity.y = 0;
		} else {
			this->updateBounce(0x300, 0x800, 0x800);
		}
		if (this->velocity.y == 0) {
			this->_340 = 0;
			this->velocity.x = 0;
			Object237::_13();
			this->linked_player = -1;
			return true;
		}
	} else if ((this->collisionMgr._rawr & 0xe000) != 0) {
		this->velocity.y = -0xd00;
	}
	u8 direction = this->direction;
	if ((this->collisionMgr._rawr & (0x15 << direction)) != 0) {
		this->direction = direction ^ 1;
		this->velocity.x = -this->velocity.x;
		this->minVelocity.x = -this->minVelocity.x;
		func_02012398(0x16f, &this->position);
	}
	this->func_ov000_0209c820(-0x300);
	this->destroyInactive((u16)((this->_2c6 & 2) >> 1));
	return true;
}

bool Object237::func_ov054_021556c4()
{
	if (this->step == 0) {
		this->step++;
		this->accelV = -0x200;
	} else if (this->step != -1) {
		if (this->_506 != 0) {
			this->_506--;
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if ((this->updateCollisionSensors() & 1) != 0) {
			this->_4f6 = 1;
			this->_4f0 = 0;
			this->velocity.x = 0;
			if (this->_31c.x != 0) {
				this->_4f0 = 1;
				this->_4dc = this->_31c.x;
			}
		} else if (this->_4f6 != 0) {
			this->_4f6 = 0;
			if (this->_4f0 != 0) {
				this->velocity.x = this->_4dc;
			} else {
				this->velocity.x = 0;
			}
			this->_4f0 = 0;
		}
		this->func_ov054_02155be0();
		if (this->_506 != 0) {
			if (this->_4f8[0] != 0) {
				this->func_ov054_02155938(0);
			}
			if (this->_4f8[1] != 0) {
				this->func_ov054_02155938(1);
			}
		}
		if (this->_506 == 1) {
			this->_500 = 0;
			this->_505 = 4;
		}
		if (this->type == 0) {
			if (this->_506 >= 0xc) {
				this->_4e4 = 0x1000 - (0x11 - this->_506) * 0x2cc;
			} else if (this->_506 >= 7) {
				this->_4e4 = 0x200;
			} else if (this->_506 < 3) {
				this->_4e4 = 0x1000;
			} else {
				this->_4e4 = (6 - this->_506) * 0x380 + 0x200;
			}
		} else {
			if (this->_506 >= 0x19) {
				this->_4e4 = 0x1000 - (0x21 - this->_506) * 0x1c0;
			} else if (this->_506 >= 0xf) {
				this->_4e4 = 0x200;
			} else if (this->_506 >= 3) {
				this->_4e4 = (0xe - this->_506) * 0x12a + 0x200;
			} else {
				this->_4e4 = 0x1000;
			}
		}
		this->_4e8 = FixedDiv(0x1000, this->_4e4);
		if (this->_506 != 0) {
			if (this->_506 == 1) {
				this->hitbox.y = this->_4d4;
				this->hitbox.halfHeight = this->_4d8;
			} else {
				s32 height = FixedDiv(this->_4d4, 0x2000 - this->_4e4);
				this->hitbox.y = height;
				this->hitbox.halfHeight = height;
			}
			this->activeCollider.rect = this->hitbox;
		}
	}
	return true;
}

void Object237::func_ov054_02155938(u32 index)
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(index);
	if ((player->collisionMgr._rawr & 0xe000) != 0) {
		this->_4fc[index] = 0;
		this->_4f8[index] = 0;
		this->_4ec[index] = 0;
		this->_4f2[index] = 8;
		return;
	}
	player->velH = 0;
	if (this->type == 0) {
		if (this->func_ov054_02155b6c(player, index)) {
			this->_4c4[index] = data_ov054_0216c004[this->type];
			this->_4fc[index] = 1;
		} else if (this->_506 == 1 && this->_4fc[index] == 0) {
			this->_4c4[index] = 0x2d00;
			this->_4fc[index] = 2;
		}
	} else {
		if (this->func_ov054_02155b6c(player, index)) {
			this->_4c4[index] = data_ov054_0216c004[this->type];
			this->_4fc[index] = 1;
		} else if (this->_506 < 3 && this->_4fc[index] == 0) {
			this->_4c4[index] = 0x2d00;
			this->_4fc[index] = 2;
		}
	}
	player->position.y = this->_4b4.y + data_ov054_0216c00c[this->type];
	player->position.x = this->_4cc[index];
	if (this->_506 == 1) {
		func_02012398(0x172, &this->position);
		if (this->_4fc[index] == 0) {
			return;
		}
		if (this->_4fc[index] == 2) {
			player->func_ov011_0212be70(this->_4c4[index], 0, 0, 1, 0);
		} else {
			player->func_ov011_0212be70(this->_4c4[index], 0, 1, 1, 0);
		}
		player->velH = 0;
		this->_4fc[index] = 0;
		this->_4f8[index] = 0;
		this->_4ec[index] = 0;
		return;
	}
	player->st1 |= 0x80;
}

bool Object237::func_ov054_02155b6c(PlayerBase *player, u32 index)
{
	if (this->_4ec[index] != 0) {
		if (player->func_ov011_0212c630() == 0) {
			this->_4ec[index] = 0;
			return true;
		}
	} else if (player->func_ov011_0212c63c() != 0) {
		return true;
	}
	return false;
}

bool Object237::func_ov054_02155be0()
{
	if (this->_500 != 0 && this->_506 == 0) {
		this->_506 = data_ov054_0216c000[this->type];
	}
	if (this->_500 == 0 && this->_506 == 0 && this->_505 == 0 && (u16)(this->activeCollider._1c0 & 1) != 0) {
		if (this->func_ov000_020a0048(func_ov000_020a3d68(&this->activeCollider))) {
			this->activeCollider._2c = NULL;
			this->func_ov054_02155cec(&data_ov054_02171758);
		}
	}
	return true;
}

void Object237::func_ov054_02155ca4()
{
	if (this->state == NULL) {
		this->func_ov054_02155cec(&data_ov054_02171750);
	}
	(this->*(*this->state))();
}

bool Object237::func_ov054_02155cec(StateFunc *state)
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

void Object237::func_ov054_02155d78(ActiveCollider *self, ActiveCollider *other)
{
	PlayerBase *player = (PlayerBase *)other->owner;
	s8 index = player->linked_player;
	Object237 *mushroom = (Object237 *)self->owner;
	if (mushroom->_4f8[index] != 0) {
		return;
	}
	if (mushroom->_4f2[index] != 0) {
		return;
	}
	if (!mushroom->func_ov054_02155e10(self, player)) {
		return;
	}
	mushroom->_4f8[index] = 1;
	mushroom->_4cc[index] = player->position.x;
	mushroom->_500 = 1;
	player->velH = 0;
	if (player->func_ov011_0212c7fc() != 0) {
		mushroom->_4ec[index] = 1;
	}
}

bool Object237::func_ov054_02155e10(ActiveCollider *collider, PlayerBase *player)
{
	bool landed = false;
	Vec3_32 *current = &player->position;
	Vec3_32 position = *current;
	if (player->velocity.y < 0) {
		s32 height = collider->rect.halfHeight << 1;
		s32 y = this->position.y;
		s32 depth = height - (position.y - y);
		if (depth < 0xa000) {
			player->_778 |= 0x40;
			position.y = y + height;
			player->position.set(position.x, position.y, position.z);
			landed = true;
		}
	}
	return landed;
}

bool Object237::onUpdate_5()
{
	StageEntity::onUpdate_5();
	this->rotation.y = 0;
	return true;
}

void Object237::func_ov054_02155058()
{
}

void Object237::_12()
{
	this->updateBottomSensors();
	this->collisionMgr.func_ov000_020aa990(this->collisionMgr._rawr);
	this->updateSideSensors();
}

void Object237::_15()
{
}

void Object237::_37()
{
}

void Object237::_36()
{
}

void Object237::_21()
{
	this->velocity.y = 0x2000;
}

bool Object237::loadResources()
{
	FS::Cache::loadFile(0x563, false);
	return true;
}

void *Object237::create()
{
	return new Object237();
}

Object237::StateFunc data_ov054_02171750 = &Object237::func_ov054_021556c4;
Object237::StateFunc data_ov054_02171758 = &Object237::func_ov054_02155520;

// 0x0216d154
ActorProfile Object237_Profile = { Object237::create, 237, 50, Object237::loadResources };
