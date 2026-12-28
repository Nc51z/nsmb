#include "Object116.hpp"
#include "Object113.hpp"
#include "Object115.hpp"
#include "Object131.hpp"
#include "../Player/PlayerActor.hpp"

struct ModelFiles {
	u32 ids[5];
};

struct BoneAngle {
	s16 x;
	s16 y;
	s16 z;
};

extern Object116::StateFunction data_ov043_02148ac0;
extern Object116::StateFunction data_ov043_02148ac8;
extern Object116::StateFunction data_ov043_02148ad0;
extern Object116::StateFunction data_ov043_02148ad8;
extern Object116::StateFunction data_ov043_02148ae0;
extern Object116::StateFunction data_ov043_02148ae8;
extern Object116::StateFunction data_ov043_02148af0;
extern Object116::StateFunction data_ov043_02148af8;
extern Object116::StateFunction data_ov043_02148b00;
extern u32 data_ov000_020ca8d0;
extern u32 data_ov000_020cad40;
extern u8 data_ov000_020ca880;
extern u8 data_ov000_020ca898;
extern s16 data_ov000_020c4ed0[];
extern u8 data_ov043_021489b0[];
extern u8 data_ov043_021489b4[];
extern s16 data_ov043_021489b8[];
extern s16 data_ov043_021489c0[];
extern u8 data_ov043_021489c8[];
extern s32 data_ov043_021489d0[];
extern ModelFiles data_ov043_021489dc;
extern s32 data_ov043_021489f0[];
extern s32 data_ov043_02148a0c[];
extern BoneAngle data_ov043_02148a2c[];
extern Vec3_32s data_ov043_02148a58[];

namespace Nitro {
	void Math_func_01ffbcac(const Vec3_32s *, const Mat4x3 *, Vec3_32s *);
}

extern "C" {
	s32 FixedDiv(s32, s32);
	bool func_020434d8(s32 *, s32, s32);
	void func_02011f04(s32);
	void func_02022134(s32, Vec3_32 *);
	s32 func_02022824(s32, s32, Vec3_32 *, Vec3_16s *, s32, s32, s32);
	void func_ov000_020acf50(u32, s16, u32);
	bool func_ov010_020f982c(s32, s32);
	void func_ov010_020f98f4();
	void func_ov010_020fa888(Vec3_32 *, u32, u32);
	void func_ov010_020fab64();
	void func_ov010_0211f34c(void *, u32);
}
void func_02011e3c(u32);

static inline s32 absolute(s32 value)
{
	return value < 0 ? -value : value;
}

static inline s32 scaleBy(s64 factor, s32 value)
{
	return (s32)((factor * value + 0x800) >> 12);
}

static inline void wrapTransform(Vec3_32 &position, Vec3_16 &rotation)
{
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
}

inline void Object116::updateEffects()
{
	this->leftEffect = func_02022824(this->leftEffect, 37, &this->position, 0, 0, 0, 0);
	this->rightEffect = func_02022824(this->rightEffect, 38, &this->position, 0, 0, 0, 0);
}

Unk_ov043_02147060::Unk_ov043_02147060()
{
}

Unk_ov043_02147060::~Unk_ov043_02147060()
{
}

bool Unk_ov043_02147060::func_ov043_02146ec0(Vec3_32 *position, s32 index)
{
	if (this->time[index] >= this->duration[index]) {
		return true;
	}
	this->time[index]++;
	s32 height = scaleBy(this->gravity[index], this->time[index] * (this->duration[index] - this->time[index]) << 12);
	func_020434d8(&position->x, this->target.x, this->speedX[index]);
	position->y -= this->lastHeight[index];
	func_020434d8(&position->y, this->target.y, this->speedY[index]);
	position->y += height;
	this->lastHeight[index] = height;
	return false;
}

