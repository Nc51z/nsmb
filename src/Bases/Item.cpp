#include "Item.hpp"
#include "../ProcessManager.hpp"
#include "Player/PlayerBase.hpp"
#include "Player/PlayerActor.hpp"

extern const AcConfig data_ov010_02121564;
extern u8 data_ov010_021214fc[];
extern u8 data_ov010_02121508[];
extern u8 data_ov010_02121514[];
extern u8 data_ov010_02121520[];
extern u8 data_ov010_0212152c[];
extern u8 data_ov010_0212153c[];
extern const u8 data_ov010_021214ac[];
extern const u16 data_ov010_021214b0[];
extern const u16 data_ov010_021214bc[];
extern const u16 data_ov010_021214d4[];
extern const u16 data_ov010_021214f4[];
extern const u16 data_ov010_02121580[];
extern u32 data_ov053_0216fa68[];
extern u32 data_ov053_0216fee4[];
extern u32 data_ov011_0212f0d8[];
extern const u8 data_ov010_021214b4[];
extern const s32 data_ov010_021214c4[];
extern const s32 data_ov010_021214cc[];
extern const s32 data_ov010_021214dc[];
extern const s32 data_ov010_021214e4[];
extern const s32 data_ov010_021215b0[];
extern const s32 data_ov010_021215ec[];
extern const s32 data_ov010_0212154c[];
extern u16 data_ov010_02129368;
extern const u8 data_ov010_02124020[];
extern u8 data_02085a08;
extern s32 data_02088b94[];
extern u16 data_ov000_020cad24[];
u8 func_ov000_020baa2c(u8);
extern "C" u32 func_ov000_020a75cc(s32, s32);
extern "C" void func_ov000_020bffdc(s32, u8);
extern "C" s32 GetHeldItem(s32);
extern "C" void func_02045abc(Vec3_32 *, s32);
extern "C" u32 func_ov000_020af8f0(u32, u32, u32, u32);

static inline s32 absValue(s32 x)
{
	return x < 0 ? -x : x;
}
u16 func_ov010_020d4530(u32 index);

