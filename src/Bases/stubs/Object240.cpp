#include "Object240.hpp"
#include "../Coin.hpp"
#include "../Player/PlayerBase.hpp"

extern "C" bool func_01fff93c(void *, u32);
extern "C" void func_0201e808(u32);
extern "C" void func_ov010_020cee6c(void *);
extern "C" void func_ov010_020ceec8(void *);
extern "C" void func_ov010_020cefd0(void *);
extern "C" void func_ov010_020cf194(Unk_ov010_02124048 *, Actor *);
extern "C" void func_ov010_020cf290();
void func_02012290(u32, Vec3_32 *);
Unk_ov010_020cee34::~Unk_ov010_020cee34()
{
}

Unk_ov010_020cee34::Unk_ov010_020cee34()
{
}

extern "C" void func_ov010_020cee6c(void *object)
{
	Unk_ov010_02124048 *self = (Unk_ov010_02124048 *)object;
	self->_3f4.set(0x1000);
	self->_40b = 0;
	self->_40c = 0;
	self->_405[0] = -1;
	self->_405[1] = -1;
	self->_407[0] = -1;
	self->_407[1] = -1;
	self->_409[0] = -1;
	self->_409[1] = -1;
	self->_40d[0] = -1;
	self->_40d[1] = -1;
	self->_40f[0] = 0;
	self->_40f[1] = 0;
	self->_412 = 0;
	self->_404 = 0;
	self->_411 = 0;
	self->_413 = 0;
	self->_418 = 0;
}

extern "C" void func_ov010_020cef38(void *, s32);
extern "C" void func_ov010_020cf040(void *, s32);

extern "C" void func_ov010_020ceec8(void *object)
{
	Unk_ov010_02124048 *self = (Unk_ov010_02124048 *)object;
	if (self->velocity.y <= 0) {
		return;
	}
	if (self->_418 != 0) {
		return;
	}
	if (self->_40b == 0 && self->_405[0] != -1) {
		func_ov010_020cef38(self, self->_405[0]);
	}
	if (self->_40c == 0 && self->_405[1] != -1) {
		func_ov010_020cef38(self, self->_405[1]);
	}
}

extern "C" void func_ov010_020cefd0(void *object)
{
	Unk_ov010_02124048 *self = (Unk_ov010_02124048 *)object;
	if (self->velocity.y <= 0) {
		return;
	}
	if (self->_418 != 0) {
		return;
	}
	if (self->_40b == 0 && self->_405[0] != -1) {
		func_ov010_020cf040(self, self->_405[0]);
	}
	if (self->_40c == 0 && self->_405[1] != -1) {
		func_ov010_020cf040(self, self->_405[1]);
	}
}

static inline BOOL IsPlayer240(Actor *actor)
{
	return actor->actorType == 1;
}

extern "C" void func_ov010_020cf194(Unk_ov010_02124048 *self, Actor *other)
{
	if (!IsPlayer240(other)) {
		return;
	}
	s8 state = ((s8 *)other)[0x7ac];
	s8 player = other->linked_player;
	if (state == 3) {
		if ((u8)(Stage::actorFreezeFlag & 0x24) != 0) {
			self->_411 = 0;
		} else {
			self->_40d[player] = player;
			self->_40f[player] = 2;
			self->_411 = 1;
		}
	}
	self->_407[player] = player;
	self->_413 = 1;
}

extern "C" void func_ov010_020cf210(Unk_ov010_02124048 *self, Actor *other)
{
	if (!IsPlayer240(other)) {
		return;
	}
	s8 state = ((s8 *)other)[0x7ac];
	s8 player = other->linked_player;
	if (state == 3) {
		if ((u8)(Stage::actorFreezeFlag & 0x24) != 0) {
			self->_411 = 0;
		} else {
			self->_40d[player] = player;
			self->_40f[player] = 2;
			self->_411 = 1;
		}
	}
	self->_407[player] = player;
	self->_412 = 1;
	self->_413 = 1;
}

