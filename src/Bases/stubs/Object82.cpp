#include "Object82.hpp"

extern "C" void func_02012354(u32, Vec3_32 *, u8);
extern s32 data_ov111_0218a480[];

extern "C" void func_ov010_020cf384();
extern "C" void func_ov010_020cf210();
extern "C" bool func_ov010_020cee6c(void *);
extern "C" void func_ov010_020cefd0(void *);
extern bool (Object82::*data_ov111_0218a768)();

extern bool (Object82::*data_ov111_0218a760)();

extern bool (Object82::*data_ov111_0218a770)();

void Object82::func_ov111_0218a280()
{
	if (this->_4b4 == NULL) {
		this->func_ov111_0218a2c8(&data_ov111_0218a770);
	}
	(this->**_4b4)();
}

bool Object82::func_ov111_0218a2c8(bool (Object82::**arg0)())
{
	if (this->_4b4 != arg0) {
		if (this->_4b4 != NULL) {
			this->_4d8 = -1;
			(this->**_4b4)();
		}
		this->_4b4 = arg0;
		this->_4d8 = 0;
		(this->**_4b4)();
	}
	return true;
}

bool Object82::func_ov111_0218a124()
{
	if (this->_4d8 == 0) {
		this->_4d8++;
	} else if (this->_4d8 != -1) {
		this->func_ov111_0218a1b4();
	}
	return true;
}

s32 Object82::onDestroy()
{
	this->collider.unlink();
	return 1;
}

bool Object82::func_ov111_02189df8()
{
	if (this->_4d8 == 0) {
		this->_4d8++;
	} else if (this->_4d8 != -1) {
		if (this->_4c8 == 0) {
			if (this->_4cc != 0) {
				this->_4cc--;
				this->func_ov111_0218a1b4();
			} else {
				this->_4b8 -= 0x2000;
				if (this->_4b8 <= 0) {
					this->_4b8 = 0;
					this->func_ov111_0218a2c8(&data_ov111_0218a760);
				} else {
					this->func_ov111_0218a1b4();
				}
			}
		} else {
			this->func_ov111_0218a1b4();
		}
		this->func_ov111_0218a160();
	}
	return true;
}

void Object82::func_ov111_0218a160()
{
	this->_48c = this->_4b8 + 0x10000;
	this->collider.init(this, (Collider **)&this->_488, 0, 0, (u32)&this->_4a4);
}

bool Object82::onUpdate_0()
{
	this->func_ov111_0218a280();
	this->collider.updatePosition();
	this->_412 = 0;
	this->_405 = -1;
	this->_406 = -1;
	this->_407 = -1;
	this->_408 = -1;
	if (this->isState(&data_ov111_0218a760)) {
		this->destroyInactive(0);
	}
	return true;
}

s32 Object82::onCreate()
{
	this->_4c8 = this->settings & 0xf;
	this->_4bc = this->position.y;
	this->_4c0 = 0x1000;
	this->scale.x = 0x1000;
	this->scale.y = 0x1000;
	this->scale.z = 0x1000;
	this->_4d6 = 0;
	this->_4d0 = 0;
	this->_4b8 = 0;
	this->_4a4.x = this->scale.x;
	this->_4a4.y = this->scale.y;
	this->_4a4.z = this->scale.z;
	this->_498 = (void *)func_ov010_020cf384;
	this->_49c = (void *)func_ov010_020cf210;
	this->_4a0 = NULL;
	this->_488 = -0x8000;
	this->_48c = 0x10000;
	this->_490 = 0x8000;
	this->_494 = 0;
	this->collider.init(this, (Collider **)&this->_488, 0, 0, (u32)&this->_4a4);
	this->collider.link();
	func_ov010_020cee6c(this);
	this->activeSize.x = 0x20;
	this->activeSize.y = 0x80;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0x40;
	this->_4c4 = 0x8000;
	this->_3f4.x = 0x1000;
	this->_3f4.y = 0x1000;
	this->func_ov111_0218a2c8(&data_ov111_0218a760);
	return true;
}

