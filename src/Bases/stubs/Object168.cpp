#include "Object168.hpp"
#include "../Player/PlayerActor.hpp"

extern Mat4x3 data_02085b20;
extern "C" {
	void func_ov010_020f8e78(void *, void *);
}

extern s32 data_ov000_020ca8c0;
extern AcConfig data_ov020_02132ec8;
extern AcConfig data_ov020_02132ee4;
extern "C" Vec2_32 func_02045ff4(Vec2_32 *, s32 *);

static inline bool isInvincible(PlayerBase *player)
{
	return player->_79c != 0 || player->_7c1 != 0;
}

extern "C" bool func_0201bd60(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32);

extern "C" bool func_ov010_020f9620(void *);

extern "C" void func_ov010_020f966c();

bool Object168::loadResources()
{
	func_ov010_020f966c();
	return true;
}

bool Object168::func_ov020_02130a38()
{
	if (this->updateStep == 0) {
		this->updateStep++;
	}
	return true;
}

s32 Object168::onDestroy()
{
	this->collider.unlink();
	this->func_ov020_02130ee0();
	this->func_ov020_02130fc4();
	return 1;
}

bool Object168::onHeapCreated()
{
	return func_ov010_020f9620(&this->texture[0]);
}

void Object168::func_ov020_021310dc(u32 arg0)
{
	this->func_ov020_02131168(arg0);
	func_0201bd60(&this->rotatingPlatform[0], this, 0x1000, 0, 0, 0, -0x8000, 0, 0, 0);
	func_0201bd60(&this->rotatingPlatform[1], this, this->_894, 0, 0, 0x8000, 0, 0, 0, 0);
}

void *Object168::create()
{
	return new Object168();
}

// 0x02133090
ActorProfile Object168_Profile = { Object168::create, 168, 207, Object168::loadResources };

bool Object168::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)(arg);
	}
	return true;
}

void Object168::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object168::func_ov020_0212fb10()
{
	s32 x = this->position.x + this->_870[1].x;
	if (this->_8b8) {
		x += this->_8a0;
	}
	return x;
}

s32 Object168::func_ov020_0212fb34()
{
	s32 x = this->position.x + this->_870[0].x;
	if (this->_8b8) {
		x += this->_8a0;
	}
	return x;
}

bool Object168::_01()
{
	if (this->_3e9) {
		return false;
	}
	if (this->_340 == 5) {
		return false;
	}
	Vec3_32 position = this->position;
	if (this->_8b8) {
		position.x += this->_8a0;
	} else {
		position.y += this->_8a0;
	}
	if (func_0200ae9c(&position, &this->_528, data_02085a7c)) {
		return true;
	}
	return false;
}

s32 Object168::onRender()
{
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	Vec3_32 position = this->position;
	Actor::wrapPosition((u32)&position, 0, 1);
	if (this->_8b8) {
		position.x += this->_8a0;
	} else {
		position.y += this->_8a0;
	}
	position.x += this->_828.x;
	position.y += this->_828.y;
	position.x += 0x800;
	position.y += 0x800;
	position.z += 0x800;
	position.x &= -0x1000;
	position.y &= -0x1000;
	func_ov010_020f8e78(&this->texture[0], &position);
	return 1;
}

bool Object168::func_ov020_0213078c(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->_89c = 0;
		this->_8a0 = this->_890->_00;
	} else if (this->updateStep == -1) {
		s32 index = (this->_8b7 + 1) & 1;
		this->_8b7 = index;
		this->_890 = &this->_834[index];
	} else {
		this->_8b2--;
		if (this->_8b2 == 0) {
			this->_8b2 = this->_8b5;
			this->switchState(&Object168::func_ov020_02130974, 0);
		}
	}
	return true;
}

bool Object168::func_ov020_0213083c(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->_898 = -this->_890->_06;
	} else if (this->updateStep != -1) {
		this->_89c += this->_898;
		this->_8a0 += this->_89c;
		this->_8b2--;
		if (this->_8b2 == 0) {
			this->_8b2 = this->_890->_08;
			this->switchState(&Object168::func_ov020_0213078c, 0);
		}
	}
	return true;
}

