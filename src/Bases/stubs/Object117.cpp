#include "Object117.hpp"
#include "../Player/PlayerActor.hpp"

extern "C" void func_ov080_0217a008(void *);
extern s16 data_ov000_020c4ed0[2];
extern s32 data_ov080_0217d26c[];
extern s32 data_ov080_0217d274[];
extern s32 data_ov080_0217d27c[];
extern s32 data_ov080_0217d284[];
extern s32 data_ov080_0217d28c[];
extern s32 data_ov080_0217d294[];
extern UnkPath_117::StepFunction data_ov080_0217d668;
extern UnkPath_117::StepFunction data_ov080_0217d6c0;
extern AcConfig data_ov080_0217d2b4;
extern s32 data_ov080_0217d2a8;
extern s32 data_ov080_0217d29c;

extern Object117::StateFunction data_ov080_0217daa0;

extern Object117::StateFunction data_ov080_0217daa8;
extern Object117::StateFunction data_ov080_0217dab0;
extern Object117::StateFunction data_ov080_0217dab8;
extern Object117::StateFunction data_ov080_0217dac0;
extern Object117::StateFunction data_ov080_0217dac8;
extern Object117::StateFunction data_ov080_0217dad0;
extern Object117::StateFunction data_ov080_0217dad8;
extern Object117::StateFunction data_ov080_0217dae0;
extern Object117::StateFunction data_ov080_0217dae8;
extern Object117::StateFunction data_ov080_0217daf0;
extern Object117::StateFunction data_ov080_0217daf8;
extern Object117::StateFunction data_ov080_0217db00;
extern Object117::StateFunction data_ov080_0217db08;

extern "C" {
	void func_ov010_020ccb50(UnkPath_117 *);
	void func_ov010_020ccc80(UnkPath_117 *, Vec3_32 *);
	void func_ov010_020ccb90(UnkPath_117 *);
	void func_ov010_020ccc4c(UnkPath_117 *);
	bool func_020433f8(s16 *, s32, s16);
	void func_0200b26c(Mat4x3 *, Mat4x3 *);
}
Vec3_32 func_ov010_020ccb78(UnkPath_117 *);

static inline bool isState(Object117 *self, Object117::StateFunction *function)
{
	return self->updateFunction == function;
}

void Object117::_21()
{
	StageEntity::_21();
	this->func_ov080_0217b38c();
}

void Object117::_31()
{
	StageEntity::_31();
	this->func_ov080_0217b38c();
}

void Object117::_26()
{
	StageEntity::_26();
	this->func_ov080_0217b38c();
}

void Object117::_24()
{
	StageEntity::_24();
	this->func_ov080_0217b38c();
}

void Object117::_23()
{
	StageEntity::_23();
	this->func_ov080_0217b38c();
}

void Object117::_22()
{
	StageEntity::_22();
	this->func_ov080_0217b38c();
}

bool Object117::loadResources()
{
	FS::Cache::loadFile(0x50a, false);
	FS::Cache::loadFile(0x509, false);
	return true;
}

void *Object117::create()
{
	return new Object117();
}

Object117::StateFunction data_ov080_0217daa0 = &Object117::func_ov080_0217b190;
Object117::StateFunction data_ov080_0217db08 = &Object117::func_ov080_0217b104;
Object117::StateFunction data_ov080_0217db00 = &Object117::func_ov080_0217b068;
Object117::StateFunction data_ov080_0217daf8 = &Object117::func_ov080_0217afc4;
Object117::StateFunction data_ov080_0217daf0 = &Object117::func_ov080_0217ad58;
Object117::StateFunction data_ov080_0217dae8 = &Object117::func_ov080_0217acd8;
Object117::StateFunction data_ov080_0217dae0 = &Object117::func_ov080_0217aa9c;
Object117::StateFunction data_ov080_0217dad8 = &Object117::func_ov080_0217a858;
Object117::StateFunction data_ov080_0217dad0 = &Object117::func_ov080_0217a764;
Object117::StateFunction data_ov080_0217dac8 = &Object117::func_ov080_0217a6c0;
Object117::StateFunction data_ov080_0217dac0 = &Object117::func_ov080_0217a4f8;
Object117::StateFunction data_ov080_0217dab8 = &Object117::func_ov080_0217a3c8;
Object117::StateFunction data_ov080_0217dab0 = &Object117::func_ov080_0217a2c8;
Object117::StateFunction data_ov080_0217daa8 = &Object117::func_ov080_0217a22c;

