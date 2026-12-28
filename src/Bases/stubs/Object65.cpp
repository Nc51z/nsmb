#include "Object65.hpp"
#include "../Player/PlayerBase.hpp"

extern const AcConfig data_ov024_0213f230;

static inline void setRectPosition(FxRect &rect, s32 x, s32 y)
{
	rect.x = x;
	rect.y = y;
}

extern u8 data_ov000_020cacd8;
extern u8 data_ov000_020cacc4;

extern bool (Object65::*data_ov024_0213fac0)();

void Object65::pendingDestroy()
{
}

void Object65::_31()
{
}

bool Object65::loadResources()
{
	FS::Cache::loadFile(0x503, false);
	FS::Cache::loadFile(0x504, false);
	return true;
}

void Object65::func_ov024_0213ef20()
{
	if (this->_4b0 == NULL) {
		this->func_ov024_0213ef68(&data_ov024_0213fac0);
	}
	(this->**_4b0)();
}

s32 Object65::onDestroy()
{
	for (u8 i = 0; i < 0x20; i++) {
		this->_4b4[i].unlink();
	}
	return 1;
}

s32 Object65::onUpdate()
{
	if (data_ov000_020cacd8 != 0 && this->position.x == 0x878000 && data_ov000_020cacc4 >= 2) {
		this->destroy(false);
		return 1;
	}
	this->func_ov024_0213ef20();
	this->destroyInactive(0);
	return 1;
}

bool Object65::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x503), 0, 0)) {
		return false;
	}
	if (!this->animationCtrl.createCtrl(&this->model.drawable, FS::Cache::getFile(0x504), 0, this->model.texture)) {
		return false;
	}
	return true;
}

void Object65::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (player->getShellStatus() == 1) {
		return;
	}
	player->virt_25(this, 0, 0x4000, 0);
}

bool Object65::func_ov024_0213ef68(bool (Object65::**arg0)())
{
	if (this->_4b0 != arg0) {
		if (this->_4b0 != NULL) {
			this->_1cc2 = -1;
			(this->**_4b0)();
		}
		this->_4b0 = arg0;
		this->_1cc2 = 0;
		(this->**_4b0)();
	}
	return true;
}

s32 Object65::onRender()
{
	Vec3_32 size(this->scale);
	size.set(0x900);
	Vec3_32 pos;
	pos.x = 0;
	pos.y = 0;
	pos.z = 0;
	pos.x = this->position.x;
	pos.y = this->position.y;
	pos.z = this->position.z;
	pos.y += 0x8000;
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotate(Game_modelMatrix, this->rotation.x, this->rotation.y, this->rotation.z);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&size);
	for (u8 i = 0; i < this->_1cba; i++) {
		pos.x = this->position.x;
		pos.y = this->position.y;
		pos.z = this->position.z;
		pos.x += this->_1ab4[i].x;
		pos.y = pos.y + 0x8000 + this->_1ab4[i].y;
		MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
		MTX::rotate(Game_modelMatrix, this->rotation.x, this->rotation.y, this->rotation.z);
		this->model.matrix = Game_modelMatrix;
		this->model.render(&this->scale);
		if (this->_1cbc == 1) {
			pos.x = this->position.x;
			pos.y = this->position.y;
			pos.z = this->position.z;
			pos.x += this->_1ab4[i + this->_1cba].x;
			pos.y = pos.y + 0x8000 + this->_1ab4[i + this->_1cba].y;
			MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
			MTX::rotate(Game_modelMatrix, this->rotation.x, this->rotation.y, this->rotation.z);
			this->model.matrix = Game_modelMatrix;
			this->model.render(&this->scale);
		}
	}
	return true;
}

s32 Object65::onCreate()
{
	if (!this->prepareResourcesSafe(0x60, Memory_gameHeap)) {
		return false;
	}
	this->position.z = 0x80000;
	u32 options = this->settings;
	this->_1cb8 = 0;
	this->_1cbc = (options >> 4) & 0xf;
	this->_1cbe = (options >> 8) & 0xf;
	this->_1cc0 = (options >> 12) & 1;
	this->_1cba = options & 0xf;
	this->scale.set(0x1000);
	u8 i;
	u16 count = this->_1cba;
	if (this->_1cbc == 1) {
		count *= 2;
	}
	this->activeCollider.init(this, data_ov024_0213f230, 0);
	this->activeCollider.rect.x = 0;
	this->activeCollider.rect.y = 0x8000;
	this->activeCollider.rect.halfWidth = 0x8000;
	this->activeCollider.rect.halfHeight = 0x8000;
	this->activeCollider.link();
	for (i = 0; i < count; i++) {
		this->_4b4[i].init(this, data_ov024_0213f230, 0);
		this->_4b4[i].link();
	}
	s32 radius = 0xc;
	for (i = 0; i < this->_1cba; i++) {
		u16 current = this->_1cb8;
		this->_1ab4[i].x = radius * _FixedCos(current);
		this->_1ab4[i].y = radius * _FixedSin(current);
		if (this->_1cbc == 1) {
			s16 angle = this->_1cb8 + 0x8000;
			u16 opposite = angle;
			this->_1ab4[i + this->_1cba].x = radius * _FixedCos(opposite);
			this->_1ab4[i + this->_1cba].y = radius * _FixedSin(opposite);
		}
		radius += 0xc;
	}
	this->func_ov024_0213ef68(&data_ov024_0213fac0);
	return true;
}

bool Object65::func_ov024_0213ecc0()
{
	if (this->_1cc2 == 0) {
		this->_1cc2++;
		this->animationCtrl.init(0, 0, 0x1000, 0);
	} else if (this->_1cc2 != -1) {
		u8 i = 0;
		s16 speed;
		if (this->_1cbe == 0) {
			speed = 0xc0;
		} else {
			speed = 0x100;
		}
		if (this->_1cc0 == 0) {
			this->_1cb8 += speed;
		} else {
			this->_1cb8 -= speed;
		}
		s32 radius = 0xc;
		for (i = 0; i < this->_1cba; i++) {
			this->_4b4[i]._1c0 = 0;
			u16 angle = this->_1cb8;
			this->_1ab4[i].x = _FixedCos(angle) * radius;
			this->_1ab4[i].y = _FixedSin(angle) * radius;
			s32 y = this->_1ab4[i].y + 0x8000;
			this->_4b4[i].rect.x = this->_1ab4[i].x;
			this->_4b4[i].rect.y = y;
			if (this->_1cbc == 1) {
				this->_4b4[i + this->_1cba]._1c0 = 0;
				angle = (s16)(this->_1cb8 + 0x8000);
				this->_1ab4[i + this->_1cba].x = _FixedCos(angle) * radius;
				this->_1ab4[i + this->_1cba].y = _FixedSin(angle) * radius;
				s32 other = i + this->_1cba;
				s32 y = this->_1ab4[other].y + 0x8000;
				ActiveCollider *collider = &this->_4b4[other];
				collider->rect.x = this->_1ab4[other].x;
				collider->rect.y = y;
			}
			radius += 0xc;
		}
		this->animationCtrl.update();
		this->rotation.z += 0xa3d;
	}
	return true;
}

void *Object65::create()
{
	return new Object65();
}

bool (Object65::*data_ov024_0213fac0)() = &Object65::func_ov024_0213ecc0;

// 0x0213f928
ActorProfile Object65_Profile = { Object65::create, 65, 79, Object65::loadResources };
