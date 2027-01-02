#include "Object310.hpp"

namespace Nitro
{
s32 Math_func_01ffc918(long);
}

static inline s32 fixedMul(s64 a, s32 b)
{
	return (s32)((a * b + 0x800) >> 12);
}

extern Object310 *data_ov009_020dc164;
extern "C" void func_ov009_020d8514(Object310 *);
extern "C" void func_ov009_020d8490(Object310_Unknown *);
extern "C" void func_ov009_020d7d24(Object310_Unknown *, s32);
extern const Unk_ov009_020d98f4 data_ov009_020d98f4[];
extern void (Object310_Unknown::*data_ov009_020dc168[])();

s32 Object310::onDestroy()
{
	data_ov009_020dc164 = 0;
	return 1;
}

bool Object310::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x571);
	if (this->model.create(value, FS::Cache::getFile(0x570), 0, 0, 0)) {
		return true;
	}
	return false;
}

bool Object310::loadResources()
{
	FS::Cache::loadFile(0x571, false);
	FS::Cache::loadFile(0x570, false);
	return true;
}

void Unk_ov009_020d7d24::func_ov009_020d7e2c()
{
	if (this->_02c < 0x78000) {
		this->_02c = 0x78000;
	} else if (this->_02c > 0xc3000) {
		this->_02c = 0xc3000;
	}
}

void Unk_ov009_020d7d24::func_ov009_020d7eb8(u32 arg0, u32 arg1)
{
	this->_00c = arg0;
	this->_014 = 0;
	this->_01c = arg1;
	this->_020 = this->_030;
}

bool Unk_ov009_020d7d24::func_ov009_020d7ed4()
{
	s32 value = (this->_01c * this->_014) - ((this->_024 * (this->_014 * this->_014)) >> 1);
	this->_030 += value;
	if (value < 0 && this->_030 < this->_020) {
		this->_030 = this->_020;
		return true;
	}
	return false;
}

void *Object310::create()
{
	return new Object310();
}

Object310::Object310() {
	this->cutscene = 0;
}

// 0x020dafd0
ActorProfile Object310_Profile = { Object310::create, 310, 301, Object310::loadResources };

Object310_Unknown::Object310_Unknown()
{
	this->active = false;
}

Object310_Unknown::~Object310_Unknown()
{
}

s32 Object310::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	data_ov009_020dc164 = this;
	func_ov009_020d8514(this);
	return 1;
}

s32 Object310::onUpdate()
{
	if (this->cutscene->_906 != 0) {
		return 1;
	}
	for (s32 i = 0; i < 5; i++) {
		func_ov009_020d8490(&this->items[i]);
	}
	this->model.update();
	return 1;
}

s32 Object310::onRender()
{
	if (this->cutscene->_907 != 0) {
		return 1;
	}
	for (s32 i = 0; i < 5; i++) {
		if (this->items[i].active) {
			Vec3_32 scale(this->items[i].scale);
			MTX::setTranslation(Game_modelMatrix, this->items[i].position);
			MTX::rotateZ(Game_modelMatrix, this->items[i].rotationZ);
			MTX::rotateY(Game_modelMatrix, this->items[i].rotationY);
			this->model.render(Game_modelMatrix, &scale);
		}
	}
	return 1;
}

struct Unk_020d7f24 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
	s32 _008; // 0x008
};

struct Unk_020d7f24_2 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
	s32 _008; // 0x008
};

extern "C" s32 func_02043b6c(s32, s32);
extern "C" s32 func_ov009_020d7f24(s32, void *, void *);

extern "C" s32 func_ov009_020d7f24(s32, void *a1, void *a2)
{
	return func_02043b6c(((Unk_020d7f24 *)a2)->_004 - ((Unk_020d7f24_2 *)a1)->_004, ((Unk_020d7f24 *)a2)->_008 - ((Unk_020d7f24_2 *)a1)->_008);
}

extern "C" void func_ov009_020d7d24(Object310_Unknown *item, s32 id)
{
	item->active = 0;
	const Unk_ov009_020d98f4 *entry = &data_ov009_020d98f4[id];
	s32 x = data_ov009_020d98f4[id].x;
	s32 y = entry->y;
	item->position.x = x << 12;
	item->position.y = y << 12;
	item->position.z = -0x64000;
	item->scale = 0x66;
	item->_10 = 0;
	item->_14 = 0;
	item->index = id;
	item->_0c = 1;
	item->_0d = 1;
	item->rotationZ = 0;
	item->_08 = 0x2000;
}

void Unk_ov009_020d7d24::func_ov009_020d7e50(u32 arg0, u32 arg1, u32 arg2, u8 randomSide)
{
	if (((Wifi::random() >> 16) & 1) == 0) {
		arg0 = arg1;
	}
	this->func_ov009_020d7eb8(arg0, arg2);
	if (randomSide) {
		this->_00d = ((Wifi::random() >> 16) & 1) ? 1 : -1;
	}
}

extern "C" void func_ov009_020d8490(Object310_Unknown *item)
{
	if (data_ov009_020dc168[item->active] != 0) {
		(item->*data_ov009_020dc168[item->active])();
	}
}

extern "C" void func_ov009_020d8514(Object310 *self)
{
	self->model.init(0, 0, 0x800, 0);
	for (s32 i = 0; i < 5; i++) {
		func_ov009_020d7d24(&self->items[i], i);
	}
}

extern "C" void func_ov009_020d7da0(Unk_ov009_020d7d24 *self)
{
	s32 value = self->_030;
	s32 value2 = -0x92000;
	if (value < value2) {
		self->_030 = value2;
		return;
	}
	s32 value3 = self->_02c - 0xbb000;
	s32 value4 = value + 0x17f000;
	s32 value5 = 0xec64000 - fixedMul(value3, value3);
	if (fixedMul(value4, value4) > value5) {
		self->_030 = Nitro::Math_func_01ffc918(value5) - 0x17f000;
		return;
	}
}
