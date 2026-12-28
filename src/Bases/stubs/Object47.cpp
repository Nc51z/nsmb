#include "Object47.hpp"

extern "C" void func_ov010_020f6280(void *, u32);
extern const AcConfig data_ov100_02188f48;
extern const AcConfig data_ov100_02188f64;

extern "C" bool func_ov010_020f62d4(void *);

extern "C" void func_ov010_020f631c(void *);
extern "C" void func_ov010_0210dab4(Actor *, s16);
extern "C" void func_ov010_0210dc3c(Actor *, Vec3_32 *);
extern u8 data_ov000_020ca28c;

extern bool (Object47::*data_ov100_021899c8)();

extern "C" void func_ov010_020f6304();

s32 Object47::onDestroy()
{
	return 1;
}

void Object47::pendingDestroy()
{
}

bool Object47::loadResources()
{
	FS::Cache::loadFile(0x55a, false);
	FS::Cache::loadFile(0x545, false);
	FS::Cache::loadFile(0x52e, false);
	func_ov010_020f6304();
	return true;
}

void Object47::func_ov100_02188994()
{
	if (this->_54c == NULL) {
		this->func_ov100_021889dc(&data_ov100_021899c8);
	}
	(this->**_54c)();
}

bool Object47::func_ov100_021889dc(bool (Object47::**arg0)())
{
	if (this->_54c != arg0) {
		if (this->_54c != NULL) {
			this->_700 = -1;
			(this->**_54c)();
		}
		this->_54c = arg0;
		this->_700 = 0;
		(this->**_54c)();
	}
	return true;
}

s32 Object47::onUpdate()
{
	this->func_ov100_02188994();
	if (this->_6ec != 0) {
		func_ov010_020f631c(&this->texture);
	}
	this->destroyInactive(0);
	this->_6fe = -1;
	this->_6ff = -1;
	for (s32 i = 0; i < 16; i++) {
		this->_550[i] = 0;
	}
	this->_6f6 = 0;
	return 1;
}

void Object47::func_ov100_02188284()
{
	if (this->_6fc[0] != 0) {
		func_ov010_0210dab4((Actor *)Game::getPlayer(0), this->_6f4);
	}
	if (this->_6fc[1] != 0) {
		func_ov010_0210dab4((Actor *)Game::getPlayer(1), this->_6f4);
	}
}

void Object47::func_ov100_021884c0(s32 angle)
{
	for (s32 i = 0; i < 16; i++) {
		if (this->_590[i] != 0) {
			StageEntity *actor = (StageEntity *)ProcessManager::getObjectByID(this->_590[i]);
			if (actor != NULL) {
				actor->rotation.y = angle + this->_6c8[i];
				actor->func_ov000_020a01b4();
			}
		}
	}
	data_ov000_020ca29c = 0;
}

void Object47::func_ov100_02188524(s32 angle)
{
	for (s32 i = 0; i < 16; i++) {
		if (this->_590[i] == 0) {
			return;
		}
		this->func_ov100_02188564(angle, i);
	}
}

bool Object47::func_ov100_0218871c()
{
	if (this->_700 == 0) {
		this->_700++;
		this->_6fa = 0;
		this->_6fc[0] = 0;
		this->_6fc[1] = 0;
	} else if (this->_700 != -1) {
		this->func_ov100_021887c8();
	}
	return true;
}

s32 Object47::func_ov100_02188770(s32 length, s32 angle)
{
	s32 offset = _FixedMul(length, _FixedSin((u16)(s16)-angle));
	s32 scale = (offset >> 8) + 0x1000;
	if (scale > 0x1000) {
		scale = (offset >> 7) + 0x1000;
	}
	return scale;
}

void Object47::func_ov100_02188930(s32 id)
{
	Actor *player = (Actor *)Game::getPlayer(id);
	func_ov010_0210dc3c(player, &this->position);
	this->_5f0[id] = player->position.x - this->position.x;
	this->_5f8[id] = player->position.y - this->position.y;
	this->_600[id] = player->position.z - this->position.z;
	this->_6fc[id] = 1;
}

bool Object47::preUpdate()
{
	if (!StageActor::preUpdate() || ((data_ov000_020ca28c | this->_3ef) != 0 && this->_3e6 == 0)) {
		this->_6f6 = 0;
	}
	return StageEntity::preUpdate();
}

bool Object47::onHeapCreated()
{
	if (this->_6ec == 0) {
		if (!this->_42c.create(FS::Cache::getFile(0x55a), 0, 0)) {
			return false;
		}
		if (!this->_4bc.create(FS::Cache::getFile(0x545), 0, 0)) {
			return false;
		}
	} else {
		if (!this->_4bc.create(FS::Cache::getFile(0x52e), 0, 0)) {
			return false;
		}
		if (!func_ov010_020f62d4(&this->texture)) {
			return false;
		}
	}
	return true;
}

s32 Object47::onCreate()
{
	if (this->object_id == 0x30) {
		this->_6ec = 1;
	} else {
		this->_6ec = 0;
	}
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return false;
	}
	if (this->_6ec == 0) {
		this->activeCollider.init(this, data_ov100_02188f48, 0xff);
	} else {
		func_ov010_020f6280(&this->texture, 0);
		this->activeCollider.init(this, data_ov100_02188f64, 0xff);
	}
	this->scale.set(0x1000, 0x1000, 0x1000);
	this->position.z = 0;
	this->_5d0 = this->position;
	this->_5d0.z -= 0x4000;
	this->_6fe = -1;
	this->_6ff = -1;
	this->_6fc[0] = 0;
	this->_6fc[1] = 0;
	this->_6fa = 0;
	this->_6f6 = 0;
	this->activeCollider.link();
	this->func_ov100_021889dc(&data_ov100_021899c8);
	return true;
}

void *Object47::create()
{
	return new Object47();
}

void *Object47::create2()
{
	return new Object47();
}

bool (Object47::*data_ov100_021899c8)() = &Object47::func_ov100_0218871c;
bool (Object47::*data_ov100_021899c0)() = &Object47::func_ov100_02188050;

// 0x02189780
ActorProfile Object48_Profile = { Object47::create2, 48, 62, NULL /* TODO: 0x02188a68 */ };

// 0x0218978c
ActorProfile Object47_Profile = { Object47::create, 47, 61, Object47::loadResources };
