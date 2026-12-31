#include "Object198.hpp"
#include "GeometryPorts.hpp"
#include "../Player/PlayerActor.hpp"

extern "C" void func_0201bd60(void *, void *, s32, s32, s32, s32, s32, s32, s32, void *);
extern "C" bool func_0201c080(void *);

extern u8 data_02085b20;
extern s16 data_ov088_02181cb8[];
extern s32 data_ov088_02181cc0[2];
extern s32 data_ov088_02181cc8[2];

extern "C" bool func_0201c01c(void *);

extern u8 data_ov010_0212acf0[];
extern "C" void func_ov010_020f5f38(void *, void *, u32, u32, u32);
extern "C" void func_ov010_020f5ddc(const Vec3_32 *, void *, s32);
extern "C" void func_ov010_020f5d4c(void *);
extern "C" void func_ov088_0217f734(StageEntity *);

bool Object198::loadResources()
{
	Object198Sprite::loadResources();
	return true;
}

s32 Object198::onDestroy()
{
	if (this->_4c4 != 0) {
		this->_4d1 = 1;
		return 0;
	}
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

bool Object198::onHeapCreated()
{
	return this->sprite.load();
}

void *Object198::create()
{
	return new Object198();
}

// 0x021822e0
ActorProfile Object198_Profile = { Object198::create, 198, 245, Object198::loadResources };

bool Object198::switchState(StateFunction function, u32 arg)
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

void Object198::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

static inline void addVectors(Vec3_32 *a, Vec3_32s *b, Vec3_32 *result)
{
	Nitro::Math_AddVec3_32s(a, b, result);
}

extern "C" void func_ov088_0217f734(StageEntity *self)
{
	Vec3_32 *source = &self->position;
	Vec3_32 position(*source);
	Vec3_32 *center = &self->centerOffset;
	Vec3_32 offset(*center);
	self->_3e4 = 1;
	for (s32 i = 0; i < func_020202a0(); i++) {
		PlayerActor *player = (PlayerActor *)Game::getPlayer(i);
		if (player && player->linkedActor == self) {
			player->func_ov011_0212bde0(self);
		}
	}
	addVectors(&position, &offset, &position);
	func_02022220(&position);
	func_02012398(112, &position);
	self->destroy(1);
	self->func_ov000_0209ab90(1, 0, 0x18000, data_02085a7c);
}

s32 Object198::onRender()
{
	if (this->lifetimeMode != 0 && this->remainingTime < 128 && ((this->remainingTime >> 2) & 1)) {
		return 1;
	}
	Vec3_32 position(this->position);
	Vec3_16 rotation(this->rotation);
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	this->sprite.render(Vec3_32(position.x & -0x1000, position.y & -0x1000, position.z), rotation.z);
	if (data_02085a98 == 1) {
		if (position.x >> 19) {
			position.x -= 0x100000;
		} else {
			position.x += 0x100000;
		}
		Nitro::func_02062418(&data_02085b20);
		this->sprite.render(Vec3_32(position.x & -0x1000, position.y & -0x1000, position.z), rotation.z);
	}
	return 1;
}

bool Object198::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	if (this->lifetimeMode != 0 && this->remainingTime <= 0) {
		Base::destroy();
		if (this->_3d8) {
			*this->_3d8 = 0;
		}
		return true;
	}
	this->updateState(0);
	this->rotatingPlatform.angle = this->rotation.z;
	RotatingPlatform *platform = &this->rotatingPlatform;
	platform->update();
	return true;
}