bool Object168::func_ov020_021308e0(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->_89c = this->_890->_04;
		this->_898 = 0;
	} else if (this->updateStep != -1) {
		this->_8a0 += this->_89c;
		this->_8b2--;
		if (this->_8b2 == 0) {
			this->_8b2 = this->_8b5;
			this->switchState(&Object168::func_ov020_0213083c, 0);
		}
	}
	return true;
}

bool Object168::func_ov020_02130974(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->_898 = this->_890->_06;
	} else if (this->updateStep != -1) {
		this->_89c += this->_898;
		this->_8a0 += this->_89c;
		this->_8b2--;
		if (this->_8b2 == 0) {
			if (this->_8b0) {
				this->_8b2 = this->_8b0;
				this->switchState(&Object168::func_ov020_021308e0, 0);
			} else {
				this->_8b2 = this->_8b5;
				this->switchState(&Object168::func_ov020_0213083c, 0);
			}
		}
	}
	return true;
}

void Object168::func_ov020_02130e74(u32 type, u32 width, u32 height)
{
	this->_870[0].x = 0x1000;
	this->_870[0].y = 0;
	this->_870[1].x = (width << 16) - 0x2000;
	this->_870[1].y = (-(s32)height << 16) + 0x1000;
	if (type == 1 || type == 3) {
		this->_870[0].y -= 0x1000;
	}
	if (type == 2 || type == 3) {
		this->_870[1].y += 0x10000;
	}
}

void Object168::func_ov020_02130ee0()
{
	ActiveCollider *activeCollider = this->_538;
	ActiveCollider *end = &this->_538[3];
	do {
		activeCollider->unlink();
		activeCollider++;
	} while (activeCollider < end);
}

void Object168::func_ov020_02130f1c()
{
	Vec2_32 offset;
	if (this->_8b8) {
		s32 x = this->_8a0;
		offset.y = 0;
		offset.x = x;
	} else {
		s32 y = this->_8a0;
		offset.x = 0;
		offset.y = y;
	}
	for (s32 i = 0; i < 3; i++) {
		Vec2_32 center;
		center = func_02045ff4(&offset, &this->_84c[i].x);
		s32 x = center.x;
		s32 y = center.y;
		this->_538[i].rect.x = x;
		this->_538[i].rect.y = y;
	}
}

void Object168::func_ov020_02130fc4()
{
	RotatingPlatform *platform = this->rotatingPlatform;
	RotatingPlatform *end = &this->rotatingPlatform[2];
	do {
		platform->unlink();
		platform++;
	} while (platform < end);
}

void Object168::func_ov020_02131000()
{
	RotatingPlatform *platform = this->rotatingPlatform;
	RotatingPlatform *end = &this->rotatingPlatform[2];
	do {
		platform->update();
		platform++;
	} while (platform < end);
}

void Object168::func_ov020_02131044()
{
	s32 x;
	s32 y;
	if (this->_8b8) {
		x = this->_8a0;
		y = 0;
	} else {
		x = 0;
		y = this->_8a0;
	}
	this->rotatingPlatform[0].center.x = x + 0x1000;
	this->rotatingPlatform[0].center.y = y;
	this->rotatingPlatform[1].center.x = x + this->_894;
	this->rotatingPlatform[1].center.y = y;
}

void Object168::func_ov020_02131084(u32 type)
{
	if (type == 5 || type == 6) {
		this->rotatingPlatform[0].link();
	}
	if (type == 4 || type == 6) {
		this->rotatingPlatform[1].link();
	}
}

void Object168::func_ov020_02131168(u32 width)
{
	this->_894 = (width << 16) - 0x1000;
}

void Object168::func_ov020_02131178(u32 type)
{
	if (type == 1 || type == 3) {
		this->_538[0].link();
		this->_538[1].link();
	}
	if (type == 2 || type == 3) {
		this->_538[2].link();
	}
}

void Object168::func_ov020_021311e0(u32 width, u32 height)
{
	this->func_ov020_0213127c(width, height);
	this->_538[0].init(this, data_ov020_02132ec8, 0);
	this->_538[1].init(this, data_ov020_02132ec8, 0);
	AcConfig config = data_ov020_02132ee4;
	config.rect.halfWidth = width << 15;
	this->_538[2].init(this, config, 0);
}

