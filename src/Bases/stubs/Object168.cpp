#include "Object168.hpp"
#include "../Player/PlayerActor.hpp"

extern "C" {
	void func_ov010_020f8f70(void *, s32, s32, s32);
}

extern Mat4x3 data_02085b20;
extern "C" {
	void func_ov010_020f8e78(void *, void *);
}

extern s32 data_ov000_020ca8c0;
extern u32 data_02088bd8;

namespace Nitro
{
u32 Math_func_01ffc6fc(u32, u32);
}

static inline u32 modulo(u32 value, u32 divisor)
{
	return divisor == 0 ? 0 : Nitro::Math_func_01ffc6fc(value & 0x7fffffff, divisor);
}
extern AcConfig data_ov020_02132ec8;
extern u8 data_ov020_02132ea8[];
extern UnkSpeeds_168 data_ov020_02132eb0[];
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

bool Object168::func_ov020_02130a38(u32 arg)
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
	Vec2_32 offset;
	if (this->_8b8) {
		offset.x = this->_8a0;
		offset.y = 0;
	} else {
		offset.x = 0;
		offset.y = this->_8a0;
	}
	this->rotatingPlatform[0].center = Vec2_32(offset.x + 0x1000, offset.y);
	this->rotatingPlatform[1].center = Vec2_32(offset.x + this->_894, offset.y);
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

void Object168::func_ov020_02130a54(Object168 *self, PlayerBase *player)
{
	if (data_ov000_020ca8c0 & 3) {
		return;
	}
	bool isEntity = player->actorType == 2;
	if (isEntity) {
		s32 width = self->_870[0].x;
		width += self->_870[1].x;
		s32 center = self->position.x;
		center += width >> 1;
		if (self->_8b8) {
			center += self->_8a0;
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
	s32 width = self->_870[0].x;
	width += self->_870[1].x;
	s32 center = self->position.x;
	center += width >> 1;
	s32 x = player->position.x;
	if (self->_8b8) {
		center += self->_8a0;
	}
	if (x < center) {
		if (self->_8b6 == 5 || self->_8b6 == 6) {
			if (!isInvincible(player) && player->getShellStatus() != 1) {
				player->virt_25(self, 0, 0x4000, 0);
			}
		}
	} else {
		if (self->_8b6 == 4 || self->_8b6 == 6) {
			if (!isInvincible(player) && player->getShellStatus() != 1) {
				player->virt_25(self, 0, 0x4000, 0);
			}
		}
	}
	if (!self->_8b8) {
		return;
	}
	if (x < center) {
		if (self->_89c < 0) {
			((PlayerActor *)player)->_9c4 |= 4;
		}
	} else {
		if (self->_89c > 0) {
			((PlayerActor *)player)->_9c4 |= 8;
		}
	}
}

void Object168::func_ov020_02130c64(Object168 *self, PlayerBase *player)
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
	if (self->_8b6 == 2 || self->_8b6 == 3) {
		if (!isInvincible(player) && player->getShellStatus() != 1) {
			player->virt_25(self, 0, 0x4000, 0);
		}
	}
	if (self->_8b8) {
		return;
	}
	if (self->_89c < 0) {
		((PlayerActor *)player)->_9c4 |= 2;
	}
}

void Object168::func_ov020_02130d6c(Object168 *self, PlayerBase *player)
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
	if (self->_8b6 == 1 || self->_8b6 == 3) {
		if (!isInvincible(player) && player->getShellStatus() != 1) {
			player->virt_25(self, 0, 0x4000, 0);
		}
	}
	if (self->_8b8) {
		return;
	}
	if (self->_89c > 0) {
		((PlayerActor *)player)->_9c4 |= 1;
	}
}

bool Object168::onUpdate_0()
{
	u8 pinned = data_0208b168._0->_2 & 0x20;
	if (!pinned && this->destroyInactive(0)) {
		return true;
	}
	this->updateState(0);
	if (this->_8a0 < this->_8a8) {
		this->_8a0 = this->_8a8;
	} else if (this->_8a0 > this->_8ac) {
		this->_8a0 = this->_8ac;
	}
	this->func_ov020_02130f1c();
	this->func_ov020_02131044();
	this->func_ov020_02131000();
	{
		Vec2_32 *top = &this->collider.c;
		Vec2_32 start = *top;
		Vec2_32 *bottom = &this->collider.d;
		Vec2_32 end = *bottom;
		if (this->_8b8) {
			start.x = this->_8a0 + this->_870[0].x;
			end.x = this->_8a0 + this->_870[1].x;
		} else {
			start.y = this->_8a0 + this->_870[0].y;
			end.y = this->_8a0 + this->_870[1].y;
		}
		this->collider.initRect(start, end, NULL);
	}
	this->collider.updatePosition();
	return true;
}