s32 Item::onCreate()
{
	this->activeCollider.init(this, data_ov010_02121564, 0xff);
	this->_5c7 = 0;
	this->_5c6 = 0;
	this->_5c5 = 0;
	this->_5c4 = 0;
	this->_5c2 = 0;
	this->_5c9 = 0x20;
	this->_5c8 = 0;
	this->_5aa = 0;
	this->_5ac = 0;
	this->_5bc = 0;
	this->_59c = 0;
	this->_5b2 = 0;
	this->centerOffset.x = 0;
	this->centerOffset.y = 0x8000;
	this->centerOffset.z = 0;
	this->scale.x = 0x1000;
	this->scale.y = 0x1000;
	this->scale.z = 0x1000;
	this->_548.x = 0x1000;
	this->_548.y = 0x1000;
	this->_548.z = 0x1000;
	this->activeSize.x = 0x1a0;
	this->activeSize.y = 0x10;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0x10;
	this->renderSize.x = 0x20;
	this->renderSize.y = 0x20;

	u32 settings = this->settings;
	if (this->object_id == 0x20) {
		if (READ_NIBBLE(settings, 1) >= 3) {
			this->func_ov010_020d1fd8();
		} else {
			this->func_ov010_020d2090();
		}
		return true;
	}

	u32 unk5a4 = (settings >> 5) & 3;
	this->_574 = this->settings & 0x1f;
	this->direction = this->settings >> 31;
	this->_584 = settings & 0x200;
	this->_588 = settings & 0x400;
	this->_58c = settings & 0x800;
	this->_57c = (settings >> 28) & 7;
	this->_594 = READ_NIBBLE(settings, 6);
	this->player_id = (settings >> 16) & 3;
	this->_5a4 = unk5a4;
	this->_580 = (settings >> 18) & 3;
	this->_590 = (settings >> 12) & 1;
	if (this->_590 != 0) {
		this->_5c9 = 0x10;
	}
	this->_5a0 = 0;
	this->_544 = 0;
	this->_5cc = -1;
	this->_5bf = 0;
	this->_5b0 = 0;
	this->_2c6 = 4;
	this->_59a = 0;
	this->_598 = 100;
	this->_5b8 = 0;
	this->_5c0 = 1;
	this->_5ca = 0;
	this->collisionType &= ~6;
	u32 flag80 = settings & 0x80;

	if (this->_574 == 10 || this->_574 == 0x12) {
		this->collisionMgr.func_ov000_020ab010(this, data_ov010_021214fc, data_ov010_02121508, data_ov010_0212152c, 0);
	} else {
		this->collisionMgr.func_ov000_020ab010(this, data_ov010_021214fc, data_ov010_02121514, data_ov010_0212152c, 0);
	}
	this->collisionMgr._64.x = this->position.x;

	u32 type = this->_574;
	if (type == 0) {
		s8 powerup = ((PlayerBase *)Game::getPlayer(this->player_id))->powerup;
		if (powerup == 1 || powerup == 5 || powerup == 2) {
			this->_5a0 = 1;
		}
	} else if (type == 1) {
		this->_5a0 = 2;
	} else if (type == 5) {
		this->_5a0 = 4;
	} else if (type == 0xb) {
		this->_5a0 = 8;
	} else if (type == 7) {
		this->_5a0 = 6;
	} else if (type == 10 || type == 0x12) {
		this->_5a0 = 7;
	} else if (type == 9) {
		this->_5a0 = 1;
	} else if (type == 0x19) {
		this->_5a0 = 0xd;
		this->centerOffset.x = 0x1000;
		this->centerOffset.y = 0x5000;
		this->centerOffset.z = 0;
		this->activeCollider.rect.x = 0x1000;
		this->activeCollider.rect.y = 0x5000;
		this->activeCollider.rect.halfWidth = 0x6000;
		this->activeCollider.rect.halfHeight = 0x5000;
	} else if (type == 2 || type == 4 || type == 0x13 || type == 0x14) {
		this->_5a0 = 3;
		this->position.y += 0x10000;
		this->_568 = this->position.y + 0x10000;
		this->func_ov010_020d4eb8(&Item::func_ov010_020d31ac);
		return true;
	}

	if (this->_5a0 == 0 || this->_5a0 == 6 || this->_5a0 == 0xd) {
		this->_5c3 = 0;
	}
	this->_5cb = func_ov000_020baa2c(this->_2be);

	type = this->_574;
	if (type == 0x12) {
		this->scale.x = 0x1000;
		this->scale.y = 0x1000;
		this->scale.z = 0x1000;
		this->_558.x = this->position.x;
		this->_558.y = this->position.y + 0x80000;
		this->_5b8 = 1;
		this->_580 = 2;
		this->func_ov010_020d4eb8(&Item::func_ov010_020d2e00);
		this->_5c9 = 0x20;
		this->_5cf = 0;
		this->actorCategory &= ~4;
		return true;
	}

	if (type == 10) {
		if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
			return false;
		}
		Ns_3dModelUseModelAmbient(this->model.model);
		Ns_3dModelUseModelEmission(this->model.model);
		this->scale.x = 0x1000;
		this->scale.y = 0x1000;
		this->scale.z = 0x1000;
		this->_558.x = this->position.x;
		this->_558.y = this->position.y + 0x8000;
		this->_5c8 = 1;
		this->func_ov010_020d4eb8(&Item::func_ov010_020d2e00);
		this->_5c9 = 0x20;
		if (flag80 != 0) {
			this->_5cd = 2;
			if (func_020202a0() == 1) {
				this->_5cf = 0;
			} else {
				this->_5cf = (settings & 0x100) >> 8;
			}
		}
		return true;
	}

	if (type == 5) {
		if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
			return false;
		}
		Ns_3dModelUseModelAmbient(this->model.model);
		Ns_3dModelUseModelEmission(this->model.model);
		data_02085a08 = 1;
		this->centerOffset.x = 0;
		this->centerOffset.y = 0xc000;
		this->centerOffset.z = 0;
		this->_5c8 = 1;
		this->_558.x = this->position.x;
		this->_558.y = this->position.y + 0x8000;
		this->position.y += 0x10000;
		this->position.z = 0xc0000;
		this->scale.x = 0x700;
		this->scale.y = 0x700;
		this->scale.z = 0x700;
		this->activeCollider.rect.x = 0;
		this->activeCollider.rect.y = 0x10000;
		this->activeCollider.rect.halfWidth = 0xe000;
		this->activeCollider.rect.halfHeight = 0x10000;
		this->activeSize.x = 0x1a0;
		this->activeSize.y = 0x10;
		this->viewOffset.x = 0;
		this->viewOffset.y = 0x20;
		this->renderSize.x = 0x40;
		this->renderSize.y = 0x40;
		this->collisionMgr.func_ov000_020ab010(this, data_ov010_021214fc, data_ov010_02121520, data_ov010_0212153c, 0);
		this->collisionMgr._64.x = this->position.x;
		if (unk5a4 == 3) {
			this->_5c2 = 1;
		}
		if (flag80 != 0) {
			this->modelAnm.init(1, 0, 0x1000, 0);
			this->position.y = -0x20000 - Game::cameraY[this->player_id];
			this->func_ov010_020d4eb8(&Item::func_ov010_020d3e88);
			this->_5c8 = 0;
		} else if (this->_594 == 1) {
			this->_57c = 3;
			this->func_ov010_020d43f4();
			this->_5c8 = 0;
			this->velocity.y = 0x4000;
			this->velocity.x = 0;
			return true;
		} else if (this->_57c == 3) {
			this->func_ov010_020d43f4();
			this->_5c8 = 0;
			this->velocity.y = 0x4000;
			this->velocity.x = data_ov010_021214c4[this->direction];
			return true;
		} else if (this->_57c == 5) {
			this->func_ov010_020d4eb8(&Item::func_ov010_020d3574);
			this->_5c8 = 0;
			this->velocity.y = 0x4000;
			this->velocity.x = data_ov010_021214c4[this->direction];
		} else if (this->_57c == 6) {
			this->func_ov010_020d4eb8(&Item::func_ov010_020d34cc);
			this->_5c8 = 0;
			this->velocity.y = -0x4000;
			this->velocity.x = data_ov010_021214c4[this->direction];
		} else {
			if (this->_590 != 0) {
				this->position.z = 0x40000;
				this->_5c8 = 0;
			}
			this->func_ov010_020d4eb8(&Item::func_ov010_020d361c);
		}
		return true;
	}

	if (this->_58c != 0) {
		this->_570 = this->position.x - data_ov000_020cae1c[this->player_id];
		this->func_ov010_020d4eb8(&Item::func_ov010_020d3e88);
		this->_5c9 = 0;
		return true;
	}
	if (this->_588 != 0) {
		this->func_ov010_020d4eb8(&Item::func_ov010_020d33c8);
		this->_5c9 = 0;
		this->collisionType = 1;
		this->_3e6 = 1;
		return true;
	}
	if (flag80 != 0) {
		this->position.y = -0x20000 - Game::cameraY[this->player_id];
		this->func_ov010_020d4eb8(&Item::func_ov010_020d3e88);
		this->_5c9 = 0;
		return true;
	}
	if (this->_594 == 1) {
		this->_57c = 3;
		this->func_ov010_020d43f4();
		if (this->_584 == 0) {
			this->velocity.y = 0x4000;
			this->velocity.x = 0;
		} else {
			this->velocity.y = 0;
			this->velocity.x = 0;
			this->_5a2 = 9;
		}
		return true;
	}

	u32 mode = this->_57c;
	if (mode == 1) {
		this->func_ov010_020d43f4();
		this->activeCollider.link();
		this->velocity.y = 0x3000;
		this->velocity.x = data_ov010_021214c4[this->direction];
		return true;
	}
	if (mode == 2) {
		this->_5c9 = 0x20;
		if (this->_5a0 == 0xd) {
			this->position.y += 0x4000;
		}
		if (unk5a4 == 3) {
			this->_5c2 = 1;
		}
		this->func_ov010_020d4eb8(&Item::func_ov010_020d2dc0);
		return true;
	}
	if (mode == 3) {
		this->func_ov010_020d43f4();
		if (this->_584 != 0) {
			this->velocity.y = 0;
			this->velocity.x = 0;
			this->_5a2 = 9;
		} else {
			this->velocity.y = 0x4000;
			this->velocity.x = data_ov010_021214c4[this->direction];
		}
		return true;
	}
	if (mode == 4) {
		this->func_ov010_020d43f4();
		this->activeCollider.link();
		this->velocity.y = 0x3a00;
		this->velocity.x = data_ov010_021214cc[this->direction];
		this->_5aa = 6;
		this->_5ac = 1;
		return true;
	}
	if (mode == 5) {
		this->func_ov010_020d4eb8(&Item::func_ov010_020d3574);
		this->velocity.y = 0x4000;
		this->velocity.x = data_ov010_021214c4[this->direction];
		return true;
	}
	if (mode == 6) {
		this->func_ov010_020d4eb8(&Item::func_ov010_020d34cc);
		this->velocity.y = -0x4000;
		this->velocity.x = data_ov010_021214c4[this->direction];
		return true;
	}

	if (data_ov010_02124020[type] != 0 && this->_580 == 3) {
		unk5a4 = 3;
	}
	if (unk5a4 == 3) {
		this->_568 = this->position.y - 0x10000;
		this->velocity.y = -0x500;
		this->_5c2 = 1;
		if (this->_5a0 == 0xd) {
			this->_568 = this->position.y - 0xc000;
		}
		this->func_ov010_020d4eb8(&Item::func_ov010_020d4340);
		return true;
	}
	this->_568 = this->position.y + 0x10000;
	this->velocity.y = 0x500;
	if (this->_5a0 == 0xd) {
		this->position.y += 0x4000;
	}
	this->func_ov010_020d4eb8(&Item::func_ov010_020d438c);
	return true;
}
s32 Item::onDestroy()
{
	if (this->_574 == 5) {
		data_02085a08 = 0;
	}
	return true;
}

void Item::pendingDestroy()
{
}

u32 Item::func_ov010_020d4504()
{
	if (func_ov010_020d4530(0) == 5) {
		return 0;
	}
	return this->getSpritePriority(0);
}

u16 func_ov010_020d4530(u32 index)
{
	return data_ov000_020cad24[index];
}

void Item::func_ov010_020d4cf4()
{
	if (this->collisionMgr._rawr & 0x1f40) {
		if (data_02088b94[2] > 0) {
			this->velocity.y = 0x2000;
		}
	}
}

bool Item::func_ov010_020d2dc0()
{
	if (this->_5cd == 0) {
		this->_5cd++;
	} else if (this->_5ca) {
		this->func_ov010_020d43f4();
		this->activeCollider.link();
	}
	return true;
}

bool Item::func_ov010_020d4340()
{
	this->applyVelocity();
	if (this->position.y <= this->_568) {
		this->position.y = this->_568;
		this->func_ov010_020d43f4();
		if (this->_57c != 3) {
			this->activeCollider.link();
		}
	}
	this->func_ov010_020d4b3c();
	return true;
}

void Item::func_ov010_020d462c()
{
	if (this->_5ac) {
		if (this->_5aa) {
			this->_5aa--;
		}
		if (this->_5aa == 0) {
			this->_5ac = 0;
		}
	}
}

void Item::func_ov010_020d4db4()
{
	if (func_020202a0() == 2) {
		this->_5b2 = 600;
		this->_5b4 = 4;
		this->_5b6 = 0;
	}
}

void Item::func_ov010_020d2cf8()
{
	Vec3_32 pos = this->position;
	Actor::spawnActor(0x20, this->direction, &pos, NULL, NULL, NULL);
}

