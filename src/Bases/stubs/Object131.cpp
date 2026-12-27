#include "Object131.hpp"

extern s8 data_ov013_0213be60;
extern s8 data_ov013_0213be64;

extern u8 data_ov000_020ca880;
extern u8 data_ov000_020ca898;
extern u8 data_ov013_0213b4d4[];
extern u8 data_ov013_0213b4e0[];
extern u8 data_ov013_0213b4ec[];
extern "C" void func_ov010_0211f2ec(void *);
extern "C" void func_ov013_0213a008();
extern "C" void func_ov013_0213a05c();

extern s16 data_ov013_0213b358[];

extern "C" void func_02022134(s32, void *);
extern "C" bool func_ov010_020f982c(s32, s32);

bool Object131::_01()
{
	return false;
}

void Object131::pendingDestroy()
{
}

void Object131::func_ov013_021328bc()
{
	func_02022134(0x22, &this->position);
	this->func_ov013_02137328(3, 0xd7);
}

void Object131::func_ov013_021328e4()
{
	func_02022134(0xf, &this->position);
	this->func_ov013_02137328(0, 0xd9);
}

void Object131::func_ov013_0213290c()
{
	func_02022134(0xe, &this->position);
	this->func_ov013_02137328(3, 0xd7);
}

void Object131::func_ov013_02137298()
{
	func_ov010_020f982c(8, this->_2be);
}

void Object131::func_ov013_021372ac()
{
	func_ov010_020f982c(7, this->_2be);
}

void Object131::func_ov013_02130010()
{
	if (this->_a68 == 0) {
		this->blendModelAnm.pushAnimation(0xc, 4, 0, 0x800, 0);
	}
}

void Object131::func_ov013_02130368()
{
	if (this->_a68 == 1) {
		this->blendModelAnm.pushAnimation(0x10, 0xa, 0x40000000, 0xc00, 0);
	}
}

bool Object131::func_ov013_02135c90(u32, u32 arg1, u32 arg2)
{
	if (this->velocity.x < 0) {
		s32 value = this->_ab8;
		if (this->func_ov013_0212fdcc(this->velocity.x, arg1, arg2) <= value && this->blendModelAnm.frameController.currentFrame == 0x29800) {
			return true;
		}
	} else if (this->velocity.x > 0) {
		s32 value = this->_abc;
		if (this->func_ov013_0212fd78(this->velocity.x, arg1, arg2) >= (value - 0x10000) && this->blendModelAnm.frameController.currentFrame == 0x2000) {
			return true;
		}
	}
	return false;
}

s32 Object131::func_ov013_02135d0c(u32, u32 arg1, u32 arg2)
{
	if (this->velocity.x < 0) {
		s32 value = this->_ab8;
		if (this->func_ov013_0212fdcc(this->velocity.x, arg1, arg2) <= value) {
			return 1;
		}
	} else if (this->velocity.x > 0) {
		s32 value = this->_abc;
		if (this->func_ov013_0212fd78(this->velocity.x, arg1, arg2) >= (value - 0x2000)) {
			return 2;
		}
	}
	return 0;
}

bool Object131::func_ov013_02135d5c(u32, u32 arg1, u32 arg2)
{
	if (this->velocity.x < 0) {
		s32 value = this->_ab8;
		if (this->func_ov013_0212fdcc(this->velocity.x, arg1, arg2) <= value && this->blendModelAnm.frameController.currentFrame == 0x29800) {
			return true;
		}
	} else if (this->velocity.x > 0) {
		s32 value = this->_abc;
		if (this->func_ov013_0212fd78(this->velocity.x, arg1, arg2) >= (value - 0x8000) && this->blendModelAnm.frameController.currentFrame == 0x2000) {
			return true;
		}
	}
	return false;
}

void Object131::func_ov013_0213772c()
{
	this->_a62++;
	this->_a62 &= 1;
	this->_ad4 = -1;
	this->func_ov013_021376d8();
}

void Object131::_11()
{
	this->blendModelAnm.update();
}

void Object131::func_ov013_021316dc()
{
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->rotation.y = data_ov013_0213b358[this->direction];
}

void Object131::func_ov013_02131694()
{
	this->collisionManager.func_ov000_020ab010(this, data_ov013_0213b4d4, data_ov013_0213b4e0, data_ov013_0213b4ec, 0);
}

void Object131::func_ov013_0213694c(u32)
{
	func_ov010_0211f2ec(Game::getPlayer(0));
	data_ov000_020ca880 &= ~1;
	data_ov000_020ca898 &= ~0x10;
}

bool Object133::loadResources()
{
	func_ov013_0213a008();
	FS::Cache::loadFileToOverlay(0x577, false);
	FS::Cache::loadFile(0x576, false);
	return true;
}

bool Object132::loadResources()
{
	func_ov013_0213a05c();
	FS::Cache::loadFileToOverlay(0x4d9, false);
	FS::Cache::loadFile(0x4d8, false);
	FS::Cache::loadFileToOverlay(0x4d2, false);
	FS::Cache::loadFileToOverlay(0x4d3, false);
	FS::Cache::loadFileToOverlay(0x4d4, false);
	FS::Cache::loadFileToOverlay(0x4d5, false);
	FS::Cache::loadFileToOverlay(0x4d6, false);
	FS::Cache::loadFileToOverlay(0x4d7, false);
	return true;
}

bool Object131::loadResources()
{
	func_ov013_0213a05c();
	FS::Cache::loadFile(0x577, false);
	FS::Cache::loadFile(0x576, false);
	FS::Cache::loadFileToOverlay(0x4d9, false);
	FS::Cache::loadFileToOverlay(0x4da, false);
	return true;
}

extern "C" s32 func_ov013_0213884c()
{
	return data_ov013_0213be64;
}

extern "C" bool func_ov013_0213886c()
{
	if (data_ov013_0213be60 == 1) {
		return true;
	}
	return false;
}

extern "C" s32 func_ov013_02138888()
{
	return data_ov013_0213be60;
}

void *Object131::create()
{
	return new Object131();
}

void *Object132::create()
{
	return new Object131();
}

void *Object133::create()
{
	return new Object131();
}

// 0x0213ba78
ActorProfile Object131_Profile = { Object131::create, 131, 149, Object131::loadResources };

// 0x0213ba84
ActorProfile Object132_Profile = { Object132::create, 132, 150, Object132::loadResources };

// 0x0213ba90
ActorProfile Object133_Profile = { Object133::create, 133, 151, Object133::loadResources };