extern u8 data_ov000_020cac8c;
extern s32 data_ov010_02121408[];
extern s32 data_ov010_02121410[];
extern s32 data_ov010_02121418[];
extern s32 data_ov010_02121420[];
extern s32 data_ov010_02121428[];
extern s32 data_ov010_02121430[];
extern s32 data_ov010_02121438[];
extern u8 data_ov010_02121440[];
extern u8 data_ov010_0212144c[];
extern u16 data_ov010_02121458[];
extern AcConfig data_ov010_0212146c;
extern u32 data_ov010_02121488[];
extern u8 data_ov010_02124020[];
extern u8 data_ov010_0212944c;

Unk_ov010_02124048::StateFunc data_ov010_02129350 = &Unk_ov010_02124048::func_ov010_020cff44;
Unk_ov010_02124048::StateFunc data_ov010_02129348 = &Unk_ov010_02124048::func_ov010_020cfe0c;
Unk_ov010_02124048::StateFunc data_ov010_02129358 = &Unk_ov010_02124048::func_ov010_020cfdf0;
Unk_ov010_02124048::StateFunc data_ov010_02129360 = &Unk_ov010_02124048::func_ov010_020cfb84;

s32 Unk_ov010_02124048::onDestroy()
{
	this->collider.unlink();
	return 1;
}

void Unk_ov010_02124048::pendingDestroy()
{
}

s32 Unk_ov010_02124048::onRender()
{
	Vec3_32 position = this->position;
	Vec3_16 rotation = this->rotation;
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
	s32 offsetY;
	u8 priority;
	u32 sprite = data_ov010_02121488[this->_4f0];
	if (sprite == 0) {
		sprite = data_ov010_0212944c;
	}
	offsetY = this->_3f4.y << 3;
	priority = 0x10;
	if (this->_4f4 == 1) {
		offsetY = 0x8000;
		priority = 0;
	}
	drawSprite(data_ov011_0212f180[sprite], position.x, position.y + offsetY, priority, 0, 0, &this->_3f4, this->_502, 0, 0);
	return 1;
}

s32 Unk_ov010_02124048::onUpdate()
{
	if ((this->collider._64 & 0x20000000) != 0) {
		Base::destroy();
		return 1;
	}
	this->func_ov010_020d08b0();
	this->collider.updatePosition();
	this->_413 = 0;
	this->_405[0] = -1;
	this->_405[1] = -1;
	this->_407[0] = -1;
	this->_407[1] = -1;
	this->func_ov010_020d0490();
	this->_3ca = 0;
	return 1;
}

