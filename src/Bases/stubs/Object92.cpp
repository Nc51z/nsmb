#include "Object92.hpp"

extern s32 data_02088b94[];

extern bool (Object92::*data_ov054_02171770)();

bool Object92::onUpdate_0()
{
	this->func_ov054_021570e0();
	this->destroyInactive(0);
	return true;
}

void Object92::func_ov054_021570e0()
{
	if (this->_3f4 == NULL) {
		this->func_ov054_02157128(&data_ov054_02171770);
	}
	(this->**_3f4)();
}

bool Object92::func_ov054_02157128(bool (Object92::**arg0)())
{
	if (this->_3f4 != arg0) {
		if (this->_3f4 != NULL) {
			this->_40c = -1;
			(this->**_3f4)();
		}
		this->_3f4 = arg0;
		this->_40c = 0;
		(this->**_3f4)();
	}
	return true;
}

bool Object92::func_ov054_02156f44()
{
	if (this->_40c == 0) {
		this->_40c++;
	} else if (this->_40c != -1) {
		if (this->_3f8 != 0) {
			if (data_02088b94[0] > 0) {
				this->_408 = TRUE;
			}
			if (this->_408) {
				Vec3_32 pos(this->position.x, this->position.y, 0);
				Actor::spawnActor(0x42, 0xb, &pos, NULL, NULL, NULL);
				if (this->_3fc != 0) {
					this->_3fc--;
				}
				if (this->_3fc == 0) {
					this->_408 = FALSE;
					this->_3fc = this->_400;
				}
			}
		} else {
			if (this->_33c != 0 && (this->_334 & data_0208af3c) != 0) {
				this->_408 = TRUE;
			}
			if (this->_408) {
				Vec3_32 pos(this->position.x, this->position.y, 0);
				Actor::spawnActor(0x42, (this->_404 << 4) | 4, &pos, NULL, NULL, NULL);
				if (this->_3fc != 0) {
					this->_3fc--;
				}
				if (this->_3fc == 0) {
					this->destroy(1);
				}
			}
		}
	}
	return true;
}

s32 Object92::onCreate()
{
	u32 options = this->settings;
	this->_3f8 = (options >> 28) & 0xf;
	if (this->_3f8 == 0 && data_ov000_020ca2a4.value != 0 && (data_ov000_020ca2cc & data_0208af3c) != 0) {
		return false;
	}
	this->_3fc = options & 0xff;
	if (this->_3fc == 0) {
		this->_3fc = 1;
	}
	this->_400 = this->_3fc;
	this->_404 = (options >> 8) & 0xf;
	this->_408 = FALSE;
	this->collisionType = CT_Collisionless;
	this->visible = 0;
	this->func_ov054_02157128(&data_ov054_02171770);
	return true;
}

void *Object92::create()
{
	return new Object92();
}

bool (Object92::*data_ov054_02171770)() = &Object92::func_ov054_02156f44;

// 0x0216d4dc
ActorProfile Object92_Profile = { Object92::create, 92, 119, NULL };