s32 Object198::onCreate()
{
	u32 startMode;
	u32 settings;

	this->_4c4 = 0;
	func_0201bd60(&this->rotatingPlatform, this, 0, 0, 0x8000, 0x3c000, -0x3c000, 0, 0, NULL);
	settings = this->settings;
	if ((settings & 0x100000) && data_02085a1c == 0) {
		return 0;
	}
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->collisionType = 1;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0;
	this->activeSize.x = 0x70;
	this->activeSize.y = 0x10;
	this->renderSize.x = 0x70;
	this->renderSize.y = 0x10;
	this->rotation.z = 0;
	this->sprite.init();
	func_0201c080(&this->rotatingPlatform);
	this->verticalMode = settings & 3;
	this->rising = 0;
	startMode = (settings & 0x30) >> 4;
	switch (startMode) {
	case 0:
		this->startPlayers = 1;
		break;
	case 1:
		this->startPlayers = func_020202a0();
		break;
	}
	this->_4c4 = settings & 0x100;
	this->_4d1 = 0;
	u32 lifetimeMode = (settings & 0x3000) >> 12;
	this->lifetimeMode = lifetimeMode;
	switch (lifetimeMode) {
	case 2:
		this->requiredPlayers = 1;
		break;
	case 3:
		this->requiredPlayers = func_020202a0();
		break;
	}
	u32 duration = (settings & 0xf0000) >> 16;
	if (duration == 0) {
		duration = 5;
	}
	s16 lifetime = duration << 6;
	this->lifetime = lifetime;
	this->remainingTime = lifetime;
	this->inputCooldown = 0;
	this->riseTimer = 0;
	this->updateFunction = NULL;
	if (startMode == 2) {
		this->switchState(&Object198::func_ov088_0217fd2c, 0);
	} else {
		this->switchState(&Object198::func_ov088_02180038, 0);
	}
	return 1;
}

static inline s32 clamp(s32 value, s32 min, s32 max)
{
	if (value < min) {
		return min;
	}
	if (value > max) {
		return max;
	}
	return value;
}

bool Object198::func_ov088_0217fc88(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->sprite.frames[0] = 4;
		switch (this->verticalMode) {
		case 0:
			this->sprite.frames[3] = 8;
			break;
		case 1:
			this->sprite.frames[3] = 2;
			break;
		case 2:
			this->sprite.frames[3] = this->rising * 2 + 8;
			break;
		}
		this->sprite.frames[6] = 6;
	} else if (this->updateStep != -1) {
		this->func_ov088_0218010c(0);
	}
	return true;
}

bool Object198::func_ov088_0217fd2c(u32)
{
	s32 tilt;
	u32 jumped;
	u32 inputs;
	if (this->updateStep == 0) {
		this->updateStep++;
		this->sprite.frames[0] = 3;
		switch (this->verticalMode) {
		case 0:
			this->sprite.frames[3] = 7;
			break;
		case 1:
			this->sprite.frames[3] = 1;
			break;
		case 2:
			this->sprite.frames[3] = this->rising * 2 + 7;
			break;
		}
		this->sprite.frames[6] = 5;
	} else if (this->updateStep != -1) {
		s32 players = this->func_ov088_02180168(&tilt, &jumped, &inputs);
		if (tilt < 0) {
			this->sprite.frames[0] = 3;
			this->sprite.frames[6] = 6;
		} else if (tilt > 0) {
			this->sprite.frames[0] = 4;
			this->sprite.frames[6] = 5;
		} else {
			this->sprite.frames[0] = 4;
			this->sprite.frames[6] = 6;
		}
		switch (this->lifetimeMode) {
		case 1:
			this->remainingTime--;
			break;
		case 2:
		case 3:
			if (players < this->requiredPlayers) {
				this->remainingTime--;
			} else {
				this->remainingTime = this->lifetime;
			}
			break;
		}
		s32 speed;
		if (inputs & 2) {
			speed = 0;
		} else {
			speed = clamp((s32)(((s64)tilt * data_ov088_02181cb8[players] + 0x800) >> 12), -0x4000, 0x4000);
		}
		this->position.x += speed;
		switch (this->verticalMode) {
		case 0:
			this->position.y += 0x400;
			break;
		case 1:
			this->position.y -= 0x400;
			break;
		case 2:
			if (inputs & 1) {
				this->rising = 1;
				this->riseTimer = 120;
			} else if (jumped && this->rising) {
				this->rising = 0;
				this->riseTimer = 0;
			}
			if (this->riseTimer != 0) {
				this->riseTimer--;
				if (this->riseTimer == 0) {
					this->rising = 0;
				}
			}
			this->sprite.frames[3] = data_ov088_02181cc0[this->rising & 1];
			this->position.y += data_ov088_02181cc8[this->rising];
			break;
		}
		if (!(inputs & 2)) {
			this->func_ov088_0218010c(-speed >> 2);
		}
		s32 top = func_0201f184(this->_2be, NULL)->y << 12;
		top = -top;
		top -= 0x80000;
		if (this->position.y >= top) {
			this->position.y = top;
			this->switchState(&Object198::func_ov088_0217fc88, 0);
		}
	}
	return true;
}

