#include "Object82.hpp"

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

void *Object82::create()
{
	return new Object82();
}

bool (Object82::*data_ov111_0218a760)() = &Object82::func_ov111_0218a124;
bool (Object82::*data_ov111_0218a770)() = &Object82::func_ov111_02189e98;
bool (Object82::*data_ov111_0218a768)() = &Object82::func_ov111_02189df8;

// 0x0218a518
ActorProfile Object82_Profile = { Object82::create, 82, 104, NULL };
