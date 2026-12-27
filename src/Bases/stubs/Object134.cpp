#include "Object134.hpp"

bool Object134::loadResources()
{
	FS::Cache::loadFile(0x571, false);
	FS::Cache::loadFile(0x570, false);
	func_0200b83c(0x17);
	func_0200b83c(0x1a);
	func_0200b83c(0x1b);
	return true;
}

void *Object134::create()
{
	return new Object134();
}

void (Object134::*data_ov123_0218f7a0)() = &Object134::func_ov123_0218d180;
void (Object134::*data_ov123_0218f7e0)() = &Object134::func_ov123_0218d028;
void (Object134::*data_ov123_0218f7d8)() = &Object134::func_ov123_0218cfa4;
void (Object134::*data_ov123_0218f7d0)() = &Object134::func_ov123_0218cec8;
void (Object134::*data_ov123_0218f7c8)() = &Object134::func_ov123_0218cd00;
void (Object134::*data_ov123_0218f7c0)() = &Object134::func_ov123_0218cca4;
void (Object134::*data_ov123_0218f7b8)() = &Object134::func_ov123_0218cc5c;
void (Object134::*data_ov123_0218f7b0)() = &Object134::func_ov123_0218cbbc;
void (Object134::*data_ov123_0218f7a8)() = &Object134::func_ov123_0218cb5c;

// 0x0218f3e8
ActorProfile Object134_Profile = { Object134::create, 134, 152, Object134::loadResources };