void Unk_ov043_02147060::func_ov043_02146f88(Vec3_32 *target, Vec3_32 &start, s32 index, s32 height, s32 duration)
{
	Vec3_32s &origin = start;
	Vec3_32 distance = target->sub(&origin);
	this->time[index] = 0;
	this->target = *target;
	this->lastHeight[index] = 0;
	this->duration[index] = duration;
	this->gravity[index] = FixedDiv(height << 3, this->duration[index] * this->duration[index] << 12) >> 1;
	s32 divisor = this->duration[index] << 12;
	this->speedY[index] = absolute(FixedDiv(distance.y, divisor));
	this->speedX[index] = absolute(FixedDiv(distance.x, divisor));
}

void *Object116::create()
{
	return new Object116();
}

// 0x02148b08
ActorProfile Object116_Profile = { Object116::create, 116, 134, Object116::loadResources };

bool Object116::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->updateFunction = function;
		if (this->updateFunction) {
			this->updateStep = 0;
			(this->*updateFunction)(arg);
		}
	}
	return true;
}

void Object116::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object116::onRender()
{
	Vec3_32 position(this->position);
	Vec3_16 rotation(this->rotation);
	if (!this->hidden) {
		wrapTransform(position, rotation);
		MTX::setTranslation(Game_modelMatrix, position);
		MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
		this->_3f4.matrix = Game_modelMatrix;
		this->_3f4.render(&this->scale);
		this->func_ov043_02147344();
	}
	position = this->_9b4;
	rotation.x = this->_9c4.x;
	rotation.y = this->_9c4.y;
	rotation.z = this->_9c4.z;
	wrapTransform(position, rotation);
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
	this->_49c.matrix = Game_modelMatrix;
	this->_49c.render(&this->_9d0);
	if (this->bonesVisible == 1) {
		Vec3_32 scale(0x1000, 0x1000, 0x1000);
		for (s32 i = 0; i < 7; i++) {
			rotation.x = this->_a54[i].x;
			rotation.y = this->_a54[i].y;
			rotation.z = this->_a54[i].z;
			position = this->_9e4[i];
			wrapTransform(position, rotation);
			MTX::setTranslation(Game_modelMatrix, position);
			MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
			this->model[data_ov043_021489c8[i]].matrix = Game_modelMatrix;
			this->model[data_ov043_021489c8[i]].render(&scale);
		}
	}
	return true;
}

void Object116::func_ov043_02147344()
{
	Mat4x3 matrix;
	this->_3f4.getNodeMatrix(1, &matrix);
	Vec3_32s offset = { 0, 0, 0 };
	Nitro::Math_func_01ffbcac(&offset, &matrix, &this->_994);
}

s32 Object116::onCreate()
{
	if (!this->prepareResourcesSafe(0xe0, Memory_gameHeap)) {
		return 0;
	}
	this->scale.set(0x1000);
	this->position.z = 0x100000;
	this->_9b4 = this->position;
	this->_9b4.z = 0xc0000;
	this->_9b4.x -= 0x50000;
	this->_9c4.y = data_ov000_020c4ec8[1];
	this->_9d0.set(0x1000);
	this->animationFrame = 0;
	*(s32 *)this->animation.animation = this->animationFrame;
	this->collisionMgr.func_ov000_020ab010(this, data_ov043_021489d0, 0, 0, 0);
	for (s32 i = 0; i < 7; i++) {
		this->_9e4[i] = this->_9b4;
		this->_9e4[i].x -= data_ov043_02148a58[i].x;
		this->_9e4[i].y += data_ov043_02148a58[i].y;
		this->_9e4[i].z = data_ov043_02148a58[i].z + 0x80000;
		this->_a54[i].x = data_ov043_02148a2c[i].x;
		this->_a54[i].y = data_ov043_02148a2c[i].y;
		this->_a54[i].z = data_ov043_02148a2c[i].z;
	}
	this->hidden = 0;
	this->bonesVisible = 1;
	this->effect = 0;
	this->leftEffect = 0;
	this->rightEffect = 0;
	this->_3e6 = 1;
	this->collisionType = 1;
	this->switchState(data_ov043_02148ae0, 0);
	return 1;
}

bool Object116::onUpdate_0()
{
	this->updateState(0);
	func_ov010_020fa888(&this->position, 1, this->_2be);
	return true;
}