s32 Object168::onCreate()
{
	u32 horizontal;
	u32 type;
	u32 width;
	u32 height;
	u32 settings;
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->collisionType = 1;
	this->position.z = 0;
	this->_898 = 0;
	this->_89c = 0;
	this->_8a0 = 0;
	settings = this->settings;
	horizontal = (settings & 0x10000000) >> 28;
	type = (settings & 0x7000000) >> 24;
	this->_8b8 = horizontal;
	this->_8b6 = type;
	width = (settings & 0xf) + 1;
	u32 minimum;
	switch (type) {
	case 4:
	case 5:
		minimum = 3;
		break;
	case 6:
		minimum = 4;
		break;
	default:
		minimum = 2;
		break;
	}
	if (width < minimum) {
		width = minimum;
	}
	s32 right = width << 16;
	this->_8a4 = right;
	height = ((settings & 0xf0) >> 4) + 1;
	switch (type) {
	case 1:
	case 2:
		minimum = 2;
		break;
	case 3:
		minimum = 3;
		break;
	default:
		minimum = 1;
		break;
	}
	if (height < minimum) {
		height = minimum;
	}
	s32 depth = -(s32)height;
	s32 bottom = depth << 16;
	this->func_ov020_021311e0(width, height);
	this->func_ov020_02130f1c();
	this->func_ov020_02131178(type);
	this->func_ov020_021310dc(width);
	this->func_ov020_02131044();
	this->func_ov020_02131084(type);
	this->func_ov020_02130e74(type, width, height);
	s32 columns = width - 2;
	s32 rows = height - 1;
	switch (type) {
	case 1:
	case 2:
		rows--;
		break;
	case 3:
		rows -= 2;
		break;
	case 4:
	case 5:
		columns--;
		break;
	case 6:
		columns -= 2;
		break;
	}
	func_ov010_020f8f70(&this->texture[0], columns, rows, data_ov020_02132ea8[type & 7]);
	this->_828.x = width << 15;
	this->_828.y = depth << 15;
	switch (type) {
	case 1:
		this->_828.y -= 0x8000;
		break;
	case 2:
		this->_828.y += 0x8000;
		break;
	case 4:
		this->_828.x -= 0x8000;
		break;
	case 5:
		this->_828.x += 0x8000;
		break;
	}
	u32 tiles = (settings & 0x7000) >> 12;
	s32 distance = tiles << 16;
	if (settings & 0x8000) {
		distance = -distance;
		this->_8a8 = distance;
		this->_8ac = 0;
	} else {
		this->_8a8 = 0;
		this->_8ac = distance;
	}
	s32 origin = 0;
	this->_834[1]._00 = origin;
	origin += distance;
	this->_834[0]._00 = origin;
	u32 startDelay = (settings & 0xf0000) >> 16;
	u32 endDelay = (settings & 0xf00000) >> 20;
	if (distance < 0) {
		this->_834[0]._08 = (endDelay + 1) << 4;
		this->_834[1]._08 = (startDelay + 1) << 4;
	} else {
		this->_834[0]._08 = (startDelay + 1) << 4;
		this->_834[1]._08 = (endDelay + 1) << 4;
	}
	UnkSpeeds_168 *speeds = &data_ov020_02132eb0[(settings & 0x300) >> 8];
	this->minVelocity.set(0, -speeds->_00, 0);
	if (distance < 0) {
		this->_834[0]._04 = -speeds->_00;
		this->_834[0]._06 = -speeds->_02;
		this->_834[1]._04 = speeds->_00;
		this->_834[1]._06 = speeds->_02;
	} else {
		this->_834[0]._04 = speeds->_00;
		this->_834[0]._06 = speeds->_02;
		this->_834[1]._04 = -speeds->_00;
		this->_834[1]._06 = -speeds->_02;
	}
	u32 steps;
	u32 pause;
	pause = speeds->_05;
	steps = tiles - 1;
	pause = steps * pause;
	this->_8b0 = pause;
	this->_8b5 = speeds->_04;
	this->_8b2 = 0;
	this->_8b7 = 0;
	this->_890 = &this->_834[this->_8b7];
	this->updateFunction = NULL;
	if (tiles) {
		this->func_ov020_02130428();
	} else {
		this->switchState(&Object168::func_ov020_02130a38, 0);
	}
	this->_528.x = right >> 1;
	this->_528.y = bottom >> 1;
	this->_528.halfWidth = right >> 1;
	this->_528.halfHeight = -bottom >> 1;
	if (this->_8b8) {
		this->renderSize.x = (tiles << 5) + 0x100;
		this->renderSize.y = 0x100;
	} else {
		this->renderSize.x = 0x100;
		this->renderSize.y = (tiles << 5) + 0x100;
	}
	if (horizontal) {
		this->collider.initEx(this, this->_8a0 + this->_870[0].x, this->_870[0].y, this->_8a0 + this->_870[1].x, this->_870[1].y, Object168::func_ov020_02130d6c, Object168::func_ov020_02130c64, Object168::func_ov020_02130a54, 0, 255, NULL);
	} else {
		this->collider.initEx(this, this->_870[0].x, this->_8a0 + this->_870[0].y, this->_870[1].x, this->_8a0 + this->_870[1].y, Object168::func_ov020_02130d6c, Object168::func_ov020_02130c64, Object168::func_ov020_02130a54, 0, 255, NULL);
	}
	this->collider._6b = 2;
	switch ((settings & 0x60000000) >> 29) {
	case 1:
		this->collider._6a = 0xa0;
		break;
	case 2:
		this->collider._6a = 0x40;
		break;
	}
	this->collider.link();
	return 1;
}