s32 Unk_ov010_02124048::onCreate()
{
	u32 settings = this->settings;
	this->_4c4.x = this->position.x;
	this->_4c4.y = this->position.y;
	this->_4c4.z = this->position.z;
	this->_41a = 0;
	this->_4ec = settings & 0x1f;
	this->_4f0 = (settings >> 5) & 7;
	this->_4f4 = (settings >> 8) & 3;
	this->direction = this->settings >> 31;
	this->_4e8 = settings & 0x8000;
	this->_50f = (settings >> 18) & 3;
	this->activeSize.x = 0x10;
	this->activeSize.y = 0x10;
	this->viewOffset.x = 0;
	this->viewOffset.y = 8;
	this->renderSize.x = 0x10;
	this->renderSize.y = 0x10;
	this->_3d3 = (settings >> 24) & 3;
	this->_3dd = 1;
	this->_50c = data_ov000_020cac8c;
	this->_50e = (settings >> 16) & 3;
	this->linked_player = this->_50e;
	if ((settings & 0x800000) != 0) {
		this->_4f0 = 8;
	}
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->_50e);
	s32 distance = player->position.x - this->position.x;
	this->_509 = 1;
	if (distance >= 0x8000) {
		this->_509 = 0;
	}
	this->collisionMgr.func_ov000_020ab010(this, NULL, data_ov010_0212144c, NULL, 0);
	this->collisionMgr._25e = this->_50e;
	this->position.x += 0x8000;
	this->position.y -= 0x10000;
	this->_400 = this->position.y;
	this->_50b = 2;
	this->_502 = 0;
	this->_4f8 = 0;
	this->_4fe = 0;
	this->_508 = 0;
	func_ov010_020cee6c(this);
	this->_412 = 1;
	if (this->_4ec == 2 || this->_4ec == 4) {
		func_02012398(0x16c, &this->position);
		this->func_ov010_020d06a8();
		if (this->_4ec != 2) {
			this->_2cc = 8;
		}
	} else if (this->_4ec == 0x11) {
		this->func_ov010_020d052c();
		this->_4ec = 0xf;
	} else if (this->_4ec == 0x1a) {
		this->_4f8 = 5;
		this->_4ec = 0xf;
	}
	u8 downward = 0;
	if (data_ov010_02124020[this->_4ec] != 0 && this->_50f == 3) {
		downward++;
	}
	if (downward) {
		this->collisionMgr.func_ov000_020ab010(this, data_ov010_02121440, NULL, NULL, 0);
		this->func_ov010_020d08f8(&data_ov010_02129348);
	} else if (this->_4f4 == 1) {
		this->func_ov010_020d08f8(&data_ov010_02129360);
	} else {
		this->func_ov010_020d08f8(&data_ov010_02129350);
	}
	this->scale.set(0x1000);
	if (this->_50f == 3) {
		this->_418 = 1;
	}
	this->_4b4.x = this->scale.x;
	this->_4b4.y = this->scale.y;
	this->_4b4.z = this->scale.z;
	this->_488._10 = (void *)func_ov010_020cf290;
	this->_488._14 = (void *)func_ov010_020cf194;
	this->_488._18 = NULL;
	this->_488.left = -0x8000;
	this->_488.top = 0x10000;
	this->_488.right = 0x8000;
	this->_488.bottom = 0;
	this->collider.init(this, (Collider **)&this->_488, 0, 0, (u32)&this->_4b4);
	this->collider._69 = 0xff;
	this->collider._60 = 0x5002f;
	this->collider.link();
	this->activeCollider.init(this, data_ov010_0212146c, 0);
	this->activeCollider.link();
	Unk_ov010_02124048::onRender();
	return 1;
}

bool Unk_ov010_02124048::func_ov010_020cfb84()
{
	if (this->step == 0) {
		this->step++;
		this->_4d4.x = this->position.x + data_ov010_02121438[this->direction];
		this->_4d4.y = this->position.y;
		this->_504 = 0;
		this->_506 = 0;
		this->_50a = 0;
		this->func_ov010_020cfd10();
		this->_412 = 0;
		this->_500 = 0;
	} else if (this->step != -1) {
		this->func_ov010_020d07e8();
		if (this->_50a == 0) {
			this->_506 += 0x300;
			if (this->_506 >= 0x1000 && this->_500 == 0) {
				this->_500 = 1;
				if (this->_4ec == 0) {
					this->func_ov010_020d030c();
				} else {
					this->func_ov010_020d0288();
				}
			}
			if (this->_506 >= 0x1800) {
				this->_506 = 0x1800;
				this->_50a++;
			}
		} else {
			this->_506 -= 0x300;
			if (this->_506 < 0) {
				this->_506 = 0;
				func_ov000_020af30c(data_ov000_020cad40, (u16)((this->position.x - 0x8000) >> 12), (u16)-((this->_400 + 0x10000) >> 12), 1, this->_41a);
				Base::destroy();
			}
		}
		this->func_ov010_020cfd10();
	}
	return true;
}

void Unk_ov010_02124048::func_ov010_020cfd10()
{
	if (this->direction != 0) {
		this->_504 = this->_506;
		this->_502 = -this->_506;
	} else {
		this->_504 = -0x8000 - this->_506;
		this->_502 = this->_506;
	}
	u16 angle = this->_504;
	this->position.x = this->_4d4.x + _FixedMul(_FixedSinCosTbl[(angle >> 4) * 2 + 1], 0x20000);
	this->position.y = this->_4d4.y + _FixedMul(_FixedSinCosTbl[(angle >> 4) * 2], 0x20000);
}