bool Object116::func_ov043_02147598(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->_49c.frameController.update();
		if ((u16)(this->_49c.frameController.currentFrame >> 12) == 36) {
			((Object115 *)ProcessManager::getNextObjectByObjectID(115, NULL))->_568 = 1;
			u16 state = ((StageEntity *)ProcessManager::getNextObjectByObjectID(265, NULL))->_33c;
			Vec3_32 position(this->_9b4);
			position.z = 0x80000;
			((StageEntity *)Object113::func_ov028_0213bf90(&position))->_33c = state;
			this->Base::destroy();
			data_ov000_020ca8d0 &= ~0x8000;
		}
	}
	return true;
}

bool Object116::func_ov043_02147684(u32)
{
	if (this->updateStep == 0) {
		this->_49c.init(4, 0x40000000, 0x800, 0);
		func_02012398(0x193, &this->position);
		FxRect zone;
		func_0201eef8(0, &zone);
		s32 right = zone.x + zone.halfWidth;
		func_ov000_020acf50(data_ov000_020cad40, zone.x >> 12, 1);
		func_ov000_020acf50(data_ov000_020cad40, right >> 12, 0);
		func_ov010_020fab64();
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->_49c.frameController.update();
		if ((u16)(this->_49c.frameController.currentFrame >> 12) == 9) {
			this->animationFrame = 0x1000;
			*(s32 *)this->animation.animation = this->animationFrame;
		}
		if (this->_acd) {
			this->switchState(data_ov043_02148ad8, 0);
		}
	}
	return true;
}

bool Object116::func_ov043_021477a8(u32)
{
	if (this->updateStep == 0) {
		this->_49c.init(3, 0, 0x800, 0);
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->_9c4.y += data_ov000_020c4ed0[1];
		if (this->_9c4.y == -0x4000) {
			this->switchState(data_ov043_02148ac0, 0);
		}
		this->_49c.frameController.update();
	}
	return true;
}

bool Object116::func_ov043_02147864(u32)
{
	if (this->updateStep == 0) {
		this->_49c.init(2, 0x40000000, 0x800, 0);
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->_49c.frameController.finished()) {
			this->switchState(data_ov043_02148b00, 0);
		}
		this->_49c.frameController.update();
	}
	return true;
}

bool Object116::func_ov043_0214790c(u32)
{
	if (this->updateStep == 0) {
		this->_3f4.init(0, 0x40000000, 0x800, 0);
		this->_49c.init(6, 0, 0x800, 0);
		func_02012398(0x172, &this->position);
		this->counter = 0;
		this->phase = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		switch (this->phase) {
		case 0:
			if ((u16)(this->_3f4.frameController.currentFrame >> 12) == 10) {
				func_02012398(424, &this->position);
			} else if ((u16)(this->_3f4.frameController.currentFrame >> 12) == 27) {
				this->_3f4.init(1, 0, 0x800, 0);
				this->counter = 0;
				this->phase = 1;
			}
			break;
		case 1:
			if ((u16)(this->_3f4.frameController.currentFrame >> 12) == 0) {
				this->counter++;
				if (this->counter == 10) {
					this->_3f4.init(0, 0x40000000, 0x800, 0);
					this->_3f4.frameController.currentFrame = 0x1b000;
					this->phase = 2;
					func_ov010_020f982c(7, func_020205ec()->_2be);
				}
			}
			break;
		case 2:
			if (this->_3f4.frameController.finished()) {
				this->_3f4.init(2, 0x40000000, 0x800, 0);
				this->counter = 0;
				this->effect = 0;
				this->phase = 3;
			} else if ((u16)(this->_3f4.frameController.currentFrame >> 12) == 35) {
				func_02012398(0x1aa, &this->position);
			}
			break;
		case 3:
			if (this->_3f4.frameController.finished()) {
				this->hidden = 1;
				u16 state = ((StageEntity *)ProcessManager::getNextObjectByObjectID(265, NULL))->_33c;
				Vec3_32 position(this->position);
				position.z = 0x80000;
				((StageEntity *)Actor::spawnActor(133, 1, &position, NULL, NULL, NULL))->_33c = state << 8;
				this->switchState(data_ov043_02148af8, 0);
				func_02022134(0, &this->position);
				func_02022134(1, &this->position);
				func_02022134(2, &this->position);
				func_02022134(3, &this->position);
				func_02022134(4, &this->position);
				func_02022134(5, &this->position);
				func_02022134(6, &this->position);
				func_ov010_020f982c(2, func_020205ec()->_2be);
				func_02011f04(21);
				func_02012398(0x1a9, &this->position);
				((Object115 *)ProcessManager::getNextObjectByObjectID(115, NULL))->_568 = 1;
			} else if ((u16)(this->_3f4.frameController.currentFrame >> 12) == 14) {
				func_ov010_020f98f4();
			}
			break;
		}
		this->_3f4.frameController.update();
		this->_49c.frameController.update();
		this->effectTimer++;
		if (this->effectTimer < 240) {
			this->effect = func_02022824(this->effect, 16, &this->_994, 0, 0, 0, 0);
		} else {
			this->effect = func_02022824(this->effect, 15, &this->_994, 0, 0, 0, 0);
		}
	}
	return true;
}