void Object168::func_ov020_0213127c(u32 width, u32 height)
{
	this->_84c[0].x = 0x5000;
	this->_84c[0].y = -0x9000;
	this->_84c[1].x = (width << 16) - 0x6000;
	this->_84c[1].y = -0x9000;
	this->_84c[2].x = width << 15;
	this->_84c[2].y = (-(s32)height << 16) + 0x9000;
}

void Object168::func_ov020_021312c8(ActiveCollider *self, ActiveCollider *other)
{
	Object168 *object;
	PlayerBase *player = (PlayerBase *)other->owner;
	object = (Object168 *)self->owner;
	if (player->actorType != 1) {
		return;
	}
	if (object->playerCollision(self, other)) {
		return;
	}
	if (self->_3c > 0x4000 || self->_3c < -0x4000) {
		object->damagePlayer(self, player);
	} else {
		player->func_ov011_0212bdb8(-self->_3c * 2);
		player->velH = 0;
	}
}

void Object168::func_ov020_02130a54(PlayerBase *player)
{
	if (data_ov000_020ca8c0 & 3) {
		return;
	}
	bool isEntity = player->actorType == 2;
	if (isEntity) {
		s32 center = this->position.x + ((this->_870[0].x + this->_870[1].x) >> 1);
		if (this->_8b8) {
			center += this->_8a0;
		}
		if (player->position.x < center) {
			player->_2bf |= 2;
		} else {
			player->_2bf |= 1;
		}
		return;
	}
	bool isPlayer = player->actorType == 1;
	if (!isPlayer) {
		return;
	}
	s32 center = this->position.x + ((this->_870[0].x + this->_870[1].x) >> 1);
	s32 x = player->position.x;
	if (this->_8b8) {
		center += this->_8a0;
	}
	if (x < center) {
		if (this->_8b6 == 5 || this->_8b6 == 6) {
			if (!isInvincible(player) && player->getShellStatus() != 1) {
				player->virt_25(this, 0, 0x4000, 0);
			}
		}
	} else {
		if (this->_8b6 == 4 || this->_8b6 == 6) {
			if (!isInvincible(player) && player->getShellStatus() != 1) {
				player->virt_25(this, 0, 0x4000, 0);
			}
		}
	}
	if (!this->_8b8) {
		return;
	}
	if (x < center) {
		if (this->_89c < 0) {
			((PlayerActor *)player)->_9c4 |= 4;
		}
	} else {
		if (this->_89c > 0) {
			((PlayerActor *)player)->_9c4 |= 8;
		}
	}
}

void Object168::func_ov020_02130c64(PlayerBase *player)
{
	if (data_ov000_020ca8c0 & 3) {
		return;
	}
	bool isEntity = player->actorType == 2;
	if (isEntity) {
		player->_2bf |= 8;
		return;
	}
	bool isPlayer = player->actorType == 1;
	if (!isPlayer) {
		return;
	}
	if (this->_8b6 == 2 || this->_8b6 == 3) {
		if (!isInvincible(player) && player->getShellStatus() != 1) {
			player->virt_25(this, 0, 0x4000, 0);
		}
	}
	if (this->_8b8) {
		return;
	}
	if (this->_89c < 0) {
		((PlayerActor *)player)->_9c4 |= 2;
	}
}

void Object168::func_ov020_02130d6c(PlayerBase *player)
{
	if (data_ov000_020ca8c0 & 3) {
		return;
	}
	bool isEntity = player->actorType == 2;
	if (isEntity) {
		player->_2bf |= 4;
		return;
	}
	bool isPlayer = player->actorType == 1;
	if (!isPlayer) {
		return;
	}
	if (this->_8b6 == 1 || this->_8b6 == 3) {
		if (!isInvincible(player) && player->getShellStatus() != 1) {
			player->virt_25(this, 0, 0x4000, 0);
		}
	}
	if (this->_8b8) {
		return;
	}
	if (this->_89c > 0) {
		((PlayerActor *)player)->_9c4 |= 1;
	}
}