bool Unk_ov010_02124048::func_ov010_020cfdf0()
{
	if (this->step == 0) {
		this->step++;
	}
	return true;
}

bool Unk_ov010_02124048::func_ov010_020cfe0c()
{
	if (this->step == 0) {
		this->velocity.y = -0x2000;
		this->step++;
		this->_508 = 0;
	} else if (this->step != -1) {
		this->velocity.y += 0x480;
		if (this->velocity.y >= 0x2000) {
			this->velocity.y = 0x2000;
		}
		if (this->velocity.y < 0) {
			this->_3f4.x += 0xe0;
			if (this->_3f4.x >= 0x1480) {
				this->_3f4.x = 0x1480;
			}
		} else {
			this->_412 = 0;
			this->_3f4.x -= 0xe0;
			if (this->_3f4.x <= 0x1000) {
				this->_3f4.x = 0x1000;
			}
		}
		this->_3f4.y = this->_3f4.x;
		this->applyVelocity();
		this->func_ov010_020d07e8();
		this->position.x = this->_4c4.x + 0x8000;
		s32 done = 0;
		if (this->_400 <= this->position.y) {
			this->position.y = this->_400;
			this->_3f4.x = 0x1000;
			this->_3f4.y = 0x1000;
			this->func_ov010_020d0058();
			Base::destroy();
			done = 1;
		}
		if (done == 0 && func_01fff93c(&this->collisionMgr, 0)) {
			this->_508 = 1;
		}
	}
	return true;
}

bool Unk_ov010_02124048::func_ov010_020cff44()
{
	if (this->step == 0) {
		this->velocity.y = 0x2000;
		this->step++;
	} else if (this->step != -1) {
		this->velocity.y -= 0x480;
		if (this->velocity.y <= -0x2000) {
			this->velocity.y = -0x2000;
		}
		if (this->velocity.y > 0) {
			this->_3f4.x += 0xe0;
			if (this->_3f4.x >= 0x1480) {
				this->_3f4.x = 0x1480;
			}
		} else {
			this->_412 = 0;
			this->_3f4.x -= 0xe0;
			if (this->_3f4.x <= 0x1000) {
				this->_3f4.x = 0x1000;
			}
		}
		this->_3f4.y = this->_3f4.x;
		this->applyVelocity();
		this->func_ov010_020d07e8();
		this->collisionMgr.func_ov000_020aa990(0);
		this->position.x = this->_4c4.x + 0x8000;
		if (this->_400 >= this->position.y) {
			this->position.y = this->_400;
			this->_3f4.x = 0x1000;
			this->_3f4.y = 0x1000;
			this->func_ov010_020d0058();
			Base::destroy();
		}
	}
	return true;
}

void Unk_ov010_02124048::func_ov010_020d0058()
{
	u32 tile = this->_4f0;
	if (tile == 1) {
		if (this->_4ec == 0xf && this->_50c != data_ov000_020cac8c) {
			tile = 7;
		}
		if (this->_4ec == 4) {
			if (this->_4fe != 0) {
				u32 settings = this->settings & 0xf0ffff60;
				Vec3_32 position = this->position;
				Actor::spawnActor(0x1f, settings | 8, &position, NULL, NULL, NULL);
			}
			this->_4ec = 0xf;
			tile = 6;
		} else if (this->_4ec == 2) {
			this->_4ec = 0xf;
			tile = 0;
		} else if (this->_4ec != 0xf) {
			tile = 0;
		}
		if (this->_4e8 != 0) {
			tile = 0;
		}
	}
	if (this->_4f0 == 8) {
		tile = 0;
	}
	func_ov000_020af30c(data_ov000_020cad40, (u16)((this->position.x - 0x8000) >> 12), (u16)-((this->position.y + 0x10000) >> 12), data_ov010_02121458[tile], this->_41a);
	if (this->_4ec == 0xf) {
		return;
	}
	if (this->_4ec == 3) {
		this->func_ov000_0209e264(0, 0x20000, 4);
		return;
	}
	if (this->_4ec == 0x10) {
		func_0201e808(1);
		return;
	}
	if (this->_4ec == 0xd) {
		this->func_ov010_020d0530();
		func_02012398(0x174, &this->position);
		return;
	}
	if (this->_4ec == 0x1e) {
		this->func_ov010_020d03a4();
		return;
	}
	if (this->_4ec == 2 || !this->func_ov010_020d06a8() || this->_4ec == 0xa) {
		return;
	}
	if (this->_4ec == 5) {
		func_02012398(0x175, &this->position);
	} else {
		func_02012398(0x174, &this->position);
	}
}

