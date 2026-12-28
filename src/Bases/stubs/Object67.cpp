#include "Object67.hpp"

extern u8 data_ov000_020cacb8;
extern u8 data_02085a2c;
extern "C" bool func_ov010_020cdc4c(s32, s32);
extern "C" bool func_02012a3c(s32);
extern const AcConfig data_ov054_0216bfe4;
extern const AcConfig data_ov054_0216bfc8;

extern u8 data_0208b098[];

extern "C" void func_0202042c(s32);
extern "C" void func_02006868(s32);
extern "C" void func_ov010_020cdb80(s32, s32, u32);

extern u8 data_ov054_0216bfc4[];
extern u8 data_ov000_020cc0b8;
extern s16 data_ov010_0212945c[];
extern bool (Object67::*data_ov054_02171748)();

extern bool (Object67::*data_ov054_02171740)();

void Object67::_21()
{
}

void Object67::_22()
{
	if (this->activeCollider._a7 != -1) {
		this->func_ov054_02154c4c();
	}
}

bool Object67::func_ov054_02154c14()
{
	if ((u16)(this->activeCollider._1c0 & 3) == 0) {
		return false;
	}
	this->func_ov054_02154c4c();
	return true;
}

bool Object67::loadResources()
{
	FS::Cache::loadFile(0x4e9, false);
	FS::Cache::loadFile(0x4c2, false);
	return true;
}

void Object67::func_ov054_02154d8c()
{
	if (this->_4cc == NULL) {
		this->func_ov054_02154dd4(&data_ov054_02171740);
	}
	(this->**_4cc)();
}

bool Object67::func_ov054_02154dd4(bool (Object67::**arg0)())
{
	if (this->_4cc != arg0) {
		if (this->_4cc != NULL) {
			this->_51e = -1;
			(this->**_4cc)();
		}
		this->_4cc = arg0;
		this->_51e = 0;
		(this->**_4cc)();
	}
	return true;
}

s32 Object67::onDestroy()
{
	if (this->_518 != 0) {
		data_ov000_020cc0b8 = data_ov054_0216bfc4[this->_50c];
	}
	return 1;
}

bool Object67::onUpdate_0()
{
	this->func_ov054_02154d8c();
	if (!this->isState(&data_ov054_02171748)) {
		this->destroyInactive(0);
	}
	return true;
}

bool Object67::onHeapCreated()
{
	if (this->_508 == 0) {
		if (!this->model.create(FS::Cache::getFile(0x4e9), 0, 0)) {
			return false;
		}
	} else if (!this->model.create(FS::Cache::getFile(0x4c2), 0, 0)) {
		return false;
	}
	return true;
}

bool Object67::func_ov054_02154b44()
{
	if (this->_51e == 0) {
		this->_51e++;
	} else if (this->_51e != -1) {
		this->func_ov054_02154c14();
		this->rotation.y = data_ov010_0212945c[3];
	}
	return true;
}

void Object67::func_ov054_02154c4c()
{
	func_0202042c(this->activeCollider._a7);
	if (this->_508 == 0) {
		this->_518 = 1;
	}
	func_02006868(this->_50c);
	this->func_ov000_0209ab90(4, 0, 0x18000, 0);
	func_ov010_020cdb80(this->_4f0.x, this->_4f0.y, 1);
	func_02012398(0x123, &this->position);
	if (this->_516 != 0) {
		u8 last = FALSE;
		if (this->_504 == 0) {
			last = TRUE;
		}
		this->setTimedEvent((u8)(this->_516 - 1), this->_51d, 1, 0, last);
	}
	Vec3_32 pos(this->position);
	func_02022b64(0xf8, &pos);
	func_02022b64(0xf9, &pos);
	func_02022b64(0xfa, &pos);
	if (this->_508 != 0) {
		this->activeCollider.unlink();
		Base::destroy();
	} else {
		this->activeCollider.unlink();
		this->func_ov054_02154dd4(&data_ov054_02171748);
	}
}

