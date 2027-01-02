#include "Object177.hpp"
#include "../VSStar.hpp"

extern Object177_Spawn data_ov020_02132f34[];
extern Object177_Velocity data_ov020_02132f54[];

void *Object177::create()
{
	return new Object177();
}

// 0x021332f4
ActorProfile Object177_Profile = { Object177::create, 177, 216, NULL /* TODO: 0x020db4c0 */ };

bool Object177::onUpdate_0()
{
	if (!this->_3fa) {
		if (this->destroyInactive(0)) {
			return true;
		}
	}
	this->_3f8--;
	if (this->_3f8 == 0) {
		u32 settings = this->_3f4->settings | (this->_3fa << 28);
		this->_3f8 = 128;
		Actor::spawnActor(178, settings, &this->position, NULL, NULL, NULL);
	}
	return true;
}

s32 Object177::onCreate()
{
	this->visible = false;
	this->collisionType = 1;
	u32 settings = this->settings;
	u32 linked = (settings & 0x10000000) >> 28;
	u32 type = (settings & 0x30000) >> 16;
	this->_3fa = linked;
	const Object177_Spawn *spawn = &data_ov020_02132f34[type];
	this->_3f4 = spawn;
	this->_3f8 = 128;
	Vec3_32 position = this->position;
	const Object177_Velocity *velocity = &data_ov020_02132f54[spawn->direction];
	s32 stepX, stepY, i;
	stepX = velocity->x << 7;
	stepY = velocity->y << 7;
	u32 childSettings = data_ov020_02132f34[type].settings | (linked << 28);
	for (i = 0; i < 4; i++) {
		Actor::spawnActor(178, childSettings, &position, NULL, NULL, NULL);
		position.x += stepX;
		position.y += stepY;
	}
	return 1;
}

extern "C" void *func_ov020_02132718()
{
	return new VsStar();
}