void Unk_ov010_02124048::func_ov010_020d0288()
{
	Vec3_32 position = this->position;
	position.x += data_ov010_02121420[this->direction];
	position.y += 0x1c000;
	Actor::spawnActor(0x42, (this->direction << 28) | 0xa, &position, NULL, NULL, NULL);
}

void Unk_ov010_02124048::func_ov010_020d030c()
{
	u32 settings = this->settings & 0x80ffff7f;
	Vec3_32 position = this->position;
	position.x += data_ov010_02121428[this->direction];
	position.y += 0xc000;
	Actor::spawnActor(0x1f, settings | 0x40000000, &position, NULL, NULL, NULL);
	func_02012290(0xa2, &this->position);
}

void Unk_ov010_02124048::func_ov010_020d03a4()
{
	Vec3_32 position = this->position;
	Vec3_32 effectPosition = this->position;
	u8 index = this->_50f - 2;
	if ((s8)index < 0) {
		this->_50f = 1;
	}
	effectPosition.y += data_ov010_02121430[index];
	func_02022b64(0x76, &effectPosition);
	func_02022b64(0x77, &effectPosition);
	func_02022b64(0x78, &effectPosition);
	position.y += data_ov010_02121408[index];
	StageEntity::func_ov000_0209c178(0x26, 0, &position);
	func_02012290(0xa2, &this->position);
}

void Unk_ov010_02124048::func_ov010_020d0490()
{
	if (this->_4f8 == 0) {
		return;
	}
	Vec3_32 position = this->_4c4;
	Coin *coin = (Coin *)Actor::spawnActor(0x42, ((this->_4f8 - 1) << 4) | 7, &position, NULL, NULL, NULL);
	if (coin != NULL) {
		coin->func_ov010_020d823c(this->guid);
	}
	this->_4f8--;
}

void Unk_ov010_02124048::func_ov010_020d052c()
{
}

void Unk_ov010_02124048::func_ov010_020d0530()
{
	Vec3_32 position = this->position;
	Vec3_32 effectPosition = this->position;
	u8 index = this->_50f - 2;
	if ((s8)index < 0) {
		this->_50f = 1;
	}
	effectPosition.y += data_ov010_02121410[index];
	func_02022b64(0x76, &effectPosition);
	func_02022b64(0x77, &effectPosition);
	func_02022b64(0x78, &effectPosition);
	position.y += data_ov010_02121418[index];
	StageEntity::func_ov000_0209c178(0x21, 0, &position);
}

bool Unk_ov010_02124048::func_ov010_020d060c(u16 player)
{
	s32 count = StageEntity::func_ov000_0209ece4(this->_4c4.x, this->_4c4.y);
	if (count != 0 && (s32)(u8)count >= 10) {
		this->_4fe = 1;
		return true;
	}
	u32 settings = this->settings & ~0x30000;
	Vec3_32 position = this->position;
	Actor::spawnActor(0x1f, settings | (player << 16), &position, NULL, NULL, NULL);
	return false;
}

