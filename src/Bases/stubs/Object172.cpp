#include "Object172.hpp"
#include "Object176.hpp"
#include "GeometryPorts.hpp"

extern "C" {
	bool func_ov010_020daecc();
	bool func_ov010_020dae94(void *);
	void func_ov010_020f5f90(void *, void *, u32, u32, u32);
	bool func_ov010_020e9f50(PlatformHandle_172 *);
	Vec3_32 *func_ov010_020e9f24(PlatformHandle_172 *);
	bool func_ov010_020e9f38(PlatformHandle_172 *, u32);
	void func_ov010_020e9f7c(PlatformHandle_172 *);
	void func_ov010_020e9fb0(PlatformHandle_172 *);
	void func_ov010_020e9fd4(PlatformHandle_172 *, s32);
	void func_ov010_020e9fe4(PlatformHandle_172 *);
	void func_ov010_020ea008(PlatformHandle_172 *, Actor *);
	void func_02012314(s32, void *);
	extern u32 data_02085b20;
	void func_ov010_020f5d4c(void *);
	void func_ov010_020f5f08(s32);
	void func_ov010_020f5ee0();
	void func_ov010_020f5eb4();
}

namespace Nitro {
	void Math_func_01ffce74(const Vec3_32s *, const Vec3_32s *, Vec3_32s *);
}

static inline void subtract(Vec3_32 *vector, const Vec3_32s *other)
{
	Nitro::Math_func_01ffce74(vector, other, vector);
}

static inline void drawRope(Object172Rope *rope, s32 x, s32 y, s32 z, s32 length, s32 angle)
{
	*(volatile u32 *)0x4000444 = 0;
	{
		Vec3_32 position(x, y, z);
		position.x &= -0x1000;
		position.y &= -0x1000;
		rope->render(&position, length & -0x1000, angle);
	}
	*(volatile u32 *)0x4000448 = 1;
}

s32 Object172::onDestroy()
{
	this->func_ov106_0218a6a8();
	return 1;
}

void Object172::func_ov106_0218aad4()
{
}

bool Object172::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x5ca), 0, 0)) {
		return false;
	}
	return this->rope.load();
}

void *Object172::create()
{
	return new Object172();
}

// 0x0218ad60
ActorProfile Object172_Profile = { Object172::create, 172, 211, Object172::loadResources };

bool Object172::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)(arg);
	}
	return true;
}

void Object172::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object172::onRender()
{
	(this->*renderFunction)();
	return 1;
}

bool Object172::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->updateState(0);
	this->angle += (s16)((s32)(((s64)this->speed * 0xa2f98c7LL + 0x80000000LL) >> 32) << 4);
	return true;
}

s32 Object172::onCreate()
{
	this->func_ov106_0218a7d0();
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	if (!func_ov010_020dae94(this)) {
		return 0;
	}
	this->scale.set(0x1000);
	func_ov010_020f5f90(&this->rope.texture, this->rope.parameters, 0, 0, 0);
	u32 settings = this->settings;
	this->width = (settings & 0xf) << 16;
	s32 length = (((settings & 0xf00) >> 8) * 16 - 8) << 12;
	this->length = length;
	this->totalLength = length + (((settings & 0xf0) - 8) << 12);
	this->updateFunction = NULL;
	u32 waiting = settings & 0x10000000;
	this->waiting = waiting;
	if (waiting) {
		this->switchState(&Object172::func_ov106_0218a4e4, 0);
	} else {
		this->leftLength = this->length;
		this->func_ov106_0218a6e8();
		this->func_ov106_0218a654();
		this->switchState(&Object172::func_ov106_0218a3c0, 0);
	}
	return 1;
}

bool Object172::func_ov106_02189e60(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->func_ov106_0218a5d4();
	} else if (this->updateStep != -1) {
		if (this->waiting && !(data_0208af3c & this->_334)) {
			this->switchState(&Object172::func_ov106_0218a4e4, 0);
		}
	}
	return true;
}

bool Object172::func_ov106_02189eec(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->timer = 16;
		this->func_ov106_0218a614();
	} else if (this->updateStep == -1) {
		if (this->playerId >= 0) {
			((StageEntity *)this)->func_ov000_0209ab90(4, this->_4ac.x, this->_4ac.y, this->playerId);
		}
	} else {
		if (this->waiting && !(data_0208af3c & this->_334)) {
			this->func_ov106_0218a6a8();
			this->switchState(&Object172::func_ov106_0218a4e4, 0);
		}
		this->timer--;
		if (this->timer == 0) {
			this->switchState(&Object172::func_ov106_02189e60, 0);
		}
	}
	return true;
}