// 0x0217d6e0
ActorProfile Object117_Profile = { Object117::create, 117, 135, Object117::loadResources };

void Object117::func_ov080_02179ab0()
{
	if (this->path.finished) {
		return;
	}
	func_ov010_020ccb90(&this->path);
}

bool Object117::onUpdate_0()
{
	if (this->waiting == 0) {
		func_ov010_020ccc4c(&this->path);
	}
	if (this->pathState != 2) {
		if (this->pathState == 1) {
			this->func_ov080_0217b26c();
		}
		Vec3_32 point;
		point = func_ov010_020ccb78(&this->path);
		if (this->pathState == 0) {
			this->position.x = point.x;
			this->position.y = point.y;
		}
	}
	if (this->wallTimer != 0) {
		this->wallTimer--;
	}
	if (this->turnTimer != 0) {
		this->turnTimer--;
	}
	if (this->_5f8 != 0) {
		this->_5f8--;
	}
	this->func_ov080_0217b778();
	this->path.radius = this->radius;
	this->func_ov080_0217b3cc();
	this->destroyInactive(0);
	return true;
}

void Object117::func_ov080_02179fe0(Ns3dCmdFunc callback)
{
	this->modelAnm.setCommandCallback(callback, NULL, 6, 2);
}

void Object117::func_ov080_0217a068(void *data)
{
	this->modelAnm.drawable.userData = data;
}

bool Object117::onHeapCreated()
{
	void *model = FS::Cache::getFile(0x50a);
	if (this->modelAnm.create(model, FS::Cache::getFile(0x509), 0, 0, 0)) {
		return true;
	}
	return false;
}

bool Object117::onUpdate_3()
{
	if (this->pathState != 2 && this->pathState == 1) {
		this->func_ov080_0217b26c();
	}
	func_ov010_020ccc4c(&this->path);
	this->rotation.x += 0xc00;
	this->applyVelocity();
	this->updateVerticalVelocity();
	this->modelAnm.frameController.update();
	if (this->pathState == 2) {
		this->path.radius = this->radius;
		if (this->path.finished) {
			this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
		}
	}
	return true;
}

bool Object117::onUpdate_defeated()
{
	if (this->pathState != 2 && this->pathState == 1) {
		this->func_ov080_0217b26c();
	}
	func_ov010_020ccc4c(&this->path);
	this->rotation.x += 0x300;
	this->updateVerticalVelocity();
	this->applyVelocity();
	StageEntity::func_ov000_0209c590(&this->position, &this->lastPosition, this->_350, 1);
	this->modelAnm.frameController.update();
	if (this->pathState == 2) {
		this->path.radius = this->radius;
		if (this->path.finished) {
			this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
		}
	}
	return true;
}

bool Object117::func_ov080_0217a22c()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->velocity.x = 0;
		s32 z = this->scale.z;
		this->scale.y = 0xe66;
		this->scale.z = z;
		this->destroyTimer = 30;
		this->func_ov080_0217b38c();
	} else if (this->updateStep != -1) {
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		if (this->destroyTimer != 0) {
			this->destroyTimer--;
		} else {
			this->destroy(1);
		}
	}
	return true;
}

