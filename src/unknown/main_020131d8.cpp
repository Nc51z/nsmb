#include "../common.hpp"

void func_020131fc(u32, u32);
class Scene {
public:
	static void switchToCorruptedSave(u32);
};


extern u8 data_02088f30;

void Scene::switchToCorruptedSave(u32 a0)
{
	data_02088f30 = 0;
	func_020131fc(0xb, a0);
}
