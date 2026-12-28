#include "Object361.hpp"

extern "C" bool func_ov129_020b9690();
extern "C" bool func_ov129_020b9cc0();

bool Object361::func_ov129_02105ae0()
{
	if (!func_ov129_020b9cc0()) {
		return false;
	}
	this->func_ov129_02103550();
	return true;
}

extern "C" bool func_ov129_02105b08()
{
	if (func_ov129_020b9690()) {
		return true;
	}
	return false;
}

void Object361::func_ov129_02105b84()
{
	this->func_ov129_0210411c();
}

void *Object361::create()
{
	return new Object361();
}

// 0x0211b510
ObjectProfile Object361_Profile = { Object361::create, 361, 361 };