bool Object117::func_ov080_0217a2c8()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->velocity.x = 0;
		this->direction ^= 1;
		this->turnTimer = 0;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		if (this->rotateToTarget((s16 *)data_ov000_020c4ec8, data_ov000_020c4ed0)) {
			if (this->hitWall) {
				this->turnTimer = 16;
			} else {
				this->turnTimer = 0;
			}
			this->switchState(&data_ov080_0217dad8);
		}
		this->_5a0.x = 0;
		this->activeCollider.rect = this->_5a0;
		this->func_ov080_0217aa14();
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object117::func_ov080_0217a3c8()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->accelH = 0x80;
		this->hitWall = 0;
	} else if (this->updateStep != -1) {
		this->animationSpeed -= 0x100;
		if (this->animationSpeed <= 0x1000) {
			this->animationSpeed = 0x1000;
		}
		this->minVelocity.x = 0;
		this->updateHorizontalVelocity();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		if (this->updateSideSensors()) {
			this->switchState(&data_ov080_0217dab0);
			this->hitWall = 1;
			if (this->wallTimer == 0) {
				this->wallTimer = 109;
			}
		}
		if (this->velocity.x == 0 && isState(this, &data_ov080_0217dab8)) {
			this->switchState(&data_ov080_0217dab0);
		}
		this->func_ov080_0217aa14();
		this->modelAnm.frameController.speed = this->animationSpeed;
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object117::func_ov080_0217a4f8()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->accelH = 0x180;
		this->animationSpeed = 0;
		this->hitWall = 0;
		this->modelAnm.frameController.speed = this->animationSpeed;
	} else if (this->updateStep != -1) {
		if (this->func_ov080_0217b2a8()) {
			this->animationSpeed += 0x200;
			if (this->animationSpeed >= 0x2000) {
				this->animationSpeed = 0x2000;
			}
			this->minVelocity.x = data_ov080_0217d27c[this->direction];
			this->updateHorizontalVelocity();
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
		}
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		if (this->updateSideSensors()) {
			this->switchState(&data_ov080_0217dab0);
			this->hitWall = 1;
			this->animationSpeed = 0x1000;
			if (this->wallTimer == 0) {
				this->wallTimer = 109;
			}
		}
		if (!this->checkPlayersInOffset(0x50000, 0x50000) && isState(this, &data_ov080_0217dac0)) {
			this->switchState(&data_ov080_0217dab8);
		}
		if (this->turnTimer == 0 && this->wallTimer == 0) {
			if (this->direction != this->func_ov000_0209acd4(&this->position) && isState(this, &data_ov080_0217dac0)) {
				this->switchState(&data_ov080_0217dab8);
			}
		}
		this->func_ov080_0217aa14();
		this->modelAnm.frameController.speed = this->animationSpeed;
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object117::func_ov080_0217a6c0()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->velocity.x = 0;
		this->velocity.y = 0x4000;
		this->accelV = -0x500;
		func_02012398(159, &this->position);
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
			this->switchState(&data_ov080_0217dac0);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object117::func_ov080_0217a764()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->velocity.x = 0;
		this->direction ^= 1;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		u32 landed = 0;
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
			landed = 1;
		}
		if (this->rotateToTarget((s16 *)data_ov000_020c4ec8, data_ov000_020c4ed0) && landed) {
			this->switchState(&data_ov080_0217dac8);
		}
		this->_5a0.x = 0;
		this->activeCollider.rect = this->_5a0;
		this->func_ov080_0217aa14();
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object117::func_ov080_0217a858()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->hitWall = 0;
		this->animationSpeed = 0;
		this->accelH = 0x200;
		this->lastStepFrame = 0xe000;
	} else if (this->updateStep != -1) {
		if (this->func_ov080_0217b2a8()) {
			this->animationSpeed += 0x100;
			if (this->animationSpeed >= 0x1000) {
				this->animationSpeed = 0x1000;
			}
			this->minVelocity.x = data_ov080_0217d284[this->direction];
			this->updateHorizontalVelocity();
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
		}
		u32 landed = 0;
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
			landed = 1;
		}
		if (this->updateSideSensors()) {
			this->switchState(&data_ov080_0217dab0);
			this->hitWall = 1;
			this->animationSpeed = 0x1000;
		}
		if (this->turnTimer == 0 && this->wallTimer == 0) {
			if (this->checkPlayersInOffset(0x50000, 0x50000) && isState(this, &data_ov080_0217dad8)) {
				if (this->direction != this->func_ov000_0209acd4(&this->position)) {
					this->switchState(&data_ov080_0217dad0);
				} else if (landed) {
					this->switchState(&data_ov080_0217dac8);
				}
			}
		}
		this->func_ov080_0217aa14();
		this->modelAnm.frameController.speed = this->animationSpeed;
		this->modelAnm.frameController.update();
	}
	return true;
}

void Object117::func_ov080_0217aa14()
{
	s32 frame = (this->modelAnm.frameController.currentFrame + 0x1000) & -0x1000;
	if ((frame == 0x1000 || frame == 0x2000) && this->lastStepFrame >= 0x8000) {
		this->lastStepFrame = frame;
		func_02012398(161, &this->position);
	}
	if ((frame == 0xe000 || frame == 0xf000) && this->lastStepFrame < 0x8000) {
		this->lastStepFrame = frame;
		func_02012398(161, &this->position);
	}
}