bool Object198::func_ov088_02180038(u32)
{
	s32 tilt;
	u32 jumped;
	u32 inputs;
	if (this->updateStep == 0) {
		this->updateStep++;
		this->sprite.frames[0] = 4;
		switch (this->verticalMode) {
		case 0:
			this->sprite.frames[3] = 8;
			break;
		case 1:
			this->sprite.frames[3] = 2;
			break;
		case 2:
			this->sprite.frames[3] = this->rising * 2 + 8;
			break;
		}
		this->sprite.frames[6] = 6;
	} else if (this->updateStep != -1) {
		if (this->func_ov088_02180168(&tilt, &jumped, &inputs) >= this->startPlayers) {
			this->switchState(&Object198::func_ov088_0217fd2c, 0);
		}
	}
	return true;
}

void Object198::func_ov088_0218010c(s16 target)
{
	s16 angle = this->rotation.z;
	if ((s16)(target - angle) < 0) {
		angle -= 0x100;
		if ((s16)(target - angle) > 0) {
			angle = target;
		}
	} else {
		angle += 0x100;
		if ((s16)(target - angle) < 0) {
			angle = target;
		}
	}
	this->rotation.z = angle;
}

s32 Object198::func_ov088_02180168(s32 *tilt, u32 *jumped, u32 *inputs)
{
	s32 players = 0;
	*jumped = 0;
	*tilt = 0;
	*inputs = 0;
	u8 cooldown = this->inputCooldown;
	for (PlatformManager *manager = this->rotatingPlatform.manager; manager; manager = manager->next) {
		PlayerActor *player = (PlayerActor *)manager->owner;
		if (player->actorType == 1) {
			*tilt += manager->_28 - 0x3c000;
			players++;
			if (!this->rising && (player->_788 & 2)) {
				cooldown = 30;
				*inputs |= 1;
			}
			if (player->_788 & 0xc00) {
				*inputs |= 2;
			}
			if (cooldown == 0 && (player->_778 & 0x800000)) {
				cooldown = 30;
				*jumped = 1;
			}
		} else if (player->actorType == 2) {
			StageEntity *entity = (StageEntity *)player;
			if (entity->collisionMgr.func_ov000_020aa990(0)) {
				entity->_3ee = ((manager->_28 - 0x3c000) >> 31) & 1;
				func_ov088_0217f734(entity);
			}
		}
	}
	if (cooldown != 0) {
		this->inputCooldown = cooldown - 1;
	}
	return players;
}

void Object198Sprite::loadResources()
{
	FS::Cache::loadFile(0x4ac, false);
}

bool Object198Sprite::load()
{
	if (this->texture.load(FS::Cache::getFile(0x4ac))) {
		return true;
	}
	return false;
}

void Object198Sprite::init()
{
	u8 *frame = this->frames;
	u8 *end = frame + 7;
	do {
		*frame++ = 0;
	} while (frame < end);
	func_ov010_020f5f38(&this->texture, this->parameters, 0, 0, 9);
}

void Object198Sprite::render(const Vec3_32 &position, u16 angle)
{
	func_ov010_020f5ddc(&position, data_ov010_0212acf0, angle);
	u8 *frame = this->frames;
	u8 *end = frame + 7;
	s16 x = -0xe00;
	func_ov010_020f5d4c(this->parameters[*frame]);
	beginQuads();
	textureCoord(0);
	vertex(x, 0x200, 0);
	textureCoord(0x1000000);
	vertexXY(x, -0x200);
	x += 0x400;
	textureCoord(0x1000100);
	vertexXY(x, -0x200);
	textureCoord(0x100);
	vertexXY(x, 0x200);
	endVertices();
	frame++;
	do {
		func_ov010_020f5d4c(this->parameters[*frame]);
		beginQuads();
		textureCoord(0);
		vertexXY(x, 0x200);
		textureCoord(0x1000000);
		vertexXY(x, -0x200);
		x += 0x400;
		textureCoord(0x1000100);
		vertexXY(x, -0x200);
		textureCoord(0x100);
		vertexXY(x, 0x200);
		endVertices();
		frame++;
	} while (frame < end);
}