bool Object172::func_ov106_0218a2c4(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->timer = 4;
	} else if (this->updateStep != -1) {
		if (this->waiting && !(data_0208af3c & this->_334)) {
			this->func_ov106_0218a6a8();
			this->switchState(&Object172::func_ov106_0218a4e4, 0);
		} else {
			this->func_ov106_0218a654();
			if (this->func_ov106_0218a590()) {
				this->timer--;
				if (this->timer == 0) {
					this->switchState(&Object172::func_ov106_02189fe4, 0);
				}
			} else {
				this->switchState(&Object172::func_ov106_0218a3c0, 0);
			}
		}
	}
	return true;
}

bool Object172::func_ov106_0218a3c0(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->speed = 0;
		this->renderFunction = &Object172::func_ov106_0218a92c;
	} else if (this->updateStep != -1) {
		if (this->waiting && !(data_0208af3c & this->_334)) {
			this->func_ov106_0218a6a8();
			this->switchState(&Object172::func_ov106_0218a4e4, 0);
		} else {
			this->func_ov106_0218a654();
			u32 mask = this->func_ov106_0218a590();
			if (mask) {
				PlatformHandle_172 *platform = &this->platforms[2];
				PlatformHandle_172 *first = &this->platforms[0];
				do {
					platform--;
					if (mask & 1) {
						func_ov010_020e9fb0(platform);
					}
					mask >>= 1;
				} while (platform > first);
				this->switchState(&Object172::func_ov106_0218a2c4, 0);
			}
		}
	}
	return true;
}

bool Object172::func_ov106_0218a4e4(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->renderFunction = &Object172::func_ov106_0218aad4;
	} else if (this->updateStep != -1) {
		if (data_0208af3c & this->_334) {
			this->leftLength = this->length;
			this->func_ov106_0218a6e8();
			this->func_ov106_0218a654();
			this->switchState(&Object172::func_ov106_0218a3c0, 0);
		}
	}
	return true;
}

u32 Object172::func_ov106_0218a590()
{
	PlatformHandle_172 *platform = this->platforms;
	PlatformHandle_172 *end = platform + 2;
	u32 mask = 0;
	for (; platform < end; platform++) {
		mask <<= 1;
		mask |= func_ov010_020e9f50(platform);
	}
	return mask;
}

void Object172::func_ov106_0218a5d4()
{
	PlatformHandle_172 *platform = this->platforms;
	PlatformHandle_172 *end = platform + 2;
	for (; platform < end; platform++) {
		func_ov010_020e9f7c(platform);
	}
}

void Object172::func_ov106_0218a614()
{
	PlatformHandle_172 *platform = this->platforms;
	PlatformHandle_172 *end = platform + 2;
	for (; platform < end; platform++) {
		func_ov010_020e9fb0(platform);
	}
}

void Object172::func_ov106_0218a6a8()
{
	PlatformHandle_172 *platform = this->platforms;
	PlatformHandle_172 *end = platform + 2;
	for (; platform < end; platform++) {
		func_ov010_020e9fe4(platform);
	}
}

void Object172::func_ov106_0218a654()
{
	func_ov010_020e9fd4(&this->platforms[0], this->position.y - this->leftLength - 0x8000);
	func_ov010_020e9fd4(&this->platforms[1], this->leftLength + (this->position.y - this->totalLength) - 0x8000);
}

void Object172::func_ov106_0218a6e8()
{
	PlatformHandle_172 *platforms = this->platforms;
	Vec3_32 position = this->position;
	position.y = this->position.y;
	position.y -= this->leftLength;
	position.y -= 0x8000;
	func_ov010_020ea008(&platforms[0], Actor::spawnActor(176, 3, &position, NULL, NULL, NULL));
	position.x += this->width;
	position.y = this->leftLength + (this->position.y - this->totalLength);
	position.y -= 0x8000;
	func_ov010_020ea008(&platforms[1], Actor::spawnActor(176, 3, &position, NULL, NULL, NULL));
}

void Object172::func_ov106_0218a7d0()
{
	PlatformHandle_172 *platform = this->platforms;
	PlatformHandle_172 *end = platform + 2;
	for (; platform < end; platform++) {
		func_ov010_020ea008(platform, NULL);
	}
}

void Object172::func_ov106_0218aad8()
{
	Model *model = &this->model;
	Vec3_32 position = this->position;
	position.y += 0x4000;
	position.z -= 0x400;
	position.x = this->position.x + 0x4000;
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotateZ(Game_modelMatrix, this->angle);
	model->matrix = Game_modelMatrix;
	model->render(&this->scale);
	position.x = this->position.x + this->width - 0x4000;
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotateZ(Game_modelMatrix, this->angle);
	model->matrix = Game_modelMatrix;
	model->render(&this->scale);
}