bool Object117::func_ov080_0217acd8()
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->radius -= 0x1000;
		if (this->radius <= 0x40000) {
			this->radius = 0x40000;
			this->switchState(&data_ov080_0217db08);
		}
		func_020433f8(&this->rotation.y, 0, 0x800);
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object117::func_ov080_0217ad58()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->_5f0 = 0;
		this->retracting = 1;
		this->radiusSpeed = 0;
		this->spinSpeed = 0x100;
	} else if (this->updateStep != -1) {
		if (this->_5f0 == 0) {
			if (this->func_ov080_0217ae68(0)) {
				this->_5f0 = 1;
			}
		} else {
			if (this->pauseTimer != 0) {
				this->pauseTimer--;
			} else {
				this->func_ov080_0217ae68(1);
			}
			if (!this->func_ov080_0217b224()) {
				this->switchState(&data_ov080_0217dae8);
			}
		}
		if (this->_5f8 == 0) {
			this->spinSpeed -= 0x100;
			if (this->spinSpeed <= 0x100) {
				this->spinSpeed = 0x100;
			}
		}
		this->rotation.y += this->spinSpeed;
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object117::func_ov080_0217ae68(u32 mode)
{
	if (this->retracting == 0) {
		this->radius -= this->radiusSpeed;
		if (this->radius <= this->maxRadius - 0x38000) {
			this->radiusSpeed -= 0x180;
			if (this->radiusSpeed <= 0x180) {
				this->radiusSpeed = 0x180;
			}
		} else {
			this->radiusSpeed += 0x180;
			if (this->radiusSpeed >= 0x1800) {
				this->radiusSpeed = 0x1800;
			}
		}
		s32 minRadius = this->maxRadius - 0x40000;
		if (this->radius <= minRadius) {
			this->radius = minRadius;
			this->pauseTimer = 16;
			this->retracting = 1;
			this->radiusSpeed = 0;
			return true;
		}
	} else {
		this->radius += this->radiusSpeed;
		if (this->radius >= this->maxRadius - 0x8000) {
			s32 step = data_ov080_0217d294[mode];
			this->radiusSpeed -= step;
			if (this->radiusSpeed <= step) {
				this->radiusSpeed = step;
			}
		} else {
			this->radiusSpeed += data_ov080_0217d294[mode];
			s32 maxSpeed = data_ov080_0217d274[mode];
			if (this->radiusSpeed >= maxSpeed) {
				this->radiusSpeed = maxSpeed;
			}
		}
		if (this->radius >= this->maxRadius) {
			this->radius = this->maxRadius;
			this->pauseTimer = 16;
			this->retracting = 0;
			this->radiusSpeed = 0;
			return true;
		}
	}
	return false;
}

bool Object117::func_ov080_0217afc4()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->_2cc = 48;
	} else if (this->updateStep != -1) {
		if (this->_2cc == 0) {
			this->path._bc = data_ov080_0217d668;
			this->radius = this->path._d0;
			if (this->_5ec == 0) {
				this->switchState(&data_ov080_0217daf0);
			} else {
				this->switchState(&data_ov080_0217dae0);
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object117::func_ov080_0217b068()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->_604 = 1;
	} else if (this->updateStep != -1) {
		if (!this->func_ov080_0217b224()) {
			if (isState(this, &data_ov080_0217db00)) {
				this->switchState(&data_ov080_0217dae8);
			}
		} else {
			this->switchState(&data_ov080_0217daf8);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object117::func_ov080_0217b104()
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->func_ov080_0217b224()) {
			func_02012398(160, &this->position);
			if (this->_604) {
				this->switchState(&data_ov080_0217daf0);
			} else {
				this->switchState(&data_ov080_0217db00);
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

static inline s32 absolute(s32 value)
{
	return value < 0 ? -value : value;
}

bool Object117::func_ov080_0217b190()
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		s32 x;
		s32 y;
		this->getDistanceToPlayer((s32)&x, (s32)&y);
		if (absolute(x) <= 0x60) {
			func_02012398(160, &this->position);
			this->switchState(&data_ov080_0217db00);
			this->waiting = 0;
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object117::func_ov080_0217b224()
{
	s32 x;
	s32 y;
	this->getDistanceToPlayer((s32)&x, (s32)&y);
	return absolute(x) <= data_ov080_0217d26c[this->_5c4];
}

void Object117::func_ov080_0217b26c()
{
	this->radius -= data_ov080_0217d28c[this->radiusStep];
	if (this->radius <= 0) {
		this->radius = 0;
		this->pathState = 2;
	}
}

bool Object117::func_ov080_0217b2a8()
{
	if (this->landingFlags == 0xf) {
		return true;
	}
	if (!(this->landingFlags & 1)) {
		if (func_020433f8(&this->rotation.x, this->_5f4, 0x400)) {
			this->landingFlags |= 1;
		}
	}
	if (!(this->landingFlags & 2)) {
		if (func_020433f8(&this->rotation.y, this->_5f6, 0x400)) {
			this->landingFlags |= 2;
		}
	}
	if (!(this->landingFlags & 4)) {
		s32 y = this->_4ac.y + 0x2000;
		if (y >= 0) {
			this->landingFlags |= 4;
			y = 0;
		}
		this->_4ac.y = y;
	}
	if (!(this->landingFlags & 8)) {
		this->tilt += 0x800;
		if (this->tilt >= 0) {
			this->tilt = 0;
			this->func_ov080_02179fe0(NULL);
			this->landingFlags |= 8;
		}
	}
	return false;
}

bool Object117::func_ov080_0217b38c()
{
	if (this->pathState != 0) {
		return false;
	}
	func_ov010_020ccb50(&this->path);
	this->pathState = 1;
	this->radiusStep = 1;
	return true;
}

void Object117::func_ov080_0217b3cc()
{
	if (-Game::cameraY[data_02085a7c] < this->position.y) {
		if (this->colliderLinked) {
			this->activeCollider.unlink();
			this->colliderLinked = 0;
		}
	} else if (!this->colliderLinked) {
		this->activeCollider.link();
		this->colliderLinked = 1;
	}
}

void Object117::onStomped()
{
	this->activeCollider.unlink();
	if (this->_5ec == 1 && this->pathState != 0 && this->landingFlags != 0) {
		this->switchState(&data_ov080_0217daa8);
		return;
	}
	this->minVelocity.y = -0x4000;
	this->_42(0, -0x800, -0x300, 0);
	this->func_ov080_0217b38c();
}

void Object117::func_ov080_0217b778()
{
	if (!this->updateFunction) {
		this->switchState(&data_ov080_0217db08);
	}
	(this->**updateFunction)();
}

bool Object117::switchState(StateFunction *function)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->**updateFunction)();
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->**updateFunction)();
	}
	return true;
}

// Joint being animated by a model
struct NodeJoint_117 {
	u32 flags; // 0x00
	u8 _pad_04[0x24];
	Mat4x3 matrix; // 0x28
};

// Model being rendered, with the actor that owns it as user data
struct NodeModel_117 {
	u8 _pad_00[0x2c];
	Object117 *owner; // 0x2c
};

// Rendering state given to the command callbacks of a model
struct NodeRenderState_117 {
	u8 *command; // 0x00
	NodeModel_117 *model; // 0x04
	u8 _pad_08[0xac];
	NodeJoint_117 *joint; // 0xb4
};

extern "C" void func_ov080_0217a008(void *param)
{
	NodeRenderState_117 *state = (NodeRenderState_117 *)param;
	if (state->command[1] != 1) {
		return;
	}
	Object117 *self = state->model->owner;
	if (self == NULL) {
		return;
	}
	state->joint->flags &= ~2;
	MTX::setRotationX(Game_modelMatrix, self->tilt);
	func_0200b26c(&Game_modelMatrix, &state->joint->matrix);
}

static inline s32 scaleBy(s32 value, s64 factor)
{
	return (s32)((value * factor + 0x800) >> 12);
}

s32 Object117::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	u32 settings = this->settings;
	this->_5ec = settings & 0xf;
	switch (this->_5ec) {
	case 0:
		this->_5c4 = 1;
		break;
	default:
		this->_5c4 = (u16)((settings >> 28) & 0xf);
		break;
	}
	this->maxRadius = (((settings >> 4) + 5) & 0xf) << 16;
	this->_2c6 = 0x6001;
	this->_2c8 = 0;
	this->pathState = 0;
	this->turnTimer = 0;
	this->hitWall = 0;
	this->radiusStep = 0;
	this->_604 = 0;
	this->_5f8 = 0;
	this->spinSpeed = 0x100;
	this->wallTimer = 0;
	this->_5fc = 0;
	this->waiting = 0;
	this->falling = 0;
	if (this->_5ec != 0 && this->_5c4 == 0) {
		this->waiting = 1;
	}
	this->func_ov080_02179fe0((Ns3dCmdFunc)func_ov080_0217a008);
	this->func_ov080_0217a068(this);
	this->scale.set(0x2000);
	this->activeCollider.init(this, data_ov080_0217d2b4, 0);
	this->_5a0.x = 0;
	this->_5a0.y = scaleBy(this->scale.y, 0x1000);
	this->_5a0.halfWidth = scaleBy(this->scale.x, 0x6000);
	this->_5a0.halfHeight = scaleBy(this->scale.y, 0x7000);
	this->activeCollider.rect = this->_5a0;
	this->colliderLinked = 0;
	this->_4a0.x = 0;
	this->_4a0.y = 0x10000;
	this->_4ac.x = 0;
	this->_4ac.y = -0x8000;
	this->centerOffset.set(0, scaleBy(this->scale.y, 0x1000), 0);
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	this->_49c = -1;
	if (this->_5c4 != 0) {
		this->activeSize.x = 0x20;
		this->activeSize.y = 0x80;
		this->viewOffset.x = 0;
		this->viewOffset.y = 0;
		this->renderSize.x = 0;
		this->renderSize.y = 0;
	} else {
		this->activeSize.x = 0x20;
		this->activeSize.y = 0x100;
		this->viewOffset.x = 0;
		this->viewOffset.y = 0x80;
		this->renderSize.x = 0;
		this->renderSize.y = 0;
	}
	Vec3_32 position(this->position.x, this->position.y + 0x8000, this->position.z - 0x20000);
	this->radius = 0x40000;
	this->_5d4 = this->radius;
	Vec3_32 point;
	this->_5b0 = position;
	func_ov010_020ccc80(&this->path, &position);
	this->path._bc = data_ov080_0217d6c0;
	this->path.radius = 0x40000;
	func_ov010_020ccc4c(&this->path);
	point = func_ov010_020ccb78(&this->path);
	this->position.x = point.x;
	this->position.y = point.y;
	this->rotation.x = 0x3c00;
	this->tilt = -0x3000;
	this->modelAnm.init(1, 0, 0x800, 0);
	if (this->waiting) {
		this->switchState(&data_ov080_0217daa0);
	} else {
		this->switchState(&data_ov080_0217db08);
	}
	return 1;
}

bool Object117::func_ov080_0217aa9c()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->accelV = -0x300;
		this->func_ov080_0217b38c();
		this->_3e9 = 1;
		this->velocity.set(0, 0, 0);
		this->collisionMgr.func_ov000_020ab010(this, &data_ov080_0217d29c, NULL, &data_ov080_0217d2a8, 0);
		this->_5f4 = 0;
		this->landingFlags = 0;
		this->direction = this->func_ov000_0209acd4(&this->position);
		this->_5f6 = data_ov000_020c4ec8[this->direction];
		this->_5a0.x = 0;
		this->_5a0.y = scaleBy(this->scale.y, 0x5000);
		this->_5a0.halfWidth = scaleBy(this->scale.x, 0x5000);
		this->_5a0.halfHeight = scaleBy(this->scale.y, 0x5000);
		this->activeCollider.rect = this->_5a0;
		this->centerOffset.set(0, scaleBy(this->scale.y, 0x5000), 0);
		this->pauseTimer = 8;
		this->_5fc = 0;
		this->falling = 1;
		this->modelAnm.init(0, 0, 0x800, 0);
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->pauseTimer != 0) {
			this->pauseTimer--;
		} else {
			this->func_ov080_0217b2a8();
		}
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
			this->switchState(&data_ov080_0217dad8);
		}
		this->collisionMgr.func_01ffe778(NULL, 0);
		this->modelAnm.frameController.update();
	}
	return true;
}