void Object168::func_ov020_02130428()
{
	u32 sustain = this->_8b0;
	u32 ramp = this->_8b5;
	u32 time = modulo(data_02088bd8, sustain * 2 + ramp * 4 + this->_834[0]._08 + this->_834[1]._08);
	UnkMotion_168 *motion;
	s32 accel;
	s32 offset;
	u32 start;
	u32 end;
	u32 base;
	u32 hold;
	motion = this->_890;
	accel = motion->_06;
	offset = 0;
	start = 0;
	end = ramp;
	if (time < end) {
		s32 elapsed = time;
		s32 speed = accel * elapsed;
		s32 distance = elapsed * speed;
		this->_8b2 = ramp - elapsed;
		this->_89c = speed;
		this->_8a0 += distance >> 1;
		this->switchState(&Object168::func_ov020_02130974, 0);
		return;
	}
	offset += (ramp * (accel * ramp)) >> 1;
	start = end;
	if (sustain != 0) {
		end = start + sustain;
		if (time < end) {
			s32 elapsed = time - start;
			this->_8b2 = sustain - elapsed;
			this->_8a0 += this->_890->_04 * elapsed + offset;
			this->switchState(&Object168::func_ov020_021308e0, 0);
			return;
		}
		start = end;
		offset += motion->_04 * sustain;
	}
	base = end + ramp;
	if (time < base) {
		s32 elapsed = time - start;
		s32 change = accel * elapsed;
		this->_8b2 = ramp - elapsed;
		s32 distance = elapsed * change;
		s32 speed = this->_890->_04;
		this->_89c = speed - change;
		this->_8a0 += speed * elapsed - (distance >> 1) + offset;
		this->switchState(&Object168::func_ov020_0213083c, 0);
		return;
	}
	hold = motion->_08;
	end = base + hold;
	if (time < end) {
		this->_8b2 = hold - (time - base);
		this->switchState(&Object168::func_ov020_0213078c, 0);
		return;
	}
	base = end;
	this->_8a0 = motion->_00;
	this->_8b7 = 1;
	this->_890 = &this->_834[this->_8b7];
	motion = this->_890;
	accel = motion->_06;
	offset = 0;
	start = base;
	end = base + ramp;
	if (time < end) {
		s32 elapsed = time - base;
		s32 speed = accel * elapsed;
		s32 distance = elapsed * speed;
		this->_8b2 = ramp - elapsed;
		this->_89c = speed;
		this->_8a0 += distance >> 1;
		this->switchState(&Object168::func_ov020_02130974, 0);
		return;
	}
	offset += (ramp * (accel * ramp)) >> 1;
	start = end;
	if (sustain != 0) {
		end = start + sustain;
		if (time < end) {
			s32 elapsed = time - start;
			this->_8b2 = sustain - elapsed;
			this->_8a0 += this->_890->_04 * elapsed + offset;
			this->switchState(&Object168::func_ov020_021308e0, 0);
			return;
		}
		start = end;
		offset += motion->_04 * sustain;
	}
	base = end + ramp;
	if (time < base) {
		s32 elapsed = time - start;
		s32 change = accel * elapsed;
		this->_8b2 = ramp - elapsed;
		s32 distance = elapsed * change;
		s32 speed = this->_890->_04;
		this->_89c = speed - change;
		this->_8a0 += speed * elapsed - (distance >> 1) + offset;
		this->switchState(&Object168::func_ov020_0213083c, 0);
		return;
	}
	hold = motion->_08;
	u32 remaining = hold - (time - base);
	if (remaining == 0) {
		remaining = 1;
	}
	this->_8b2 = remaining;
	this->switchState(&Object168::func_ov020_0213078c, 0);
}
