#include "Object192.hpp"
#include "../Player/PlayerActor.hpp"

extern Mat4x3 data_02085b20;
extern const AcConfig data_ov049_02147f5c;
extern "C" {
	void func_ov049_02147094(void *, s32);
	void func_ov049_021470bc(void *, void *);
	bool func_ov010_020dae94(void *);
	void func_ov049_02147174(void *, s32, s32, s32);
	void func_02022134(s32, void *);
}

extern "C" bool func_0201c01c(void *);
extern "C" bool func_0201c080(void *);

extern "C" bool func_ov049_021471a0(void *);

extern "C" bool func_ov010_020daecc();
extern "C" void func_ov049_021471c4();

s32 Object192::onDestroy()
{
	this->func_ov049_02147ce4();
	return 1;
}

void Object192::func_ov049_02147ea8()
{
}

bool Object192::loadResources()
{
	func_ov049_021471c4();
	return func_ov010_020daecc();
}

bool Object192::func_ov049_021478a0(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1 && !this->func_ov049_02147a7c()) {
		this->func_ov049_02147bac(this->_590);
	}
	return true;
}

void Object192::damagePlayer(ActiveCollider *, PlayerBase *)
{
	this->_59d = 1;
}

bool Object192::onHeapCreated()
{
	return func_ov049_021471a0(&this->texturePair);
}

void Object192::func_ov049_02147ce4()
{
	RotatingPlatform *platforms = this->rotatingPlatform;
	func_0201c01c(&platforms[0]);
	func_0201c01c(&platforms[1]);
	func_0201c01c(&platforms[2]);
}

void Object192::func_ov049_02147d08()
{
	RotatingPlatform *platforms = this->rotatingPlatform;
	func_0201c080(&platforms[0]);
	func_0201c080(&platforms[1]);
	func_0201c080(&platforms[2]);
}

void *Object192::create()
{
	return new Object192();
}

// 0x02147ff0
ActorProfile Object192_Profile = { Object192::create, 192, 238, Object192::loadResources };

bool Object192::switchState(StateFunction function, u32 arg)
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

void Object192::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object192::onRender()
{
	(this->*renderFunction)();
	return 1;
}

bool Object192::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->updateState(0);
	func_ov049_02147094(&this->texturePair, this->_588);
	RotatingPlatform *platforms = this->rotatingPlatform;
	platforms[0].update();
	platforms[1].update();
	platforms[2].update();
	return true;
}

void Object192::func_ov049_02147e78()
{
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	func_ov049_021470bc(&this->texturePair, &this->position);
}

void Object192::func_ov049_02147d38(ActiveCollider *collider, ActiveCollider *other)
{
	PlayerBase *player = (PlayerBase *)other->owner;
	Object192 *self = (Object192 *)collider->owner;
	if (player->actorType == 1) {
		self->damagePlayer(collider, player);
	}
}

void Object192::func_ov049_02147c94(Vec2_32 center, s32 height)
{
	RotatingPlatform *platforms = this->rotatingPlatform;
	platforms[0].height = height;
	platforms[0].center.x = center.x;
	platforms[0].center.y = center.y;
	s32 x = this->_594 + center.x;
	s32 y = height + center.y;
	platforms[1].center.x = x;
	platforms[1].center.y = y;
	platforms[2].center.x = -x;
	platforms[2].center.y = y;
}

void Object192::func_ov049_02147bac(s32 target)
{
	s32 distance = target - this->_588;
	s32 speed = distance >> 2;
	s32 last = this->_598;
	if (distance < 0) {
		if (speed < last) {
			speed = last - 0x400;
			if (speed < -0x2000) {
				speed = -0x2000;
			}
			this->_598 = speed;
		} else {
			if (speed > -0x400) {
				this->_588 = target;
				this->_598 = 0;
				return;
			}
			this->_598 = speed;
		}
	} else {
		if (speed > last) {
			speed = last + 0x400;
			if (speed > 0x2000) {
				speed = 0x2000;
			}
			this->_598 = speed;
		} else if (speed < 0x400) {
			this->_588 = target;
			speed = 0;
			this->_598 = speed;
		} else {
			this->_598 = speed;
		}
	}
	s32 height = this->_588 + speed;
	this->_588 = height;
	s32 half = height >> 1;
	this->func_ov049_02147c94(Vec2_32(0, half), half + 0x21000);
}

s32 Object192::func_ov049_02147b54()
{
	RotatingPlatform *platform = this->rotatingPlatform;
	RotatingPlatform *end = platform + 3;
	do {
		for (PlatformManager *manager = platform->manager; manager; manager = manager->next) {
			StageActor *actor = manager->owner;
			if (actor->actorType == 1) {
				return (actor->collisionMgr._rawr & 8000) ? 1 : 2;
			}
		}
		platform++;
	} while (platform < end);
	return 0;
}

bool Object192::func_ov049_02147998(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->activeCollider.unlink();
		this->func_ov049_02147ce4();
		this->renderFunction = &Object192::func_ov049_02147ea8;
	} else if (this->updateStep != -1) {
		if (data_0208af3c & this->_334) {
			if (this->_59c) {
				this->_588 = this->_58c;
				this->_598 = 0;
				this->activeCollider.link();
				this->func_ov049_02147aec();
				this->switchState(&Object192::func_ov049_02147718, 0);
			} else {
				this->switchState(&Object192::func_ov049_021478ec, 0);
			}
		}
	}
	return true;
}