bool Unk_ov010_02124048::func_ov010_020d06a8()
{
	u32 settings = this->settings & 0xf0ffff7f;
	Vec3_32 position = this->position;
	if (func_020202a0() == 2 && this->_404 != 0) {
		u32 item = settings & 0x1f;
		if (item == 9 || item == 0xb || item == 0) {
			if (item == 0) {
				s8 powerup = ((PlayerBase *)Game::getPlayer((settings >> 16) & 3))->powerup;
				if (powerup == 1 || powerup == 5 || powerup == 2) {
					return false;
				}
			} else {
				return false;
			}
		}
	}
	if (this->_508 != 0) {
		Actor::spawnActor(0x1f, (settings & 0x8003001f) | 0x30001000, &position, NULL, NULL, NULL);
	} else {
		Actor::spawnActor(0x1f, settings, &position, NULL, NULL, NULL);
	}
	return true;
}

bool Unk_ov010_02124048::func_ov010_020d07e8()
{
	if (this->_413 == 1 && this->_2cc == 0 && this->_4ec == 4 && this->_4fe == 0) {
		s32 player = 0;
		if (this->_407[0] != -1) {
			player = this->_407[0];
		}
		if (this->_407[1] != -1) {
			player = this->_407[1];
		}
		if (!this->func_ov010_020d060c(player)) {
			func_02012398(0x16c, &this->position);
			this->_2cc = 8;
			if (this->velocity.y < 0) {
				this->velocity.y = -this->velocity.y;
			}
		}
	}
	if (this->_3d3 == 2) {
		func_ov010_020ceec8(this);
	} else {
		func_ov010_020cefd0(this);
	}
	return false;
}

void Unk_ov010_02124048::func_ov010_020d08b0()
{
	if (this->state == NULL) {
		this->func_ov010_020d08f8(&data_ov010_02129350);
	}
	(this->*(*this->state))();
}

bool Unk_ov010_02124048::func_ov010_020d08f8(StateFunc *state)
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

void Unk_ov010_02124048::func_ov010_020d0984(ActiveCollider *collider, ActiveCollider *other)
{
	StageEntity *entity = (StageEntity *)other->owner;
	Unk_ov010_02124048 *self = (Unk_ov010_02124048 *)collider->owner;
	if (entity->actorType != 2 || entity->_340 == 5 || entity->object_id == 240) {
		return;
	}
	s32 bottom = entity->activeCollider._74;
	s32 overlap = entity->activeCollider._4c;
	if (bottom < 0) {
		return;
	}
	overlap *= 2;
	if (overlap < 0) {
		overlap = -overlap;
	}
	if (overlap < 0x4000 || entity->_3d4 != 0) {
		return;
	}
	u16 flags = entity->_2c6;
	if ((flags & 1) != 0) {
		entity->_2c6 = flags & ~1;
		u8 combo = self->_3dd;
		if (entity->_3de != 2) {
			if (entity->_3de == 0) {
				self->func_ov000_0209ab90(combo, 0, 0x18000, 0);
			} else {
				self->func_ov000_0209aa04(combo, 0, 0x18000, 0);
			}
		}
		if (combo < 8) {
			combo++;
		}
		self->_3dd = combo;
	}
	entity->_3d4 = 8;
	entity->linkPlayer(self->linked_player);
	entity->collisionType |= 0x80;
	entity->_3e2 = self->isInFrontOfTarget(entity);
}

void Object240::func_ov010_020ceac0()
{
}

void Object240::func_ov010_020ceac4()
{
}

void Object240::func_ov010_020cecc8()
{
}

void Object240::func_ov010_020ceccc()
{
}

void *Object240::create()
{
	return new Unk_ov010_02124048();
}

// 0x02124014
ActorProfile Object240_Profile = { Object240::create, 240, 43, NULL };

extern "C" void func_ov010_020ceac8(s32);

extern "C" void func_ov010_020ceac8(s32 a0)
{
	((FrameCtrl *)(a0 + 0x484))->update();
}