void Object117::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (this->_340 == 2) {
		return;
	}
	u32 result = this->func_ov000_0209a80c(collider, 0x480, 1, 0);
	if (result != 0) {
		if (result != 2) {
			this->func_ov000_0209cfc4((StageEntity *)player);
		}
		return;
	}
	this->_5f8 = 64;
	this->spinSpeed = 0x1000;
	if (this->falling) {
		u8 side = (collider->_3c & 0x80000000) >> 31;
		if (player->getShellStatus() == 1) {
			if (this->direction != side && !isState(this, &data_ov080_0217dab0)) {
				this->switchState(&data_ov080_0217dab0);
			}
			return;
		}
		if (!player->virt_25(this, 0, 0x4000, 0)) {
			return;
		}
		if (isState(this, &data_ov080_0217dad0)) {
			this->switchState(&data_ov080_0217dac8);
			this->velocity.x = 0;
		} else if (isState(this, &data_ov080_0217dab0)) {
			this->switchState(&data_ov080_0217dad8);
			this->velocity.x = 0;
		}
		this->direction = this->isInFrontOfTarget((StageEntity *)player);
		this->_5f6 = data_ov000_020c4ec8[this->direction];
		this->rotation.y = data_ov000_020c4ec8[this->direction];
	} else if (player->getShellStatus() != 1) {
		player->virt_25(this, 0, 0x4000, 0);
	}
}