s32 Object192::onCreate()
{
	s32 half;
	RotatingPlatform *platforms;
	u32 settings;
	s32 halfWidth;
	s32 height;
	s32 maxHeight;

	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	if (!func_ov010_020dae94(this)) {
		return 0;
	}
	settings = this->settings;
	u32 tiles = ((settings & 0xf0) >> 4) + 1;
	height = tiles << 16;
	this->_58c = height;
	this->_588 = height;
	this->position.y -= tiles << 16;
	maxHeight = ((((settings & 0xf00) >> 8) + 1) << 16) - 0x1000;
	u32 width = settings & 0xf;
	halfWidth = width << 15;
	this->_590 = maxHeight;
	this->_594 = halfWidth;
	platforms = this->rotatingPlatform;
	half = height >> 1;
	platforms[0].init(this, 0, half, half + 0x21000, halfWidth, -halfWidth, 0, 0, 0);
	platforms[0].unk54[1] = 11;
	platforms[0].flags = 0x180;
	platforms[0].unk51 = 1;
	platforms[0].flags |= 0x4c00;
	platforms[1].init(this, 0, 0, 0, 0x17f47, 0, -0x12e4, 0, 0);
	platforms[1].unk54[1] = 11;
	platforms[1].flags = 0x100;
	platforms[1].unk51 = 1;
	platforms[1].flags |= 0x4800;
	platforms[2].init(this, 0, 0, 0, 0, -0x17f47, 0x12e4, 0, 0);
	platforms[2].unk54[1] = 11;
	platforms[2].flags = 0x80;
	platforms[2].unk51 = 1;
	platforms[2].flags |= 0x4400;
	this->func_ov049_02147c94(Vec2_32(0, half), half + 0x21000);
	s32 baseHeight = (s32)tiles << 16;
	func_ov049_02147174(&this->texturePair, maxHeight > height ? maxHeight : height, baseHeight, width);
	this->_598 = 0;
	this->activeCollider.init(this, data_ov049_02147f5c, 0);
	if (maxHeight > baseHeight) {
		this->activeCollider.rect.halfWidth = halfWidth + 0x9000;
	} else {
		this->activeCollider.rect.halfWidth = halfWidth + 0x11000;
	}
	this->activeCollider.rect.y = height + 0x1d000;
	u32 active = (settings & 0x1000) >> 12;
	this->_59d = 0;
	this->_59c = active;
	this->renderFunction = &Object192::func_ov049_02147e78;
	this->updateFunction = NULL;
	if (data_ov000_020ca2cc) {
		this->_59b = 1;
		this->switchState(&Object192::func_ov049_02147998, 0);
	} else {
		this->_59b = 0;
		if (active) {
			this->switchState(&Object192::func_ov049_02147718, 0);
		} else {
			this->switchState(&Object192::func_ov049_021478ec, 0);
		}
	}
	return 1;
}

void Object192::func_ov049_02147aec()
{
	Vec3_32 position = this->position;
	position.y += this->_588;
	position.y += 0x18000;
	func_02022134(16, &position);
	func_02022134(17, &position);
}

bool Object192::func_ov049_02147a7c()
{
	if (this->_59b && !(data_0208af3c & this->_334)) {
		this->func_ov049_02147aec();
		this->switchState(&Object192::func_ov049_02147998, 0);
		return true;
	}
	return false;
}

bool Object192::func_ov049_02147718(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->activeCollider.link();
		this->func_ov049_02147d08();
		this->renderFunction = &Object192::func_ov049_02147e78;
	} else if (this->updateStep != -1) {
		if (!this->func_ov049_02147a7c()) {
			if (this->func_ov049_02147b54()) {
				this->switchState(&Object192::func_ov049_021477d0, 0);
			} else {
				this->func_ov049_02147bac(this->_58c);
			}
		}
		this->_59d = 0;
		this->activeCollider.rect.y = this->_588 + 0x1d000;
	}
	return true;
}

bool Object192::func_ov049_021477d0(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->activeCollider.link();
		this->func_ov049_02147d08();
		this->renderFunction = &Object192::func_ov049_02147e78;
	} else if (this->updateStep != -1) {
		if (!this->func_ov049_02147a7c()) {
			if (this->func_ov049_02147b54()) {
				this->func_ov049_02147bac(this->_590);
			} else if (this->_59d) {
				this->_598 = 0;
			} else {
				this->switchState(&Object192::func_ov049_02147718, 0);
			}
		}
		this->_59d = 0;
		this->activeCollider.rect.y = this->_588 + 0x1d000;
	}
	return true;
}

bool Object192::func_ov049_021478ec(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->_588 = this->_58c;
		this->_598 = 0;
		this->func_ov049_02147d08();
		if (this->_59b) {
			this->func_ov049_02147aec();
		}
		this->renderFunction = &Object192::func_ov049_02147e78;
	} else if (this->updateStep != -1) {
		if (!this->func_ov049_02147a7c()) {
			if (this->func_ov049_02147b54()) {
				this->switchState(&Object192::func_ov049_021478a0, 0);
			}
		}
	}
	return true;
}
