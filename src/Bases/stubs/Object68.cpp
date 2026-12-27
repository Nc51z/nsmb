#include "Object68.hpp"

extern void (Object68::*data_ov056_02175944)();

void Object68::func_ov056_021738fc()
{
	this->activeCollider.unlink();
}

void Object68::func_ov056_02173a00()
{
}

void Object68::func_ov056_02173090()
{
	if (this->_2cd == 0) {
		this->_590++;
		this->_2cd = 0x40;
	}
	this->velocity.x = 0;
}

bool Object68::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x514);
	if (!this->modelAnm.create(value, FS::Cache::getFile(0x513), 0, 0, 0)) {
		return false;
	}
	if (this->_58e == 2 && !this->model.create(FS::Cache::getFile(0x4db), 0, 0)) {
		return false;
	}
	if (this->_58e == 0 && !this->model.create(FS::Cache::getFile(0x527), 0, 0)) {
		return false;
	}
	return true;
}

void Object68::func_ov056_02173a04()
{
	if (this->_54c == NULL) {
		this->func_ov056_02173a4c(&data_ov056_02175944);
	}
	(this->**_54c)();
}

bool Object68::func_ov056_02173a4c(void (Object68::**arg0)())
{
	if (this->_54c != arg0) {
		if (this->_54c != NULL) {
			this->_5ab = -1;
			(this->**_54c)();
		}
		this->_54c = arg0;
		this->_5ab = 0;
		(this->**_54c)();
	}
	return true;
}

void *Object68::create()
{
	return new Object68();
}

void *Object88::create()
{
	return new Object88();
}

void *Object89::create()
{
	return new Object89();
}

void (Object68::*data_ov056_02175944)() = &Object68::func_ov056_0217336c;
void (Object68::*data_ov056_02175954)() = &Object68::func_ov056_021730c0;
void (Object68::*data_ov056_0217594c)() = &Object68::func_ov056_02172e18;

// 0x02175478
ActorProfile Object68_Profile = { Object68::create, 68, 80, NULL /* TODO: 0x02173ad8 */ };

// 0x02175484
ActorProfile Object88_Profile = { Object88::create, 88, 111, NULL /* TODO: 0x02173ad8 */ };

// 0x02175490
ActorProfile Object89_Profile = { Object89::create, 89, 112, NULL /* TODO: 0x02173ad8 */ };