void Item::func_ov010_020d2d54()
{
	Vec3_32 pos = this->position;
	pos.y -= 0x10000;
	Actor::spawnActor(0x20, (this->_574 | 0x10) | (this->_5bd << 8), &pos, NULL, NULL, NULL);
}

void Item::func_ov010_020d3144(s32 index)
{
	Vec3_32 pos = this->position;
	pos.y += data_ov010_021214e4[index];
	func_02022b64(0x79, &pos);
	func_02022b64(0x7a, &pos);
}

bool Item::func_ov010_020d438c()
{
	this->applyVelocity();
	if (this->_568 - 0x8000 <= this->position.y) {
		if (this->_57c != 3) {
			this->activeCollider.link();
		}
		this->func_ov010_020d475c();
	}
	if (this->position.y >= this->_568) {
		this->position.y = this->_568;
		this->func_ov010_020d43f4();
	}
	this->func_ov010_020d4b3c();
	return true;
}

void Item::_21()
{
	if (this->_5ac != 0) {
		return;
	}
	this->velocity.y = 0x2800;
	if (this->_5a0 == 0 || this->_5a0 == 6 || this->_5a0 == 13) {
		this->velocity.x = data_ov010_021214dc[this->_3e2];
		this->direction = this->_3e2;
	} else if (this->_5a0 == 2) {
		this->velocity.x = data_ov010_021214c4[this->_3e2];
		this->direction = this->_3e2;
	}
}

void Item::func_ov010_020d4e64()
{
	if (this->state == NULL) {
		this->func_ov010_020d4eb8(&Item::func_ov010_020d3cbc);
	}
	(this->*state)();
}

bool Item::func_ov010_020d4eb8(bool (Item::*newState)())
{
	if (this->state != newState) {
		this->state = newState;
		this->_5cd = 0;
		(this->*state)();
	}
	return true;
}

void func_ov010_020d4f50(ActiveCollider &self, ActiveCollider &other)
{
	s8 player = -1;
	Actor *playerActor = NULL;
	Actor *otherActor = other.owner;
	Item *item = (Item *)self.owner;

	if (otherActor->actorType == 2) {
		if (otherActor->object_id != 0xf0) {
			return;
		}
		item->_5bf = 1;
		s32 overlap = item->activeCollider._4c;
		if (item->activeCollider._74 < 0) {
			item->position.x += overlap * 2;
			item->velocity.x = -item->velocity.x;
		}
		return;
	}
	if (otherActor->actorType == 1) {
		player = otherActor->linked_player;
		playerActor = otherActor;
	}
	item->_5cc = player;
	if (player == -1) {
		item->_544 = NULL;
	} else {
		item->_544 = playerActor;
	}
}

s32 Item::onUpdate()
{
	if (this->_5c5 != 0) {
		this->_5c5--;
	}
	if (this->_5c7 != 0) {
		this->_5c7--;
	}
	this->func_ov010_020d4e64();
	this->func_ov010_020d4544();
	this->func_ov010_020d4d1c();
	if (this->_574 != 10 && this->_574 != 18 && this->_5a0 != 18 && this->_5a0 != 19 && this->_5a0 != 20 &&
	    this->_5a0 != 21 && this->_5a0 != 22) {
		this->destroyInactive(0);
	}
	this->_5bf = 0;
	this->_544 = NULL;
	return true;
}

void Item::func_ov010_020d4d1c()
{
	if (func_020202a0() == 1) {
		return;
	}
	if (this->_5b2 == 0) {
		return;
	}
	if (this->_5b2 != 0) {
		this->_5b2--;
	}
	if (this->_5b2 >= 120) {
		return;
	}
	if (this->_5b2 == 0) {
		this->Base::destroy();
		return;
	}
	if (this->_5b4 != 0) {
		this->_5b4--;
		return;
	}
	this->_5b4 = 4;
	this->_5b6 ^= 1;
	if (this->_5b6 == 0) {
		this->visible = true;
	} else {
		this->visible = false;
	}
}

bool Item::func_ov010_020d280c()
{
	if (this->_5cd == 0) {
		this->_5cd++;
		this->_2cc = 8;
	} else if (this->_2cc == 0) {
		this->_2cc = 8;
		this->_5ba++;
		this->direction ^= 0x10;
		if (this->_5ba >= 2) {
			this->direction = (this->direction >> 4) & 1;
			this->func_ov010_020d2bd4();
			this->velocity.y = 0x3000;
		} else {
			this->func_ov010_020d2cf8();
		}
	}
	return true;
}

void Item::func_ov010_020d3e00()
{
	Vec3_32 pos = this->position;
	pos.y += 0x8000;
	pos.z = 0x200000;
	func_02022b64(0x76, &pos);
	func_02022b64(0x77, &pos);
	func_02022b64(0x78, &pos);
	func_02012398(0x7c, &this->position);
	this->Base::destroy();
}

bool Item::func_ov010_020d34cc()
{
	if (this->_5cd == 0) {
		this->_5cd++;
		this->_5ae = 8;
	} else {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->func_ov000_0209c820(-0x300);
		this->func_ov010_020d4b3c();
		if (this->_5ae != 0) {
			this->_5ae--;
		}
		if (this->_5ae == 0) {
			this->func_ov010_020d43f4();
			this->activeCollider.link();
		}
		if (this->_5a0 == 4) {
			this->modelAnm.update();
		}
	}
	return true;
}

bool Item::func_ov010_020d3574()
{
	if (this->_5cd == 0) {
		this->_5cd++;
		this->_5ae = 8;
	} else {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->func_ov000_0209c820(-0x300);
		this->func_ov010_020d4b3c();
		if (this->_5ae != 0) {
			this->_5ae--;
		}
		if (this->_5ae == 0) {
			this->func_ov010_020d43f4();
			this->activeCollider.link();
		}
		if (this->_5a0 == 4) {
			this->modelAnm.update();
		}
	}
	return true;
}

void Item::func_ov010_020d1fd8()
{
	this->_574 = this->settings & 0xf;
	if (this->_574 == 5) {
		this->_5a0 = 18;
	} else if (this->_574 == 6) {
		this->_5a0 = 19;
	} else if (this->_574 == 7) {
		this->_5a0 = 20;
	} else if (this->_574 == 8) {
		this->_5a0 = 21;
	} else {
		this->_5a0 = 22;
	}
	this->scale.x = 0x800;
	this->scale.y = 0x800;
	this->_5ce = this->_574 - 5;
	this->position.y += 0x10000;
	this->_568 = this->position.y + 0x30000;
	this->_5bc = 2;
	this->func_ov010_020d4eb8(&Item::func_ov010_020d2314);
}

bool Item::onHeapCreated()
{
	if (this->_574 == 10) {
		if (!this->model.create(FS::Cache::getFile(0xc50b0528), 0, 0)) {
			return false;
		}
	} else {
		void *bmd = FS::Cache::getFile(0xc52f05a2);
		void *bca = FS::Cache::getFile(0xc52e05a1);
		if (!this->modelAnm.create(bmd, bca, 0, 0, 0)) {
			return false;
		}
		if (!this->model.create(FS::Cache::getFile(0xc50b0528), 0, 0)) {
			return false;
		}
	}
	return true;
}

bool Item::func_ov010_020d2aec()
{
	if (this->_5cd == 0) {
		this->_5cd++;
		this->minVelocity.y = 0x400;
		this->accelV = -0x100;
		this->velocity.y = 0x2000;
		this->_5be = 0;
	} else if (this->_5be == 0) {
		Object134 *object = (Object134 *)ProcessManager::getNextObjectByObjectID(0x86, NULL);
		if (object != NULL) {
			this->_3f4 = object;
			this->_5be = 1;
			if (this->_5a0 != 16) {
				this->_5bb = this->_3f4->_519;
			} else {
				this->_3f4->_519 = 1;
			}
		}
	} else {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->position.y >= this->_568) {
			this->position.y = this->_568;
			this->func_ov010_020d4eb8(&Item::func_ov010_020d2898);
			this->_3f4->_514 |= 1 << this->_5bd;
		}
	}
	return true;
}