bool Object116::func_ov043_02147cec(u32)
{
	if (this->updateStep == 0) {
		this->counter = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->_9c4.y += data_ov000_020c4ed0[0];
		if (this->_9c4.y == data_ov000_020c4ec8[0]) {
			this->switchState(data_ov043_02148ad0, 0);
		}
		this->_3f4.frameController.update();
		this->_49c.frameController.update();
		this->effect = func_02022824(this->effect, 16, &this->_994, 0, 0, 0, 0);
		this->effectTimer++;
	}
	return true;
}

bool Object116::func_ov043_02147ddc(u32)
{
	if (this->updateStep == 0) {
		this->_49c.init(1, 0x40000000, 0x800, 0);
		this->_aa8 = this->position;
		this->_aa8.y += 0x10000;
		for (s32 i = 0; i < 7; i++) {
			this->_8dc.func_ov043_02146f88(&this->_aa8, this->_9e4[i], i, data_ov043_021489f0[i], data_ov043_02148a0c[i] + 10);
		}
		this->counter = 30;
		this->timer = 0;
		this->effectTimer = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->counter == 0) {
			for (s32 i = 0; i < 7; i++) {
				this->_8dc.func_ov043_02146ec0(&this->_9e4[i], i);
				if (i == 0 || i == 2) {
					this->_a54[i].y += 0x400;
				}
			}
		}
		if (this->_49c.frameController.finished()) {
			this->bonesVisible = 0;
			this->switchState(data_ov043_02148ac8, 0);
		} else if ((u16)(this->_49c.frameController.currentFrame >> 12) == 18) {
			this->counter = 0;
			if (this->timer == 0) {
				func_02012398(0x191, &this->position);
				func_02012398(0x1a6, &this->_9b4);
				this->timer = 1;
			}
		}
		if ((u16)(this->_49c.frameController.currentFrame >> 12) >= 40) {
			if ((u16)(this->_49c.frameController.currentFrame >> 12) == 40) {
				func_02012398(0x1a7, &this->position);
				func_02022134(35, &this->position);
				func_02022134(36, &this->position);
			}
			this->_3f4.frameController.update();
		} else {
			this->updateEffects();
		}
		this->_49c.frameController.update();
	}
	return true;
}

bool Object116::func_ov043_021480a0(u32)
{
	if (this->updateStep == 0) {
		this->_49c.init(0, 0x40000000, 0x800, 0);
		this->timer = 20;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->timer--;
		if (this->timer == 0) {
			func_02012398(0x193, &this->position);
		}
		if (this->_49c.frameController.finished()) {
			this->switchState(data_ov043_02148ae8, 0);
		}
		this->_49c.frameController.update();
		this->updateEffects();
	}
	return true;
}