bool Object82::func_ov111_0218a1b4()
{
	if (this->_412 != 0) {
		this->_4d7 = 0;
		if (this->_407 != -1) {
			this->_4d7 = this->_407;
		}
		if (this->_408 != -1) {
			this->_4d7 = this->_408;
		}
		if (this->isState(&data_ov111_0218a768) || this->isState(&data_ov111_0218a760)) {
			if (this->_4cc == 0) {
				this->_4c0 = this->scale.y & -0x1000;
			}
			this->func_ov111_0218a2c8(&data_ov111_0218a770);
		}
		func_02012398(0x16b, &this->position);
	}
	func_ov010_020cefd0(this);
	return false;
}

bool Object82::func_ov111_02189e98()
{
	if (this->_4d8 == 0) {
		this->velocity.y = 0x2800;
		this->_4cc = 0x100;
		this->_4d8++;
		this->_4d0 = this->_4b8 >> 16;
		this->_4d2 = this->_4d0;
		u8 level = this->_4d0;
		if (this->_4d0 >= 3) {
			level = 2;
		}
		func_02012354(0x132, &this->position, level);
		this->_4d0++;
		if (this->_4d0 >= 3) {
			this->_4d0 = 3;
		}
		this->_4d6 = 1;
	} else if (this->_4d8 != -1) {
		this->velocity.y -= 0x400;
		if (this->velocity.y <= -0x2000) {
			this->velocity.y = -0x2000;
		}
		if (this->_4d2 != this->_4d0) {
			if (this->velocity.y > 0) {
				this->_3f4.x += 0xe0;
				if (this->_3f4.x >= 0x1480) {
					this->_3f4.x = 0x1480;
				}
			} else {
				this->_412 = 0;
				this->_3f4.x -= 0xe0;
				if (this->_3f4.x <= 0x1000) {
					this->_3f4.x = 0x1000;
				}
			}
			this->_3f4.y = this->_3f4.x;
		}
		this->applyVelocity();
		this->func_ov111_0218a1b4();
		this->_4b8 += 0x2000;
		if (this->_4b8 >= data_ov111_0218a480[this->_4d0]) {
			this->_4b8 = data_ov111_0218a480[this->_4d0];
		}
		if (this->_4bc >= this->position.y) {
			this->_3f4.x = 0x1000;
			this->_3f4.y = 0x1000;
			this->_4d6 = 0;
			if (this->_4c8 == 0) {
				this->position.y = this->_4bc;
				this->func_ov111_0218a2c8(&data_ov111_0218a768);
			} else if (this->_4d0 == 3) {
				this->position.y = this->_4bc;
				this->Base::destroy();
				Vec2_32 tile;
				tile.x = this->position.x - 0x8000;
				tile.y = this->position.y + 0x10000;
				for (s32 i = 0; i < 4; i++) {
					func_ov000_020af30c(data_ov000_020cad40, (u32)(tile.x << 4) >> 16, (u16)-(tile.y >> 12), 1, 0);
					tile.y += 0x10000;
				}
			} else {
				this->position.y = this->_4bc;
				this->func_ov111_0218a2c8(&data_ov111_0218a768);
			}
		}
		this->func_ov111_0218a160();
	}
	return true;
}

s32 Object82::onRender()
{
	Vec3_32 pos;
	Vec3_16 rot(this->rotation);
	pos.x = this->position.x;
	pos.y = this->position.y;
	Actor::wrapPosition(&pos, &rot, 1);
	drawSprite(data_ov011_0212f180[this->_4d6 + 0x13], pos.x, pos.y + 0x8000, 0x20, 0, 0, &this->_3f4, 0, 0, 0);
	for (s32 offset = this->_4b8; offset > 0; offset -= 0x10000) {
		pos.x = this->position.x;
		pos.y = this->position.y + offset;
		Actor::wrapPosition(&pos, &rot, 1);
		drawSprite(data_ov011_0212f180[0x13], pos.x, pos.y + 0x8000, 0x20, 0, 0, (Vec2_32 *)NULL, 0, 0, 0);
	}
	return true;
}

void *Object82::create()
{
	return new Object82();
}

bool (Object82::*data_ov111_0218a760)() = &Object82::func_ov111_0218a124;
bool (Object82::*data_ov111_0218a770)() = &Object82::func_ov111_02189e98;
bool (Object82::*data_ov111_0218a768)() = &Object82::func_ov111_02189df8;

// 0x0218a518
ActorProfile Object82_Profile = { Object82::create, 82, 104, NULL };