void Item::func_ov010_020d4544()
{
	if (this->_5a0 != 8) {
		return;
	}
	if (this->_584 == 0) {
		return;
	}
	if (this->_5b0 != 0) {
		this->_5b0--;
	}
	if (this->_5b0 != 0) {
		return;
	}
	this->_5b0 = 4;
	Vec3_32 pos;
	u32 index = ((Wifi::random() & 0x7fff) * 14) >> 15;
	pos = this->position;
	pos.x += data_ov010_021215b0[index];
	pos.y += data_ov010_021215ec[index] + 0x8000;
	func_ov010_020e657c(19, &pos, -1);
}

void Item::func_ov010_020d43f4()
{
	this->minVelocity.x = 0x1000;
	this->minVelocity.y = -0x8000;
	this->minVelocity.z = 0;
	this->accelV = -0x300;
	this->velocity.y = 0;
	this->_5c0 = 0;
	this->_5c9 = this->func_ov010_020d4504();
	this->func_ov010_020d4db4();
	if (this->_5a0 == 0 || this->_5a0 == 6 || this->_5a0 == 13) {
		this->func_ov010_020d4eb8(&Item::func_ov010_020d3a30);
	} else if (this->_5a0 == 2) {
		this->func_ov010_020d4eb8(&Item::func_ov010_020d38c0);
	} else if (this->_5a0 == 4) {
		this->func_ov010_020d4eb8(&Item::func_ov010_020d361c);
		this->_59e = 2;
		this->modelAnm.init(1, 0, 0x1000, 0);
	} else {
		this->func_ov010_020d4eb8(&Item::func_ov010_020d3cbc);
	}
}

void Item::func_ov010_020d2bd4()
{
	Vec3_32 pos = this->position;
	pos.y += 0x8000;
	func_02022b64(0x76, &pos);
	func_02022b64(0x77, &pos);
	func_02022b64(0x78, &pos);
	this->collisionMgr.func_ov000_020ab010(this, data_ov010_021214fc, data_ov010_02121514, data_ov010_0212152c, 0);
	this->collisionMgr._64.x = this->position.x;
	this->_5a0 = 6;
	this->_574 = 7;
	this->scale.x = 0x1000;
	this->scale.y = 0x1000;
	this->_57c = 4;
	this->_5c3 = 0;
	this->func_ov010_020d43f4();
	this->activeCollider.link();
	this->velocity.y = 0x3a00;
	u8 r = ((Wifi::random() & 0x7fff) * 3) >> 15;
	this->velocity.x = data_ov010_0212154c[this->direction + r * 2];
}

bool Item::func_ov010_020d33c8()
{
	if (this->_5cd == 0) {
		this->_5cd++;
		this->minVelocity.x = 0;
		this->minVelocity.y = -0x8000;
		this->minVelocity.z = 0;
		this->accelV = -0x300;
		this->_59e = 0;
		this->_5ae = 0;
		this->_5c1 = 1;
		this->_530 = 0xc0000400;
		this->_534 = 0;
		this->_538 = 0;
		this->collisionMgr.func_ov000_020ab010(this, &this->_530, data_ov010_02121508, data_ov010_0212152c, 0);
		this->collisionMgr._64.x = this->position.x;
	} else {
		if (this->_5ae == 0) {
			this->func_ov010_020d475c();
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->velocity.y <= 0) {
			if (this->_5ae == 0) {
				this->activeCollider.link();
				this->_5ae = 1;
			}
			this->func_ov010_020d410c();
		}
	}
	return true;
}

void Item::func_ov010_020d4664()
{
	Vec3_32 center = func_02045bdc(&this->position, &this->centerOffset);
	if (func_ov000_020a75cc(center.x, center.y) != 0) {
		Vec3_32 pos = this->position;
		Vec3_32 *offset = &this->centerOffset;
		this->activeCollider.unlink();
		this->_3e4 = 1;
		for (s32 i = 0; i < func_020202a0(); i++) {
			PlayerBase *player = (PlayerBase *)Game::getPlayer(i);
			if (player != NULL && player->linkedActor == this) {
				player->func_ov011_0212bde0(this);
			}
		}
		pos.add1(*offset);
		func_02022220(&pos);
		func_02012398(0x7c, &this->position);
		this->destroy(true);
	}
}

bool Item::func_ov010_020d3cbc()
{
	if (this->_5cd == 0) {
		this->_5cd++;
	} else {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->func_ov010_020d462c();
		if (this->_5ac == 0) {
			u32 sensors = this->updateCollisionSensors();
			if (sensors & 1) {
				this->velocity.y = 0;
				this->velocity.x = 0;
			}
			if (sensors & 2) {
				this->velocity.y = -0x1000;
			}
			this->func_ov000_0209c820(-0x300);
			if (this->checkSquished()) {
				this->func_ov010_020d3e00();
				return true;
			}
		}
		this->_5c9 = this->func_ov010_020d4504();
		if (this->_57c == 3) {
			if (this->_584 == 0) {
				if (this->velocity.y <= 0) {
					this->activeCollider.link();
					this->_57c = 1;
				}
			} else {
				if (this->_5a2 != 0) {
					this->_5a2--;
				}
				if (this->_5a2 == 1) {
					this->activeCollider.link();
					this->_57c = 1;
				}
			}
		}
		this->func_ov010_020d4b3c();
		this->func_ov010_020d4cf4();
		if (!this->func_ov010_020d475c()) {
			this->func_ov010_020d4664();
		}
	}
	return true;
}

bool Item::func_ov010_020d38c0()
{
	if (this->_5cd == 0) {
		if (this->_5c2 != 0) {
			this->velocity.x = 0;
			this->velocity.y = 0;
		} else {
			this->velocity.x = data_ov010_021214c4[this->direction];
			this->velocity.y = 0x4000;
		}
		this->func_ov000_0209c820(-0x300);
		this->_5cd++;
	} else {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		u32 sensors = this->updateCollisionSensors();
		if (sensors & 1) {
			if (this->_3ea == 0) {
				this->velocity.y = 0x4000;
			}
			if (this->_5c2 == 1) {
				this->velocity.x = data_ov010_021214c4[this->direction];
				this->_5c2 = 2;
			}
		}
		if (sensors & 2) {
			this->velocity.y = -0x2000;
		}
		if (sensors & 4) {
			this->direction ^= 1;
			this->velocity.x = -this->velocity.x;
		}
		this->func_ov000_0209c820(-0x300);
		if (this->checkSquished()) {
			this->func_ov010_020d3e00();
			return true;
		}
		this->_5c9 = this->func_ov010_020d4504();
		if (!this->func_ov010_020d475c()) {
			this->func_ov010_020d4664();
		}
		if (this->_5c5 == 0) {
			this->_5c4 = (this->_5c4 + 1) & 1;
			this->_5c5 = 8;
		}
	}
	return true;
}

void Item::func_ov010_020d4b3c()
{
	if (this->_5a0 != 1) {
		return;
	}
	if (this->_598 != 0) {
		this->_598--;
	}
	if (this->_59a == 0) {
		if (this->_598 == 0) {
			this->_59a++;
		}
	} else if (this->_59a == 1 || this->_59a == 5) {
		this->scale.x -= 0xa4;
		this->scale.y += 0xa4;
		if (this->scale.y >= 0x1333) {
			this->scale.x = 0xccc;
			this->scale.y = 0x1333;
			this->_59a++;
		}
	} else if (this->_59a == 2 || this->_59a == 6) {
		this->scale.x += 0xa4;
		this->scale.y -= 0xa4;
		if (this->scale.x >= 0x1000) {
			this->scale.x = 0x1000;
			this->scale.y = 0x1000;
			this->_59a++;
		}
	} else if (this->_59a == 3 || this->_59a == 7) {
		this->scale.x += 0xa4;
		this->scale.y -= 0xa4;
		if (this->scale.x >= 0x1333) {
			this->scale.x = 0x1333;
			this->scale.y = 0xccc;
			this->_59a++;
		}
	} else if (this->_59a == 4 || this->_59a == 8) {
		this->scale.x -= 0xa4;
		this->scale.y += 0xa4;
		if (this->scale.y >= 0x1000) {
			this->scale.x = 0x1000;
			this->scale.y = 0x1000;
			if (this->_59a == 8) {
				this->_59a = 0;
				this->_598 = 100;
			} else {
				this->_59a++;
			}
		}
	}
}