bool Object67::func_ov054_02154918()
{
	if (this->_51e == 0) {
		this->_51e++;
		this->velocity.set(0, 0x3800, 0);
		this->accelV = -0x300;
		this->minVelocity.set(0, -0x6000, 0);
		this->_51a = 0;
		this->_514 = 0;
		this->_51c = 0;
		if ((u8)(data_0208b098[0] & 1) != 0) {
			this->_51c = 1;
		}
	} else if (this->_51e != -1) {
		this->rotation.y += 0x1800;
		if (this->_51a == 0) {
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
			if (this->velocity.y < 0 && this->position.y <= this->_4e0.y) {
				this->position.y = this->_4e0.y;
				this->_51a = 1;
				this->_514 = 0x38;
			}
		} else if (this->_51a == 1) {
			if (this->_514 != 0) {
				this->_514--;
			}
			if (this->_514 == 0) {
				this->_51a = 2;
				this->velocity.y = 0;
				this->accelV = -0x700;
				if (this->_51c != 0) {
					this->minVelocity.set(0, 0x8000, 0);
				} else {
					this->minVelocity.set(0, -0x8000, 0);
				}
			}
		} else {
			if (this->_51c == 0) {
				this->updateVerticalVelocity();
			} else {
				s32 speed = this->velocity.y + 0x700;
				if (speed > this->minVelocity.y) {
					speed = this->minVelocity.y;
				}
				this->velocity.y = speed;
			}
			this->func_ov000_0209c85c();
			FxRect rect;
			rect.x = this->viewOffset.x << 12;
			rect.y = this->viewOffset.y << 12;
			rect.halfWidth = this->activeSize.x << 11;
			rect.halfHeight = 0x80000;
			if (this->func_ov054_02154b8c(&this->position, &rect, data_02085a7c)) {
				data_ov000_020cc0b8 = data_ov054_0216bfc4[this->_50c];
				this->_518 = 0;
				this->Base::destroy();
			}
		}
	}
	return true;
}

s32 Object67::onCreate()
{
	this->_4f0 = this->position;
	if (func_ov010_020cdc4c(this->position.x, this->position.y)) {
		*data_ov000_020ca2ac |= 1;
		return false;
	}
	u32 options = this->settings;
	this->_50c = (options >> 8) & 0xf;
	this->_508 = 0;
	if (func_02012a3c(this->_50c)) {
		this->_508 = 1;
	} else if ((u8)(data_02085a2c & (1 << this->_50c)) != 0) {
		return false;
	}
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return false;
	}
	if (data_ov000_020cacb8 != 0) {
		return false;
	}
	this->_504 = (options >> 20) & 0xf;
	this->position.x += 0x10000;
	this->position.y -= 0x10000;
	this->position.z = 0x180000;
	this->_510 = (options >> 12) & 0xf;
	this->rotation.y = data_ov010_0212945c[3];
	this->_518 = 0;
	this->_3de = 2;
	if ((options & 0xf) != 0) {
		this->position.y -= 0x8000;
	}
	if (((options >> 4) & 0xf) != 0) {
		this->position.x += 0x8000;
	}
	this->_4e0 = this->position;
	this->scale.set(0x1000);
	if (((options >> 16) & 0xf) != 0) {
		this->activeCollider.init(this, data_ov054_0216bfe4, 0);
	} else {
		this->activeCollider.init(this, data_ov054_0216bfc8, 0);
	}
	this->activeCollider.link();
	if (this->_510 != 0) {
		if (this->_510 == 2) {
			this->position.z = 0x100000;
		} else {
			this->position.z = -0x100000;
			this->activeCollider._a4 = data_ov000_020c4ec0[this->_510];
		}
	}
	this->_516 = data_ov000_020ca2a4.bytes[1];
	if (this->_516 != 0 && this->_504 == 0) {
		this->_51d = 0x36;
	} else {
		this->_51d = 0;
	}
	this->collisionType = 1;
	this->_49d = 0xff;
	this->_49c = 0;
	this->func_ov054_02154dd4(&data_ov054_02171740);
	return true;
}

bool Object67::func_ov054_02154b8c(Vec3_32 *position, FxRect *rect, s8 player)
{
	Vec3_32 pos(*position);
	Vec2_32 offset(rect->x, rect->y);
	Vec2_32 halfSize(rect->halfWidth, rect->halfHeight);
	s32 y = pos.y + offset.y;
	s32 top = y + halfSize.y + Game::cameraY[player];
	s32 height = halfSize.y * 2;
	return (u32)(height - top) > (u32)(Game::cameraZoomY[player] + height);
}

void *Object67::create()
{
	return new Object67();
}

bool (Object67::*data_ov054_02171740)() = &Object67::func_ov054_02154b44;
bool (Object67::*data_ov054_02171748)() = &Object67::func_ov054_02154918;

// 0x0216d01c
ActorProfile Object67_Profile = { Object67::create, 67, 159, Object67::loadResources };
