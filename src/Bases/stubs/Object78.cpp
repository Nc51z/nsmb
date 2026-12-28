#include "Object78.hpp"
#include "../Player/PlayerActor.hpp"

extern s8 data_ov013_0213bbc8;
extern const AcConfig data_ov013_0213b6c0;
extern s32 data_ov013_0213b680[];

extern s32 data_ov013_0213b6a8[];
extern s32 data_ov013_0213b6ac[];

struct UnkEntry_ov013_0213b6a8 {
	s32 _0;
	s32 _4;
};
extern u32 data_ov013_0213b688[];
extern u32 data_ov013_0213b698[];

bool Object78::_01()
{
	return false;
}

s32 Object78::onDestroy()
{
	return 1;
}

void Object78::pendingDestroy()
{
}

void Object78::func_ov013_02139004()
{
	this->rotation.z = 0;
}

void Object78::func_ov013_02139010()
{
	this->rotation.z = 0;
}

void Object78::func_ov013_02138f28()
{
	this->_4ee = (u32)this->settings >> 4;
	this->rotation.z = this->_4ee + 0x8000;
}

void Object78::func_ov013_0213901c()
{
	this->_4c4 = 0x17;
	this->_4c8 = 0x18;
}

void Object78::func_ov013_02139030()
{
	this->_4c4 = 0x19;
	this->_4c8 = 0x1a;
}

void Object78::func_ov013_02139044()
{
	this->_4c4 = 0x19;
	this->_4c8 = 0x1a;
}

bool Object78::func_ov013_02138d74()
{
	if (this->position.x + 0x14000 < data_ov000_020cae1c[data_02085a7c] - 0x20000) {
		return true;
	}
	if (this->position.y - 0x14000 > 0x20000 - Game::cameraY[data_02085a7c]) {
		return true;
	}
	if (this->position.y + 0x14000 < -0xe0000 - Game::cameraY[data_02085a7c]) {
		return true;
	}
	return false;
}

bool Object78::func_ov013_02139df8(s32 arg0)
{
	if (this->_4b0 == NULL) {
		return true;
	}
	return (this->*_4b0)(arg0);
}

bool Object78::onHeapCreated()
{
	u32 id = this->settings & 0xf;
	if (!this->model.create(FS::Cache::getFile(data_ov013_0213b688[id]), 0, 0)) {
		return false;
	}
	if (!this->animationCtrl.createCtrl(&this->model.drawable, FS::Cache::getFile(data_ov013_0213b698[id]), 0, this->model.texture)) {
		return false;
	}
	return true;
}

void Object78::func_ov013_02139058()
{
	u32 id = (this->settings >> 28) & 0xf;
	this->_4c4 = data_ov013_0213b6a8[id * 2];
	this->_4c8 = data_ov013_0213b6ac[id * 2];
}

void Object78::onStageComplete(PlayerActor *player)
{
	Vec3_32 pos;
	pos.set(this->position.x, this->position.y, 0x101000);
	func_02022220(&pos);
	func_02012398(0x70, &this->position);
	this->destroy(true);
}

bool func_ov013_0213a008()
{
	FS::Cache::loadFile(0x578, false);
	FS::Cache::loadFile(0x579, false);
	FS::Cache::loadFile(0x57a, false);
	FS::Cache::loadFile(0x57b, false);
	return true;
}

bool func_ov013_0213a05c()
{
	FS::Cache::loadFile(0x578, false);
	FS::Cache::loadFile(0x579, false);
	return true;
}

s32 Object78::onRender()
{
	Vec3_32 pos(this->position);
	Vec3_16 rot(this->rotation);
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotateY(Game_modelMatrix, rot.y);
	MTX::rotateZ(Game_modelMatrix, rot.z);
	this->model.matrix = Game_modelMatrix;
	Ns_3dModelSetAllPolygonID(this->model.model, this->_4f2 + 5);
	this->model.render(&this->scale);
	return 1;
}

s32 Object78::onCreate()
{
	if (!this->prepareResourcesSafe(0x60, Memory_gameHeap)) {
		return false;
	}
	data_ov013_0213bbc8 = (s8)(data_ov013_0213bbc8 + 1) % 5;
	this->_4f2 = data_ov013_0213bbc8;
	this->activeCollider.init(this, data_ov013_0213b6c0, 0);
	this->activeCollider.link();
	this->velocity.x = data_ov013_0213b680[this->direction];
	this->velocity.y = 0;
	this->velocity.z = 0;
	this->_2c6 = 0x2ff0;
	this->activeSize.x = 0x30;
	this->activeSize.y = 4;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0;
	this->renderSize.x = 0x30;
	this->renderSize.y = 4;
	this->_4bc = 0;
	this->_4c0 = 0;
	this->func_ov013_02139088();
	return true;
}

void *Object78::create()
{
	return new Object78();
}

// 0x0213bbec
ActorProfile Object78_Profile = { Object78::create, 78, 90, NULL };