void Item::func_ov010_020d2090()
{
	u32 settings = this->settings;
	this->_574 = settings & 0xf;
	if (this->_574 == 0) {
		this->_5a0 = 6;
	} else if (this->_574 == 1) {
		this->_5a0 = 14;
	} else if (this->_574 == 2) {
		this->_5a0 = 15;
	} else if (this->_574 == 3) {
		this->_5a0 = 16;
	} else {
		this->_5a0 = 17;
	}
	if (this->_574 != 0) {
		this->_5bd = (settings >> 8) & 0xf;
		if (((settings >> 4) & 0xf) == 2) {
			this->func_ov010_020d4eb8(&Item::func_ov010_020d25b8);
			return;
		}
		this->position.y += 0x10000;
		this->_5bb = settings & 0x10;
		if (this->_5bb != 0) {
			this->_568 = this->position.y + 0x20000;
		} else {
			this->_568 = this->position.y + 0x10000;
		}
		this->func_ov010_020d4eb8(&Item::func_ov010_020d2aec);
	} else {
		this->_5c3 = 0;
		this->_574 = 7;
		this->collisionMgr.func_ov000_020ab010(this, data_ov010_021214fc, data_ov010_02121514, data_ov010_0212152c, 0);
		this->collisionMgr._64.x = this->position.x;
		this->func_ov010_020d43f4();
		this->activeCollider.link();
		this->_57c = 4;
		this->direction = (settings >> 4) & 1;
		this->velocity.y = 0x3a00;
		u8 r = ((Wifi::random() & 0x7fff) * 3) >> 15;
		this->velocity.x = data_ov010_0212154c[this->direction + r * 2];
	}
}

void Item::func_ov010_020d4a70(s32 player, u8 powerup, s32 current)
{
	bool give = false;
	if (current == 0) {
		give = true;
	} else if (current == 3) {
		if (powerup == 4 || powerup == 5) {
			give = true;
		}
	} else if (current == 4) {
		if (powerup == 3 || powerup == 5) {
			give = true;
		}
	} else if (current == 2) {
		if (powerup == 3 || powerup == 4 || powerup == 5) {
			give = true;
		}
	} else if (current == 1) {
		if (powerup != 1) {
			give = true;
		}
	}
	if (give) {
		func_ov000_020bffdc(player, powerup);
		return;
	}
	if (player == data_02085a7c) {
		func_02012398(0x17d, NULL);
	}
	StageEntity::func_ov000_0209ab04(4, player);
}

void Item::func_ov010_020d410c()
{
	if (this->_5c1 == 0) {
		if (this->position.y - 0x10000 <= -Game::cameraY[this->player_id]) {
			this->_5c1 = 1;
		}
	} else if (this->_5c1 == 1) {
		u32 collision = this->collisionMgr.func_ov000_020a917c();
		if (!this->func_ov000_0209c6d4(&this->position, -0x280)) {
			this->minVelocity.y = -0x8000;
		}
		bool landed;
		if (collision & 0x400) {
			landed = false;
		} else if (collision != 0) {
			landed = false;
		} else {
			landed = true;
		}
		if (landed) {
			this->_5c1 = 3;
			this->_530 = 0;
		} else {
			this->_5c1 = 2;
		}
	} else if (this->_5c1 == 2) {
		u32 collision = this->collisionMgr.func_ov000_020a917c();
		if (!this->func_ov000_0209c6d4(&this->position, -0x280)) {
			this->minVelocity.y = -0x8000;
		}
		bool landed = false;
		if (collision & 0x400) {
			landed = true;
		}
		if (collision == 0) {
			landed = true;
		}
		if (landed) {
			this->_5c1 = 3;
			this->_530 = 0;
		}
	} else {
		if (this->collisionMgr.func_ov000_020a917c() != 0) {
			this->velocity.y = 0;
			this->accelV = -0x300;
			this->func_ov010_020d4db4();
			if (this->_5a0 == 0 || this->_5a0 == 6 || this->_5a0 == 13) {
				this->func_ov010_020d4eb8(&Item::func_ov010_020d3a30);
			} else if (this->_5a0 == 2) {
				this->func_ov010_020d4eb8(&Item::func_ov010_020d38c0);
			} else if (this->_5a0 == 4) {
				this->func_ov010_020d4eb8(&Item::func_ov010_020d361c);
				this->_59e = 2;
				this->modelAnm.init(1, 0, 0x1000, 0);
				this->activeCollider.link();
			} else {
				this->func_ov010_020d4eb8(&Item::func_ov010_020d3cbc);
			}
		}
		if (!this->func_ov000_0209c6d4(&this->position, -0x280)) {
			this->minVelocity.y = -0x8000;
		}
	}
}

bool Item::func_ov010_020d475c()
{
	PlayerActor *player = (PlayerActor *)this->_544;
	s8 playerID;
	s32 result;
	if (player != NULL) {
		playerID = this->_5cc;
		if (playerID != -1) {
			s8 powerup = player->powerup;
			bool reset = false;
			bool (PlayerActor::*state)() = &PlayerActor::func_ov010_0210d3bc;
			bool same = !(player->state != state);
			if (same) {
				reset = true;
			}
			if (player->_7c2 != 0) {
				reset = true;
			}
			if (powerup != player->runtimePowerup) {
				reset = true;
			}
			if (reset) {
				this->_544 = NULL;
				this->_5cc = -1;
				return false;
			}

			result = 0;
			s32 held = GetHeldItem(playerID);
			if (this->_574 == 1) {
				player->func_ov011_0212b878(600);
				func_02012398(0x163, &this->position);
				result = 1;
			} else if (this->_574 == 7) {
				player->func_ov011_0212bf24();
				result = 2;
			} else if (this->_574 == 5) {
				if (powerup == 3) {
					this->func_ov010_020d4a70(playerID, 5, held);
					result = 3;
				} else if (player->checkAndApplyPowerup(3)) {
					result = 3;
				}
			} else if (this->_574 == 11) {
				if (powerup == 3 || powerup == 5) {
					this->func_ov010_020d4a70(playerID, 3, held);
					result = 3;
				} else if (player->checkAndApplyPowerup(5)) {
					result = 1;
				}
			} else if (this->_5a0 == 1) {
				if (powerup == 3 || powerup == 5 || powerup == 2) {
					this->func_ov010_020d4a70(playerID, 2, held);
					result = 3;
				} else if (player->checkAndApplyPowerup(2)) {
					result = 1;
				}
			} else if (this->_5a0 == 0) {
				if (powerup == 3 || powerup == 2 || powerup == 1 || powerup == 5) {
					this->func_ov010_020d4a70(playerID, 1, held);
					result = 3;
				} else if (player->checkAndApplyPowerup(1)) {
					result = 1;
				}
			} else if (this->_574 == 25) {
				if (powerup == 3 || powerup == 4) {
					this->func_ov010_020d4a70(playerID, 4, held);
					result = 3;
				} else if (player->checkAndApplyPowerup(4)) {
					player->func_ov011_0212bac8();
					result = 1;
				}
			}

			if (result != 0) {
				if (result != 3) {
					if (result == 1) {
						StageEntity::func_ov000_0209ab04(4, playerID);
					} else {
						StageEntity::func_ov000_0209ab04(8, playerID);
					}
				}
				this->Base::destroy();
				return true;
			}
		}
	}
	return false;
}

