#include "../common.hpp"

void func_020131fc(u32, u32);
namespace Nitro {
void func_02060f34();
void func_02060f5c();
void func_02060f84();
void func_02060f98();
void func_02060fac();
void func_02060fc0();
void func_02060fd4();
void func_02060fe8();
void func_02060ffc();
void func_02061010();
void func_02061034();
void func_02061058();
void func_0206106c();
}

class Scene {
public:
	static void switchToCorruptedSave(u32);
};


extern u8 data_02088f30;
extern "C" void func_0201325c();

void Scene::switchToCorruptedSave(u32 a0)
{
	data_02088f30 = 0;
	func_020131fc(0xb, a0);
}

extern "C" void func_0201325c()
{
	Nitro::func_02060fac();
	Nitro::func_0206106c();
	Nitro::func_02061058();
	Nitro::func_02060fc0();
	Nitro::func_02060ffc();
	Nitro::func_02060fe8();
	Nitro::func_02060fd4();
	Nitro::func_02061034();
	Nitro::func_02061010();
	Nitro::func_02060f98();
	Nitro::func_02060f84();
	Nitro::func_02060f5c();
	Nitro::func_02060f34();
}