bool Object172::loadResources()
{
	FS::Cache::loadFile(0x5ca, false);
	Object172Rope::loadResources();
	Object176::loadResources();
	return func_ov010_020daecc();
}

void Object172::func_ov106_0218a92c()
{
	this->func_ov106_0218aad8();
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	s32 innerX;
	s32 rightX;
	s32 rightY;
	s32 z;
	s32 y;
	s32 x = this->position.x;
	y = this->position.y;
	rightY = this->leftLength + (y - this->totalLength);
	s32 leftY = -(this->leftLength + 0x4000);
	z = this->position.z;
	rightX = x + this->width;
	innerX = x + 0x4000;
	drawRope(&this->rope, x, y + 0x4000, z - 0x800, leftY, 0);
	drawRope(&this->rope, rightX, y + 0x4000, z - 0x800, rightY - (y + 0x4000), 0);
	drawRope(&this->rope, innerX, y + 0x8000, z - 0x800, rightX - 0x4000 - innerX, 0xc000);
}

bool Object172::func_ov106_02189fe4(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->waiting && !(data_0208af3c & this->_334)) {
			this->func_ov106_0218a6a8();
			this->switchState(&Object172::func_ov106_0218a4e4, 0);
		} else {
			u32 touched = this->func_ov106_0218a590();
			u32 stop = 0;
			s32 newSpeed;
			s32 speed = this->speed;
			switch (touched) {
			case 1:
				newSpeed = speed - 0x55;
				break;
			case 2:
				newSpeed = speed + 0x55;
				break;
			default:
				if (speed < 0) {
					newSpeed = speed + 0x140;
					if (newSpeed > 0) {
						newSpeed = 0;
					}
				} else {
					newSpeed = speed - 0x140;
					if (newSpeed < 0) {
						newSpeed = 0;
					}
				}
				break;
			}
			if (newSpeed < -0x1800) {
				newSpeed = -0x1800;
			} else if (newSpeed > 0x1800) {
				newSpeed = 0x1800;
			}
			if ((newSpeed > 0 && speed < 0) || (newSpeed < 0 && speed > 0)) {
				newSpeed = 0;
			}
			this->leftLength += newSpeed;
			if (this->leftLength > this->totalLength) {
				this->leftLength = this->totalLength;
				stop = touched & 2;
				newSpeed = 0;
			} else if (this->leftLength < 0) {
				newSpeed = 0;
				this->leftLength = newSpeed;
				stop = touched & 1;
			}
			if (newSpeed) {
				Vec3_32 position = this->position;
				position.x += this->width >> 1;
				func_02012314(9, &position);
			}
			this->speed = newSpeed;
			this->func_ov106_0218a654();
			if (stop) {
				this->_4ac.set(0, 0, 0);
				this->playerId = -1;
				PlatformHandle_172 *platform = this->platforms;
				PlatformHandle_172 *end = platform + 2;
				do {
					for (u32 player = 0; player < 2; player++) {
						if (func_ov010_020e9f38(platform, player)) {
							Vec3_32 *position = func_ov010_020e9f24(platform);
							if (position) {
								this->_4ac = *position;
								subtract(&this->_4ac, &this->position);
							}
							this->playerId = player;
							break;
						}
					}
					if (this->playerId >= 0) {
						break;
					}
					platform++;
				} while (platform < end);
				this->switchState(&Object172::func_ov106_02189eec, 0);
			} else if (this->speed == 0 && touched == 0) {
				this->switchState(&Object172::func_ov106_0218a3c0, 0);
			}
		}
	}
	return true;
}

void Object172Rope::loadResources()
{
	FS::Cache::loadFile(0x597, false);
}

bool Object172Rope::load()
{
	if (this->texture.load(FS::Cache::getFile(0x597))) {
		return true;
	}
	return false;
}

void Object172Rope::render(Vec3_32 *position, s32 length, s32 angle)
{
	translateMatrix(position->x, position->y, position->z);
	func_ov010_020f5f08(angle);
	scaleMatrix(0x40000, length << 6, 0x40000);
	func_ov010_020f5ee0();
	GEOMETRY_PORT(0x040004a4) = 0x1f00c0;
	func_ov010_020f5eb4();
	func_ov010_020f5d4c(this->parameters);
	beginQuads();
	textureCoord(0);
	vertex(-0x40, 0, 0);
	textureCoord(0x100000);
	vertexXY(-0x40, 0x40);
	textureCoord(0x100020);
	vertexXY(0x40, 0x40);
	textureCoord(0x20);
	vertexXY(0x40, 0);
	endVertices();
}