bool Item::loadResources()
{
	void *modelFile = FS::Cache::loadFile(0xc50b0528, false);
	if (modelFile != NULL) {
		Ns3dModelList *modelList = Ns_3dGetModelList((Ns3dFileHeader *)modelFile);
		Ns3dModelData *modelData = Ns_3dGetModel(modelList, 0);
		Ns3dMaterialList *matList = Ns_3dGetMaterials(modelData);
		Ns3dMaterialData *matData = Ns_3dGetMaterial(matList, 0);
		data_ov010_02129368 = matData->paletteParam;
	}
	FS::Cache::loadFile(0xc50b0528, false);
	FS::Cache::loadFile(0xc52f05a2, false);
	FS::Cache::loadFile(0xc52e05a1, false);
	return true;
}

bool Item::func_ov010_020d31ac()
{
	if (this->_5cd == 0) {
		this->_5cd++;
		if (this->_580 == 3) {
			this->velocity.y = 0;
			this->position.y -= 0x20000;
			this->activeSize.x = 16;
			this->activeSize.y = 16;
			this->viewOffset.x = 0;
			this->viewOffset.y = 16;
			this->renderSize.x = 0;
			this->renderSize.y = 32;
		} else {
			this->velocity.y = 0x3000;
			this->_5a2 = 28;
			this->accelV = -0x300;
			this->minVelocity.x = 0x1000;
			this->minVelocity.y = -0x8000;
			this->minVelocity.z = 0;
		}
		this->func_ov000_0209c820(-0x300);
		this->_5c9 = this->func_ov010_020d4504();
		this->_3be = 0;
		if (this->_580 == 3) {
			this->accelV = -0x100;
			this->minVelocity.x = 0x1000;
			this->minVelocity.y = -0x2000;
			this->minVelocity.z = 0;
			this->_5a2 = 28;
		}
	} else {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->_5c7 == 0) {
			this->_5c6 = (this->_5c6 + 1) & 3;
			this->_5c7 = 3;
		}
		bool done = false;
		if (this->_580 == 3) {
			if (this->_5a2 != 0) {
				this->_5a2--;
			} else {
				this->position.y += 0xc000;
				done = true;
			}
		} else {
			if (this->_5a2 != 0) {
				this->_5a2--;
			} else {
				done = true;
			}
		}
		if (done) {
			func_02020354((s8)this->player_id);
			if (func_020202a0() == 1) {
				this->func_ov000_0209ab90(0, 0, 0, this->player_id);
			} else {
				s32 slot = func_0202040c((s8)this->player_id) - 1;
				if (slot < 0) {
					slot = 7;
				}
				func_ov010_020e653c(0x18, &this->position, 0, 0, (s8)this->player_id, slot);
			}
			this->Base::destroy();
		}
	}
	return true;
}

