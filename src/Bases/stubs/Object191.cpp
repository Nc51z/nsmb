#include "Object191.hpp"
#include "../Player/PlayerActor.hpp"

extern Mat4x3 data_02085b20;
extern const AcConfig data_ov090_02184bdc;
extern "C" {
	void func_ov090_0217ee44(void *, s32);
	void func_ov090_0217ee6c(void *, void *);
	bool func_ov010_020dae94(void *);
	void func_ov090_0217ef24(void *, s32, s32, s32);
	void func_02022244(void *);
	void func_02012314(s32, s32);
}

extern "C" bool func_0201c01c(void *);
extern "C" bool func_0201c080(void *);

extern "C" bool func_ov090_0217ef50(void *, s32);

extern "C" bool func_ov010_020daecc();
extern "C" void func_ov090_0217ef74();

s32 Object191::onDestroy()
{
	this->func_ov090_02181ce4();
	return 1;
}

void Object191::func_ov090_02181ea8()
{
}

bool Object191::loadResources()
{
	func_ov090_0217ef74();
	return func_ov010_020daecc();
}

void Object191::damagePlayer(ActiveCollider *, PlayerBase *)
{
	this->_59e = 1;
}

bool Object191::onHeapCreated()
{
	return func_ov090_0217ef50(&this->texturePair, this->_59f);
}

void Object191::func_ov090_02181ce4()
{
	RotatingPlatform *platforms = this->rotatingPlatform;
	func_0201c01c(&platforms[0]);
	func_0201c01c(&platforms[1]);
	func_0201c01c(&platforms[2]);
}

void Object191::func_ov090_02181d08()
{
	RotatingPlatform *platforms = this->rotatingPlatform;
	func_0201c080(&platforms[0]);
	func_0201c080(&platforms[1]);
	func_0201c080(&platforms[2]);
}

void *Object191::create()
{
	return new Object191();
}

// 0x02185088
ActorProfile Object191_Profile = { Object191::create, 191, 237, Object191::loadResources };

bool Object191::switchState(StateFunction function, u32 arg)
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

void Object191::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object191::onRender()
{
	(this->*renderFunction)();
	return 1;
}

bool Object191::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->updateState(0);
	func_ov090_0217ee44(&this->texturePair, this->_588);
	RotatingPlatform *platforms = this->rotatingPlatform;
	platforms[0].update();
	platforms[1].update();
	platforms[2].update();
	return true;
}

void Object191::func_ov090_02181e78()
{
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	func_ov090_0217ee6c(&this->texturePair, &this->position);
}

void Object191::func_ov090_02181d38(ActiveCollider *collider, ActiveCollider *other)
{
	PlayerBase *player = (PlayerBase *)other->owner;
	Object191 *self = (Object191 *)collider->owner;
	if (player->actorType == 1) {
		self->damagePlayer(collider, player);
	}
}

void Object191::func_ov090_02181c94(Vec2_32 center, s32 height)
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

void Object191::func_ov090_02181bac(s32 target)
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
	this->func_ov090_02181c94(Vec2_32(0, half), half + 0x21000);
}

s32 Object191::func_ov090_02181ad8()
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

bool Object191::func_ov090_0218199c(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->activeCollider.unlink();
		this->func_ov090_02181ce4();
		this->renderFunction = &Object191::func_ov090_02181ea8;
	} else if (this->updateStep != -1) {
		if (data_0208af3c & this->_334) {
			if (this->_59c) {
				this->_588 = this->_58c;
				this->_598 = 0;
				this->activeCollider.link();
				this->func_ov090_02181a80();
				this->switchState(&Object191::func_ov090_021815f4, 0);
			} else {
				this->switchState(&Object191::func_ov090_021818ac, 0);
			}
		}
	}
	return true;
}

