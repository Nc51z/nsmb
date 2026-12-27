#include "Object47.hpp"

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