bool Item::func_ov010_020d361c()
{
	if (this->_5cd == 0) {
		this->collisionMgr.func_ov000_020ab010(this, data_ov010_021214fc, data_ov010_02121520, data_ov010_0212153c, 0);
		this->collisionMgr._64.x = this->position.x;
		if (this->_5c2 != 0) {
			this->velocity.x = 0;
			this->velocity.y = 0;
		} else {
			this->velocity.x = data_ov010_021214c4[this->direction];
			this->velocity.y = 0x2000;
		}
		this->func_ov000_0209c820(-0x300);
		this->_59e = 0;
		this->_5cd++;
		this->modelAnm.init(0, 0x40000000, 0x1000, 0);
	} else {
		if (this->_59e == 0) {
			if (((this->modelAnm.frameController.currentFrame + 0x1000) & 0xfffff000) == 0x46000) {
				this->activeCollider.link();
			}
			if (this->modelAnm.frameController.finished()) {
				this->position.z = 0xc0000;
				this->_5c8 = 0;
				this->_59e = 1;
				this->_5c7 = 20;
				this->modelAnm.init(1, 0, 0x1000, 0);
				this->activeCollider.link();
			}
		} else if (this->_59e == 1) {
			if (this->_5c7 == 0) {
				this->_59e = 2;
			}
		} else {
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
			if (this->_57c == 3 && this->velocity.y <= 0) {
				this->activeCollider.link();
				this->_57c = 1;
			}
			u32 sensors = this->updateCollisionSensors();
			if (this->checkSquished()) {
				this->func_ov010_020d3e00();
				return true;
			}
			if (sensors & 1) {
				if (this->_3ea == 0) {
					this->velocity.y = 0x2000;
					this->direction = this->func_ov000_0209acd4(&this->position) ^ 1;
					this->velocity.x = data_ov010_021214c4[this->direction];
				}
				if (this->_5c2 == 1) {
					this->velocity.x = data_ov010_021214c4[this->direction];
					this->_5c2 = 2;
				}
			}
			if (sensors & 2) {
				this->velocity.y = -0x1000;
			}
			if (sensors & 4) {
				this->direction ^= 1;
				this->velocity.x = -this->velocity.x;
			}
			this->func_ov000_0209c820(-0x300);
			if (!this->func_ov010_020d475c()) {
				this->func_ov010_020d4664();
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Item::func_ov010_020d3a30()
{
	if (this->_5cd == 0) {
		this->_5cd++;
		if (this->_5c2 == 0) {
			this->velocity.x = data_ov010_021214dc[this->direction];
		} else {
			this->velocity.x = 0;
		}
	} else {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->func_ov010_020d462c();
		if (this->_5ac == 0) {
			u32 sensors = this->updateCollisionSensors();
			if (sensors & 1) {
				if (this->_57c == 4 || this->_594 == 1) {
					this->velocity.x = data_ov010_021214c4[this->direction];
				}
				if (this->_5c2 == 1) {
					this->velocity.x = data_ov010_021214dc[this->direction];
					this->_5c2 = 2;
				}
			}
			if (sensors & 4) {
				this->direction ^= 1;
				this->velocity.x = -this->velocity.x;
			}
			if (sensors & 2) {
				this->velocity.y = -0x1000;
			}
			this->func_ov000_0209c820(-0x300);
			if (this->checkSquished()) {
				this->func_ov010_020d3e00();
				return true;
			}
		}
		this->_5c9 = this->func_ov010_020d4504();
		if (this->_57c == 3 && this->velocity.y <= 0) {
			this->activeCollider.link();
			this->_57c = 1;
		}
		if (!this->func_ov010_020d475c()) {
			this->func_ov010_020d4664();
		}
		this->func_ov010_020d4cf4();
		if (this->_5a0 == 0 || this->_5a0 == 6 || this->_5a0 == 13) {
			switch (this->_5c3) {
			case 0:
				this->scale.y += 0x80;
				if (this->scale.y >= 0x1400) {
					this->scale.y = 0x1400;
					this->_5c3++;
				}
				break;
			case 1:
				this->scale.y -= 0x80;
				if (this->scale.y <= 0x1000) {
					this->scale.y = 0x1000;
					this->_5c3++;
				}
				break;
			case 2:
				this->scale.x += 0xc0;
				if (this->scale.x >= 0x1300) {
					this->scale.x = 0x1300;
					this->_5c3++;
				}
				break;
			default:
				this->scale.x -= 0xc0;
				if (this->scale.x <= 0x1000) {
					this->scale.x = 0x1000;
					this->_5c3++;
				}
				break;
			}
			this->_5c3 &= 3;
		}
	}
	return true;
}

bool Item::func_ov010_020d3e88()
{
	if (this->_5cd == 0) {
		this->_5cd++;
		this->minVelocity.x = 0;
		this->minVelocity.y = -0x8000;
		this->minVelocity.z = 0;
		this->accelV = -0x280;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->_59e = 0;
		this->_5a6 = 0x40;
		this->_5a8 = 0;
		this->_5c1 = 1;
		this->_530 = 0xc0000400;
		this->_534 = 0;
		this->_538 = 0;
		this->collisionMgr.func_ov000_020ab010(this, &this->_530, data_ov010_02121508, data_ov010_0212152c, 0);
		this->collisionMgr._64.x = this->position.x;
	} else {
		if (this->_59e == 0) {
			if (this->_58c == 0) {
				Actor *player = (Actor *)Game::getPlayer(this->player_id);
				Vec3_32 playerPos = player->position;
				this->position.x = playerPos.x;
				this->position.y = -0x20000 - Game::cameraY[this->player_id];
			} else {
				this->position.x = this->_570 + data_ov000_020cae1c[this->player_id];
			}
			if (this->_5a8 == 0) {
				if (this->_5a0 == 4) {
					this->scale.x += 0x80;
					if (this->scale.x >= 0xa00) {
						this->scale.x = 0xa00;
						this->_5a8 = 1;
					}
				} else {
					this->scale.x += 0x100;
					if (this->scale.x >= 0x1800) {
						this->scale.x = 0x1800;
						this->_5a8 = 1;
					}
				}
			} else {
				if (this->_5a0 == 4) {
					this->scale.x -= 0x80;
					if (this->scale.x <= 0x700) {
						this->scale.x = 0x700;
						this->_5a8 = 0;
					}
				} else {
					this->scale.x -= 0x100;
					if (this->scale.x <= 0x1000) {
						this->scale.x = 0x1000;
						this->_5a8 = 0;
					}
				}
			}
			this->scale.y = this->scale.x;
			if (this->_5a6 != 0) {
				this->_5a6--;
			} else {
				if (this->_5a0 == 4) {
					this->scale.x = 0x700;
					this->scale.y = 0x700;
				} else {
					this->scale.x = 0x1000;
					this->scale.y = 0x1000;
				}
				this->_59e = 1;
				this->activeCollider.link();
			}
		} else {
			this->func_ov010_020d475c();
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
			this->func_ov010_020d410c();
			this->func_ov010_020d4b3c();
		}
		if (this->_5a0 == 4) {
			this->modelAnm.frameController.update();
		}
	}
	return true;
}

bool Item::func_ov010_020d2898()
{
	if (this->_5cd == 0) {
		this->_5cd++;
		if (this->_5a0 == 16) {
			this->_2cc = 80;
		} else {
			this->_2cc = 16;
		}
		this->_5be = 0;
	} else if (this->_5be == 0) {
		if (this->_5a0 == 16) {
			if (this->_3f4->_515 != 0) {
				this->Base::destroy();
			}
		} else if (this->_5a0 == 17) {
			if (this->_2cc == 0) {
				this->_5be = 1;
				this->_5a2 = 120;
				this->_5b9 = 0;
				func_02012398(0x18e, &this->position);
			}
		} else {
			if (this->_5bb == 0 && this->_3f4->_519 != 0) {
				this->_5bb = 1;
				this->_3f4->_514 &= (u8)((1 << this->_5bd) ^ 0xff);
				this->func_ov010_020d2d54();
			}
			if (this->_3f4->_515 != 0) {
				if (this->_5a0 == 14) {
					this->direction = ((Wifi::random() & 0x7fff) * 2) >> 15;
					this->func_ov010_020d2bd4();
				}
				if (this->_5a0 == 15) {
					this->_5ba = 0;
					this->direction = (((Wifi::random() & 0x7fff) * 2) >> 15) << 4;
					this->func_ov010_020d2cf8();
					this->func_ov010_020d4eb8(&Item::func_ov010_020d280c);
				}
			}
		}
	} else if (this->_5be == 1) {
		if (this->_5a2 >= 60) {
			if (this->_5b9 == 0) {
				this->scale.x += 0x200;
				if (this->scale.x >= 0x1400) {
					this->scale.x = 0x1400;
					this->_5b9 = 1;
				}
			} else {
				this->scale.x -= 0x100;
				if (this->scale.x <= 0x1000) {
					this->scale.x = 0x1000;
					this->_5b9 = 0;
				}
			}
		} else {
			this->scale.x = 0x1000;
		}
		if (this->_5a2 != 0) {
			this->_5a2--;
		}
		if (this->_5a2 == 0) {
			this->_3f4->_515 = 1;
			this->Base::destroy();
		}
		this->scale.y = this->scale.x;
	}
	return true;
}

bool Item::func_ov010_020d25b8()
{
	if (this->_5cd == 0) {
		this->_5cd++;
		this->_5be = 0;
		this->_5c9 = 0;
	} else if (this->_5be == 0) {
		Object134 *obj = (Object134 *)ProcessManager::getNextObjectByObjectID(134, NULL);
		if (obj != NULL) {
			this->_3f4 = obj;
			this->_5be = 1;
			this->_564 = this->_3f4->_4d0[this->_5bd];
			this->_568 = this->_3f4->_4e8[this->_5bd] + 0x20000;
		}
	} else if (this->_5be == 1) {
		Vec3_32 dir;
		dir.x = this->_564 - this->position.x;
		dir.y = this->_568 - this->position.y;
		dir.z = 0;
		dir = this->tryNormalizeVec3(&dir);
		func_02045abc(&dir, 0x4000);
		s32 y = dir.y;
		this->velocity.x = dir.x;
		this->velocity.y = y;
		this->velocity.z = 0;
		this->func_ov000_0209c85c();
		if (absValue(this->_564 - this->position.x) <= 0x4000 && absValue(this->_568 - this->position.y) <= 0x4000) {
			this->position.x = this->_564;
			this->position.y = this->_568;
			this->_5be = 2;
		}
	} else if (this->_5be == 2) {
		if (this->_5bd == (u8)(this->_3f4->_51d - 1)) {
			this->_5be = 3;
			this->_568 = this->_3f4->_4e8[this->_5bd];
			this->velocity.x = 0;
			this->velocity.y = -0x3000;
			this->_5c9 = 32;
		}
	} else if (this->_5be == 3) {
		this->scale.x -= 0x200;
		if (this->scale.x <= 0x400) {
			this->scale.x = 0x400;
		}
		this->scale.y = this->scale.x;
		this->func_ov000_0209c85c();
		if (this->_568 >= this->position.y) {
			this->_3f4->_51e |= 1 << this->_5bd;
			func_02012398(0x18b, &this->position);
			this->Base::destroy();
		}
	}
	return true;
}

bool Item::func_ov010_020d2314()
{
	if (this->_5cd == 0) {
		this->_5cd++;
		this->velocity.y = 0x5000;
		this->_5be = 0;
	} else if (this->_5be == 0) {
		Object134 *obj = (Object134 *)ProcessManager::getNextObjectByObjectID(134, NULL);
		if (obj != NULL) {
			this->_3f4 = obj;
			this->_5be = 1;
		}
	} else if (this->_5be == 1) {
		this->func_ov000_0209c85c();
		if (this->position.y >= this->_568 - 0x10000) {
			this->scale.x += 0x600;
			if (this->scale.x >= 0x1000) {
				this->scale.x = 0x1000;
			}
			this->scale.y = this->scale.x;
		}
		if (this->position.y >= this->_568) {
			this->position.y = this->_568;
		}
		if (this->position.y == this->_568 && this->scale.x == 0x1000) {
			this->_5be = 2;
			this->_5a2 = 120;
			this->scale.x = 0x1000;
			this->scale.y = 0x1000;
			this->velocity.x = 0;
			this->velocity.y = 0;
			this->_5bc = 0;
			this->_5c9 = 0;
		}
	} else if (this->_5be == 2) {
		if (this->_5a2 != 0) {
			this->_5a2--;
		}
		if (this->_5a2 == 0) {
			this->_5be = 3;
			this->accelV = -0xa00;
			this->minVelocity.y = -0xa000;
			this->velocity.y = 0x7000;
			this->velocity.x = 0x1a00;
			this->_56c = 0;
			this->activeSize.x = 0x1a0;
			this->activeSize.y = 16;
			this->viewOffset.x = 0;
			this->viewOffset.y = 16;
			this->renderSize.x = 32;
			this->renderSize.y = 64;
		}
	} else if (this->_5be == 3) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->_59c += 0x1000;
		FxRect rect;
		rect.x = 0;
		rect.y = 0;
		rect.halfWidth = 0x14000;
		rect.halfHeight = 0x14000;
		if (func_0200ae9c(&this->position, &rect, data_02085a7c) != 0) {
			this->_3f4->_500 |= 1;
			s32 player = data_02085a7c;
			Game::getPlayer(player);
			if (this->_5ce == 4) {
				if (GetHeldItem(player) == 5) {
					StageEntity::func_ov000_0209ab04(4, player);
					func_02012398(0x17d, NULL);
				} else {
					func_ov000_020bffdc(player, 5);
				}
			} else {
				this->func_ov010_020d4a70(player, data_ov010_021214b4[this->_5ce], GetHeldItem(player));
			}
			this->Base::destroy();
		}
	}
	return true;
}

bool Item::func_ov010_020d2e00()
{
	if (this->_5cd == 0) {
		this->_5cd++;
		this->minVelocity.x = 0;
		this->minVelocity.y = 0x8000;
		this->minVelocity.z = 0;
		this->accelV = -0x300;
		if (this->_580 == 3) {
			this->velocity.y = -0x1000;
			this->_568 = this->position.y - 0x10000;
		} else {
			this->velocity.y = 0x1000;
			this->_568 = this->position.y + 0x10000;
		}
		func_02012398(0x131, &this->position);
	} else if (this->_5cd == 2) {
		this->_568 = this->position.y;
	} else if (this->_5cd == 3) {
		if (this->_5c7 == 0) {
			this->_5c6 = (this->_5c6 + 1) & 3;
			this->_5c7 = 6;
		}
	} else {
		this->applyVelocity();
		if (this->_5c7 == 0) {
			this->_5c6 = (this->_5c6 + 1) & 3;
			this->_5c7 = 6;
		}
		u32 tile = func_ov000_020af8f0(data_ov000_020cad40, (u16)(this->position.x >> 12), (u16)(-(this->position.y + data_ov010_021214e4[this->_580]) >> 12), data_02085a7c);
		if (this->_580 == 3) {
			if (this->position.y <= -0x1000000 || tile == 35) {
				this->Base::destroy();
				this->func_ov010_020d3144(1);
				return true;
			}
			if (this->_568 >= this->position.y) {
				s32 tileY = this->position.y & 0xffff0000;
				func_ov000_020af30c(data_ov000_020cad40, (u16)(this->position.x >> 12), (u16)-((tileY + 0x10000) >> 12), data_ov010_021214b0[(u16)((tileY >> 16) & 1)], 0);
				this->_568 = tileY - 0x10000;
				this->_5c8 = 0;
				this->_5c9 = 16;
				if (this->collisionMgr.func_ov000_020a917c()) {
					this->func_ov010_020d3144(1);
					this->Base::destroy();
				}
			}
		} else {
			if (this->_5b8 != 0) {
				if (this->position.y >= this->_558.y) {
					this->position.y = this->_558.y;
					this->_5cd = 3;
					return true;
				}
			} else if (this->position.y >= 0 || tile == 35) {
				this->func_ov010_020d3144(0);
				this->Base::destroy();
				return true;
			}
			if (this->_568 <= this->position.y) {
				s32 tileY = this->position.y & 0xffff0000;
				func_ov000_020af30c(data_ov000_020cad40, (u16)(this->position.x >> 12), (u16)-((tileY + 0x10000) >> 12), data_ov010_021214b0[(u16)((tileY >> 16) & 1)], 0);
				this->_568 = tileY + 0x10000;
				this->_5c8 = 0;
				this->_5c9 = 16;
			}
			if (this->collisionMgr.func_ov000_020aa990(0)) {
				this->func_ov010_020d3144(0);
				this->Base::destroy();
			}
		}
	}
	return true;
}

s32 Item::onRender()
{
	Vec3_32 pos;
	Vec3_16 rot;
	if (this->_5c8 != 0) {
		Ns3dMaterialData *material = this->model.getMaterialData(0);
		u16 entry = data_ov010_021214f4[this->_5cb];
		u16 base = data_ov010_02129368;
		material->paletteParam = entry + base;
		rot.x = this->rotation.x;
		rot.y = this->rotation.y;
		rot.z = this->rotation.z;
		pos.x = this->_558.x;
		pos.y = this->_558.y;
		pos.z = 0xe0000;
		Actor::wrapPosition((u32)&pos, (u32)&rot, 1);
		MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
		MTX::rotateY(Game_modelMatrix, rot.y);
		MTX::rotateX(Game_modelMatrix, rot.x);
		MTX::rotateZ(Game_modelMatrix, rot.z);
		this->model.matrix = Game_modelMatrix;
		this->model.render(&this->_548);
	}
	if (this->_5a0 == 4) {
		pos.x = this->position.x;
		pos.y = this->position.y;
		pos.z = this->position.z;
		rot.x = this->rotation.x;
		rot.y = this->rotation.y;
		rot.z = this->rotation.z;
		Actor::wrapPosition((u32)&pos, (u32)&rot, 1);
		MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
		MTX::rotateY(Game_modelMatrix, rot.y);
		MTX::rotateX(Game_modelMatrix, rot.x);
		MTX::rotateZ(Game_modelMatrix, rot.z);
		this->modelAnm.matrix = Game_modelMatrix;
		this->modelAnm.render(&this->scale);
		return true;
	}

	u8 priority = this->_5c9;
	Vec2_32 scale;
	scale.x = this->scale.x;
	scale.y = this->scale.y;
	u8 palette = 0;
	u8 flip = 0;
	u16 frame;
	if (this->_5a0 == 3) {
		frame = data_ov010_021214d4[this->_5c6];
	} else if (this->_5a0 == 7) {
		frame = data_ov010_021214bc[this->_5c6];
		if (this->_580 == 3) {
			flip = 2;
		}
	} else {
		frame = data_ov010_02121580[this->_5a0];
	}
	if (this->_3ea != 0) {
		priority = 32;
	}
	if (this->_5a0 == 2) {
		palette = data_ov010_021214ac[this->_5c4];
	}
	pos.x = this->position.x;
	pos.y = this->position.y;
	pos.z = this->position.z;
	Actor::wrapPosition((u32)&pos, (u32)&rot, 1);

	if ((u16)(this->_5a0 + 0xfff2) <= 3) {
		drawSprite(data_ov053_0216fa68[frame], pos.x, pos.y + (s32)(((s64)scale.y * 0x8000 + 0x800) >> 12), priority | flip, palette, 3, &scale, 0, 0, 0);
		return true;
	}
	if ((u16)(this->_5a0 + 0xffee) <= 4) {
		drawSprite(data_ov053_0216fee4[frame], pos.x, pos.y, priority, 0, this->_5bc, &scale, this->_59c, 0, 0);
		return true;
	}
	if (this->_5a0 == 3) {
		drawSprite(data_ov011_0212f180[frame], pos.x, pos.y + 0x8000, priority | flip, palette, 3, (Vec2_32 *)NULL, 0, 0, 0);
		return true;
	}
	{
		s32 offset;
		if (this->_5a0 == 0 || this->_5a0 == 6 || this->_5a0 == 4 || this->_5a0 == 1 || this->_5a0 == 13) {
			if (this->_5a0 == 13) {
				pos.y -= 0x4000;
			}
			offset = (s32)(((s64)scale.y * 0x8000 + 0x800) >> 12);
		} else {
			offset = 0x8000;
		}
		drawSprite(data_ov011_0212f0d8[frame], pos.x, pos.y + offset, priority | flip, palette, 3, &scale, 0, 0, 0);
		if (data_02085a98 == 1) {
			bool wrapped = false;
			if (pos.x < 0x8000) {
				pos.x += 0x100000;
				wrapped = true;
			} else if (pos.x > 0xf8000) {
				pos.x -= 0x100000;
				wrapped = true;
			}
			if (wrapped) {
				drawSprite(data_ov011_0212f0d8[frame], pos.x, pos.y + offset, priority | flip, palette, 3, &scale, 0, 0, 2);
			}
		}
	}
	return true;
}

Item *Item::create()
{
	return new Item();
}

ToadItem *ToadItem::create()
{
	return new ToadItem();
}