bool Object116::func_ov043_021481bc(u32)
{
	if (this->updateStep == 0) {
		this->_3f4.init(1, 0x40000000, 0x800, 0);
		this->_49c.init(5, 0, 0x800, 0);
		this->shakeCount = 0;
		this->shakeTimer = 1;
		this->bone = 0;
		this->lastBone = 7;
		this->phase = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->phase == 0) {
			s32 x;
			s32 y;
			PlayerBase *player = (PlayerBase *)this->getDistanceToPlayer((s32)&x, (s32)&y);
			if (absolute(x) <= 0xa0) {
				player->st1 |= 0x80;
				player->velH = 0;
				if (player->collisionMgr._rawr & 0x1f40) {
					player->_784 |= 1;
					func_ov010_0211f34c(player, 1);
					data_ov000_020ca880 |= 1;
					func_02011e3c(30);
					data_ov000_020ca898 |= 0x10;
					data_ov000_020ca8d0 |= 0x8000;
					FxRect zone;
					func_0201eef8(0, &zone);
					s32 right = zone.x + zone.halfWidth;
					func_ov000_020acf50(data_ov000_020cad40, zone.x >> 12, 1);
					func_ov000_020acf50(data_ov000_020cad40, right >> 12, 0);
					this->phase = 1;
				}
			}
		}
		this->shakeTimer--;
		if (this->shakeTimer == 0) {
			if (this->bone == 0) {
				this->shakeTimer = data_ov043_021489b4[this->bone];
				if (!(this->shakeCount & 1)) {
					this->_a54[this->bone].x = data_ov043_021489c0[this->bone] + data_ov043_021489b8[this->bone];
				} else {
					this->_a54[this->bone].x = data_ov043_021489c0[this->bone] - data_ov043_021489b8[this->bone];
				}
				this->shakeCount++;
				if (this->shakeCount == data_ov043_021489b0[this->bone]) {
					this->_a54[this->bone].x = data_ov043_021489c0[this->bone];
					this->shakeCount = 99;
				}
			} else {
				this->shakeCount = 99;
			}
			if (this->shakeCount == 99) {
				if (this->phase == 0) {
					this->shakeCount = 0;
					this->shakeTimer = 60;
					this->bone = Wifi::random() & 3;
					if ((this->bone == 0 || this->bone == 2) && this->bone == this->lastBone) {
						this->bone = Wifi::random() & 3;
					}
					this->lastBone = this->bone;
				} else {
					((Object115 *)ProcessManager::getNextObjectByObjectID(115, NULL))->_568 = 1;
					this->switchState(data_ov043_02148af0, 0);
					data_ov000_020ca288 = 1;
				}
			}
		} else if (this->phase != 0 && this->bone != 0) {
			this->shakeTimer = 1;
		}
		this->_49c.frameController.update();
		this->updateEffects();
	}
	return true;
}

bool Object116::onHeapCreated()
{
	void *value = FS::Cache::getFile(0x5ba);
	if (!this->_3f4.create(value, FS::Cache::getFile(0x5b9), 0, 0, 0)) {
		return false;
	}
	value = FS::Cache::getFile(0x573);
	if (!this->_49c.create(value, FS::Cache::getFile(0x580), 0, 0, 0)) {
		return false;
	}
	if (!this->animation.create(&this->_49c.drawable, FS::Cache::getFile(0x574), 0, 0)) {
		return false;
	}
	ModelFiles files = data_ov043_021489dc;
	for (s32 i = 0; i < 5; i++) {
		if (!this->model[i].create(FS::Cache::getFile(files.ids[i]), 0, 0)) {
			return false;
		}
	}
	return true;
}

bool Object116::loadResources()
{
	FS::Cache::loadFileToOverlay(0x5ba, false);
	FS::Cache::loadFileToOverlay(0x5b9, false);
	FS::Cache::loadFile(0x573, false);
	FS::Cache::loadFile(0x574, false);
	FS::Cache::loadFile(0x580, false);
	Object133::loadResources();
	FS::Cache::loadFileToOverlay(0x4d3, false);
	FS::Cache::loadFileToOverlay(0x4d4, false);
	FS::Cache::loadFileToOverlay(0x4d5, false);
	FS::Cache::loadFileToOverlay(0x4d6, false);
	FS::Cache::loadFileToOverlay(0x4d7, false);
	Object113::loadResources();
	return true;
}
