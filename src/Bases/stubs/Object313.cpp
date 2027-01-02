#include "Object313.hpp"
#include "../ov009_020da570.hpp"

extern const Unk_ov009_020d9930 data_ov009_020d9930[];
extern "C" void func_020433f8(s16 *, s32, s16);
extern "C" void func_02043464(s32 *, s32, s32);

extern Object313 *data_ov009_020dc1a0;
extern "C" void func_ov009_020d92d0(Object313 *);
extern "C" void func_ov009_020d8fe8(Object313_Unknwon *, s32);
extern "C" void func_ov009_020d91d0(Object313_Unknwon *);

s32 Object313::onDestroy()
{
	data_ov009_020dc1a0 = 0;
	return 1;
}

bool Object313::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x5ef);
	if (this->model.create(value, FS::Cache::getFile(0x5ee), 0, 0, 0)) {
		return true;
	}
	return false;
}

bool Object313::loadResources()
{
	FS::Cache::loadFile(0x5ef, false);
	FS::Cache::loadFile(0x5ee, false);
	return true;
}

void *Object313::create()
{
	return new Object313();
}

Object313::Object313() {
	this->cutscene = 0;
}

// 0x020db134
ActorProfile Object313_Profile = { Object313::create, 313, 304, Object313::loadResources };

Object313_Unknwon::Object313_Unknwon()
{
	this->state = 0;
}

Object313_Unknwon::~Object313_Unknwon()
{
}

s32 Object313::onCreate()
{
	if (!this->prepareResourcesSafe(0x60, Memory_gameHeap)) {
		return 0;
	}
	data_ov009_020dc1a0 = this;
	func_ov009_020d92d0(this);
	return 1;
}

s32 Object313::onUpdate()
{
	if (this->cutscene->_906 != 0) {
		return 1;
	}
	for (s32 i = 0; i < 2; i++) {
		func_ov009_020d91d0(&this->items[i]);
	}
	this->model.update();
	return 1;
}

s32 Object313::onRender()
{
	if (this->cutscene->_907 != 0) {
		return 1;
	}
	for (s32 i = 0; i < 2; i++) {
		if (this->items[i].state) {
			Vec3_32 scale(this->items[i].scale);
			MTX::setTranslation(Game_modelMatrix, this->items[i].position);
			MTX::rotateY(Game_modelMatrix, this->items[i].rotationY);
			this->model.render(Game_modelMatrix, &scale);
		}
	}
	return 1;
}

extern "C" void func_ov009_020d8fe8(Object313_Unknwon *item, s32 id)
{
	item->state = 0;
	const Unk_ov009_020d9930 *entry = &data_ov009_020d9930[id];
	s32 y = entry->y << 12;
	item->position.x = -0x20000 - (data_ov009_020d9930[id].x << 12);
	item->position.y = y;
	item->position.z = 0;
	item->index = id;
	item->_08 = 0x733;
	item->_0c = 0x400;
	item->rotationY = 0x4000;
	item->angle = id << 14;
	item->scale = 0xc00;
}

void Unk_ov009_020da570::func_ov009_020d9060()
{
	Object313_Unknwon *item = (Object313_Unknwon *)this;
	const Unk_ov009_020d9930 *entry = &data_ov009_020d9930[item->index];
	func_020433f8(&item->rotationY, entry->_02, 0x550);
	func_02043464(&item->scale, 0, 10);
	if (item->position.x > 0x120000 || item->position.x < -0x20000) {
		item->state = 0;
		item->_08 = 0;
		item->_0c = 0;
	}
}

void Unk_ov009_020da570::func_ov009_020d914c()
{
	Object313_Unknwon *item = (Object313_Unknwon *)this;
	if (data_ov009_020dc1a0->cutscene->step == 3) {
		item->state = 2;
		data_ov009_020dc1a0->model.setSpeed(0x800);
	} else {
		item->angle += ((Wifi::random() >> 16) & 0x7ff) + 0x100;
	}
}

void Unk_ov009_020da570::func_ov009_020d91ac()
{
	Object313_Unknwon *item = (Object313_Unknwon *)this;
	if (data_ov009_020dc1a0->cutscene->step == 1) {
		item->state = 1;
	}
}

extern "C" void func_ov009_020d92d0(Object313 *self)
{
	self->model.init(0, 0, 0x400, 0);
	for (s32 i = 0; i < 2; i++) {
		func_ov009_020d8fe8(&self->items[i], i);
	}
}
