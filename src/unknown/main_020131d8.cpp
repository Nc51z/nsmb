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


namespace App {
extern u8 sleepControl;
}
class Fader {
public:
	void func_02007b90();
};
extern Fader GlobalFader;
extern u8 data_02088f34;
extern u16 data_0203bd30;
extern u32 data_02088f38;
extern u8 data_02088f30;
extern "C" void func_0201325c();

void func_020131fc(u32 a0, u32 a1)
{
	if (data_02088f34 == 0) {
		data_0203bd30 = a0;
		App::sleepControl |= 0x40;
		data_02088f38 = a1;
		GlobalFader.func_02007b90();
	}
}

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