s32 Object191::onCreate()
{
	u32 tiles;
	s32 half;
	RotatingPlatform *platforms;
	u32 settings;
	u32 low;
	u32 high;
	s32 height;
	s32 maxHeight;
	s32 halfWidth;

	settings = this->settings;
	low = (settings & 0xf0) >> 4;
	high = (settings & 0xf00) >> 8;
	if (high < low) {
		this->_59f = 1;
	} else {
		this->_59f = 0;
	}
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	if (!func_ov010_020dae94(this)) {
		return 0;
	}
	tiles = low + 1;
	height = tiles * 16 << 12;
	this->_58c = height;
	this->_588 = height;
	this->position.y -= tiles * 0x10000;
	maxHeight = ((high + 1) << 16) - 0x1000;
	u32 width = settings & 0xf;
	halfWidth = width << 15;
	this->_590 = maxHeight;
	s32 right = halfWidth + 0x6000;
	this->_594 = right;
	platforms = this->rotatingPlatform;
	half = height >> 1;
	platforms[0].init(this, 0, half, half + 0x21000, right, -right, 0, 0, 0);
	platforms[0].unk54[1] = 11;
	platforms[0].flags = 0x180;
	platforms[0].unk51 = 1;
	platforms[0].flags |= 0xc00;
	platforms[1].init(this, 0, 0, 0, 0x1138c, 0, -0x12e4, 0, 0);
	platforms[1].unk54[1] = 11;
	platforms[1].flags = 0x100;
	platforms[1].unk51 = 1;
	platforms[1].flags |= 0x800;
	platforms[2].init(this, 0, 0, 0, 0, -0x1138c, 0x12e4, 0, 0);
	platforms[2].unk54[1] = 11;
	platforms[2].flags = 0x80;
	platforms[2].unk51 = 1;
	platforms[2].flags |= 0x400;
	this->func_ov090_02181c94(Vec2_32(0, half), half + 0x21000);
	s32 baseHeight = tiles << 16;
	func_ov090_0217ef24(&this->texturePair, maxHeight > height ? maxHeight : height, baseHeight, width);
	this->_598 = 0;
	this->activeCollider.init(this, data_ov090_02184bdc, 0);
	if (maxHeight > baseHeight) {
		this->activeCollider.rect.halfWidth = halfWidth + 0x9000;
	} else {
		this->activeCollider.rect.halfWidth = halfWidth + 0x11000;
	}
	this->activeCollider.rect.y = height + 0x1d000;
	u32 active = (settings & 0x1000) >> 12;
	this->_59e = 0;
	this->_59c = active;
	this->renderFunction = &Object191::func_ov090_02181e78;
	this->updateFunction = NULL;
	if (data_ov000_020ca2cc) {
		this->_59b = 1;
		this->switchState(&Object191::func_ov090_0218199c, 0);
	} else {
		this->_59b = 0;
		if (active) {
			this->switchState(&Object191::func_ov090_021815f4, 0);
		} else {
			this->switchState(&Object191::func_ov090_021818ac, 0);
		}
	}
	return 1;
}

void Object191::func_ov090_02181a80()
{
	Vec3_32 position = this->position;
	position.y += this->_588;
	position.y += 0x18000;
	func_02022244(&position);
}

void Object191::func_ov090_02181b30()
{
	Vec3_32 position = this->position;
	position.y += this->_588;
	if (this->_598 < 0) {
		func_02012314(300, (u32)&position);
	} else if (this->_598 > 0) {
		func_02012314(304, (u32)&position);
	}
}

bool Object191::func_ov090_02181580(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->_59d = 16;
		this->func_ov090_02181a80();
	} else if (this->updateStep != -1) {
		this->_59d--;
		if (this->_59d == 0) {
			this->switchState(&Object191::func_ov090_0218199c, 0);
		}
	}
	return true;
}

bool Object191::func_ov090_021815f4(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->activeCollider.link();
		this->func_ov090_02181d08();
		this->renderFunction = &Object191::func_ov090_02181e78;
	} else if (this->updateStep != -1) {
		if (this->_59b && !(data_0208af3c & this->_334)) {
			this->switchState(&Object191::func_ov090_02181580, 0);
		} else if (this->func_ov090_02181ad8()) {
			this->switchState(&Object191::func_ov090_021816f8, 0);
		} else {
			this->func_ov090_02181bac(this->_58c);
			this->func_ov090_02181b30();
		}
		this->_59e = 0;
		this->activeCollider.rect.y = this->_588 + 0x1d000;
	}
	return true;
}

bool Object191::func_ov090_021816f8(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->activeCollider.link();
		this->func_ov090_02181d08();
		this->renderFunction = &Object191::func_ov090_02181e78;
	} else if (this->updateStep != -1) {
		if (this->_59b && !(data_0208af3c & this->_334)) {
			this->switchState(&Object191::func_ov090_02181580, 0);
		} else if (this->func_ov090_02181ad8()) {
			this->func_ov090_02181bac(this->_590);
			this->func_ov090_02181b30();
		} else if (this->_59e) {
			this->_598 = 0;
		} else {
			this->switchState(&Object191::func_ov090_021815f4, 0);
		}
		this->_59e = 0;
		this->activeCollider.rect.y = this->_588 + 0x1d000;
	}
	return true;
}

bool Object191::func_ov090_02181814(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->_59b && !(data_0208af3c & this->_334)) {
			this->switchState(&Object191::func_ov090_02181580, 0);
		} else {
			this->func_ov090_02181bac(this->_590);
			this->func_ov090_02181b30();
		}
	}
	return true;
}

bool Object191::func_ov090_021818ac(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->_588 = this->_58c;
		this->_598 = 0;
		this->func_ov090_02181d08();
		if (this->_59b) {
			this->func_ov090_02181a80();
		}
		this->renderFunction = &Object191::func_ov090_02181e78;
	} else if (this->updateStep != -1) {
		if (this->_59b && !(data_0208af3c & this->_334)) {
			this->switchState(&Object191::func_ov090_02181580, 0);
		} else if (this->func_ov090_02181ad8()) {
			this->switchState(&Object191::func_ov090_02181814, 0);
		}
	}
	return true;
}
