#include "Object308.hpp"

extern "C" {
	s32 func_02022890(s32, s32, Vec3_32 *, s32, s32, const void *, s32);
	bool func_ov009_020d3eac();
	void func_ov009_020cd224(TitleScreenCutscene *, Object308 *);
	void func_ov009_020cd41c(TitleScreenCutscene *, s32);
	extern u16 data_ov009_020d98f0[];
}
void func_ov009_020cc2ec(u32 *);
void func_ov009_020cc304(u32 *);

void *Object308::create()
{
	return new Object308();
}

void (Object308::*data_ov009_020dbfbc[44])() = {
    &Object308::func_ov009_020d72f8,
    &Object308::func_ov009_020d7298,
    &Object308::func_ov009_020d7238,
    &Object308::func_ov009_020d71b8,
    &Object308::func_ov009_020d70e8,
    &Object308::func_ov009_020d702c,
    &Object308::func_ov009_020d6fd0,
    &Object308::func_ov009_020d6f5c,
    &Object308::func_ov009_020d6f00,
    &Object308::func_ov009_020d6e70,
    &Object308::func_ov009_020d6d88,
    &Object308::func_ov009_020d6cec,
    &Object308::func_ov009_020d6c74,
    &Object308::func_ov009_020d6bb8,
    &Object308::func_ov009_020d6b58,
    &Object308::func_ov009_020d6ae0,
    &Object308::func_ov009_020d6a80,
    &Object308::func_ov009_020d6a04,
    &Object308::func_ov009_020d6998,
    &Object308::func_ov009_020d6904,
    &Object308::func_ov009_020d6880,
    &Object308::func_ov009_020d6808,
    &Object308::func_ov009_020d67a8,
    &Object308::func_ov009_020d6724,
    &Object308::func_ov009_020d66b0,
    &Object308::func_ov009_020d6614,
    &Object308::func_ov009_020d65a0,
    &Object308::func_ov009_020d6470,
    &Object308::func_ov009_020d6434,
    &Object308::func_ov009_020d63e4,
    &Object308::func_ov009_020d6388,
    &Object308::func_ov009_020d632c,
    &Object308::func_ov009_020d62d0,
    &Object308::func_ov009_020d6218,
    &Object308::func_ov009_020d61e4,
    &Object308::func_ov009_020d61b0,
    &Object308::func_ov009_020d6168,
    &Object308::func_ov009_020d6128,
    &Object308::func_ov009_020d60a4,
    &Object308::func_ov009_020d6014,
    &Object308::func_ov009_020d5fa8,
    &Object308::func_ov009_020d5f14,
    &Object308::func_ov009_020d5eb0,
    &Object308::func_ov009_020d5e1c,
};

// 0x020daea0
ActorProfile Object308_Profile = { Object308::create, 308, 299, Object308::loadResources };

bool Object308::loadResources()
{
	return func_ov009_020d3eac();
}

void Object308::setState(s32 id)
{
	this->stateID = id;
	this->trailEffect = 0;
	this->state = data_ov009_020dbfbc[id];
	this->stateTimer = 0;
}

void Object308::func_ov009_020d5e1c()
{
	this->angle += 0x20;
	if (this->angle >= 0xc000) {
		this->angle = 0xc000;
	}
	this->updateEarthPosition();
}

void Object308::func_ov009_020d5eb0()
{
	if (this->cutscene->step != 23) {
		return;
	}
	this->angle = 0x5900;
	this->scale.set(0x200);
	this->setRotationY(-0x4000);
	this->model.setAnimation(15, false);
	this->setState(43);
}

void Object308::func_ov009_020d5f14()
{
	this->trailEffect = func_02022890(this->trailEffect, 7, &this->position, 0, 0, data_ov009_020d98f0, 0);
	if (this->position.x <= 0x120000) {
		return;
	}
	this->velH = 0;
	this->accelH = 0;
	this->setRotationY(-0x4000);
	this->model.setAnimation(16, false);
	this->setState(42);
	func_ov009_020cd41c(this->cutscene, 22);
}

void Object308::func_ov009_020d5fa8()
{
	if (this->cutscene->step != 21) {
		return;
	}
	this->minVelH = 0x2300;
	this->velH = 0x2300;
	this->setLastRotationY(0x4000);
	this->setRotationY(0x4000);
	this->model.setAnimation(15, false);
	func_02012398(0xfb, &this->position);
	this->setState(41);
}

void Object308::func_ov009_020d6014()
{
	this->trailEffect = func_02022890(this->trailEffect, 7, &this->position, 0, 0, NULL, 0);
	if (this->position.x >= -0x20000) {
		return;
	}
	this->velH = 0;
	this->accelH = 0;
	this->scale.set(0x1000);
	this->model.setVariant(0);
	this->model.setAnimation(16, false);
	this->setState(40);
}

void Object308::func_ov009_020d60a4()
{
	if (this->model.getFrame() == 13) {
		func_02022b64(3, &this->position);
	}
	if (this->model.getFrame() < 40) {
		return;
	}
	this->minVelH = 0x2300;
	this->accelH = 0x200;
	this->setLastRotationY(-0x4000);
	this->setRotationY(-0x4000);
	this->model.setAnimation(15, false);
	this->setState(39);
}

void Object308::func_ov009_020d6128()
{
	if (this->stateTimer <= 120) {
		return;
	}
	func_02012398(0xfb, &this->position);
	this->model.setAnimation(13, false);
	this->setState(38);
}

void Object308::func_ov009_020d6168()
{
	if (this->position.x <= 0x28000) {
		return;
	}
	func_02012398(0xf9, &this->position);
	this->velH = 0;
	this->minVelH = 0;
	this->model.setAnimation(16, false);
	this->setState(37);
}

void Object308::func_ov009_020d61b0()
{
	if (this->position.x <= -0x18000) {
		return;
	}
	this->setState(36);
	func_ov009_020cd41c(this->cutscene, 13);
}

void Object308::func_ov009_020d61e4()
{
	if (this->cutscene->step != 12) {
		return;
	}
	this->velH = 0x800;
	this->setState(35);
}

void Object308::func_ov009_020d6218()
{
	this->angle += 0x20;
	if (this->angle >= 0xc000) {
		this->angle = 0xc000;
		if (this->cutscene->step < 24) {
			func_ov009_020cd41c(this->cutscene, 24);
		}
	}
	this->updateEarthPosition();
}

void Object308::func_ov009_020d62d0()
{
	if (this->cutscene->step != 23) {
		return;
	}
	this->angle = 0x6b00;
	this->scale.set(0x200);
	this->setRotationY(-0x4000);
	this->setState(33);
}

void Object308::func_ov009_020d632c()
{
	this->trailEffect = func_02022890(this->trailEffect, 7, &this->position, 0, 0, data_ov009_020d98f0, 0);
	if (this->position.x <= 0x120000) {
		return;
	}
	this->setState(32);
}

void Object308::func_ov009_020d6388()
{
	if (this->stateTimer == 60) {
		func_02012398(0xf5, &this->position);
	}
	if (this->stateTimer < 80) {
		return;
	}
	this->minVelH = 0x2300;
	this->accelH = 0x200;
	this->model.setAnimation(2, false);
	this->setState(31);
}

void Object308::func_ov009_020d63e4()
{
	if (this->velocity.x != 0) {
		return;
	}
	this->setRotationY(0x4000);
	this->setLastRotationY(0x4000);
	this->model.setAnimation(14, false);
	this->setState(30);
}

void Object308::func_ov009_020d6434()
{
	if (this->velocity.x <= -0x1000) {
		return;
	}
	this->model.setAnimation(6, false);
	this->setState(29);
}

void Object308::func_ov009_020d6470()
{
	if (this->velocity.y > 0x2800) {
		this->accelV = -0x100;
	} else if (this->velocity.y > 0x1800) {
		this->accelV = -0x400;
	} else {
		if (this->cutscene->step == 16) {
			func_ov009_020cd41c(this->cutscene, 17);
			{
				Vec3_32 pos = this->position;
				pos.y += 0x18000;
				func_02022b64(4, &pos);
				func_02022b64(5, &pos);
			}
			func_02012398(0x109, &this->position);
			func_ov009_020cc2ec(&this->cutscene->_c4);
		}
		this->accelV = -0x580;
	}
	if (this->velocity.y >= 0) {
		return;
	}
	if (this->position.y >= -0xa0000) {
		return;
	}
	this->position.y = -0xa0000;
	this->minVelH = 0;
	this->accelH = 0x280;
	this->velocity.y = 0;
	this->accelV = 0;
	this->model.setAnimation(4, false);
	func_02022b64(3, &this->position);
	this->setState(28);
}

void Object308::func_ov009_020d65a0()
{
	if (this->stateTimer < 50) {
		return;
	}
	func_02012398(0x107, &this->position);
	this->accelV = -0x100;
	this->minVelV = -0x4000;
	this->velocity.y = 0x4000;
	this->velH = 0x3000;
	this->accelH = 0;
	this->model.setAnimation(3, false);
	func_02022b64(3, &this->position);
	this->setState(27);
}

void Object308::func_ov009_020d6614()
{
	this->trailEffect = func_02022890(this->trailEffect, 6, &this->position, 0, 0, data_ov009_020d98f0, 0);
	if (!this->model.finished()) {
		return;
	}
	func_02012398(0xf6, &this->position);
	this->setLastRotationY(-0x4000);
	this->setRotationY(-0x4000);
	this->model.setAnimation(14, false);
	this->setState(26);
}

void Object308::func_ov009_020d66b0()
{
	this->trailEffect = func_02022890(this->trailEffect, 6, &this->position, 0, 0, data_ov009_020d98f0, 0);
	if (this->velocity.x <= -0x1000) {
		return;
	}
	this->model.setAnimation(6, false);
	this->setState(25);
}

void Object308::func_ov009_020d6724()
{
	this->trailEffect = func_02022890(this->trailEffect, 7, &this->position, 0, 0, data_ov009_020d98f0, 0);
	if (this->position.x <= 0xa0000) {
		return;
	}
	func_02012398(0x108, &this->position);
	this->minVelH = 0;
	this->accelH = 0x140;
	this->model.setAnimation(5, false);
	this->setState(24);
}

void Object308::func_ov009_020d67a8()
{
	if (this->cutscene->step != 16) {
		return;
	}
	func_02012398(0xff, &this->position);
	this->minVelH = 0x2300;
	this->velH = 0x2300;
	this->setLastRotationY(0x4000);
	this->setRotationY(0x4000);
	this->setState(23);
}

void Object308::func_ov009_020d6808()
{
	this->trailEffect = func_02022890(this->trailEffect, 7, &this->position, 0, 0, NULL, 0);
	if (this->position.x >= -0x20000) {
		return;
	}
	this->scale.set(0x1000);
	this->model.setVariant(0);
	this->setState(22);
}

void Object308::func_ov009_020d6880()
{
	if (this->model.getFrame() == 13) {
		func_02022b64(3, &this->position);
	}
	if (this->model.getFrame() < 40) {
		return;
	}
	this->minVelH = 0x2300;
	this->accelH = 0x200;
	this->setLastRotationY(-0x4000);
	this->setRotationY(-0x4000);
	this->model.setAnimation(2, false);
	this->setState(21);
}

void Object308::func_ov009_020d6904()
{
	this->trailEffect = func_02022890(this->trailEffect, 6, &this->position, 0, 0, NULL, 0);
	if (!this->model.finished()) {
		return;
	}
	func_02012398(0xfe, &this->position);
	this->setRotationY(0x4000);
	func_ov009_020cd41c(this->cutscene, 14);
	this->model.setAnimation(13, false);
	this->setState(20);
}

void Object308::func_ov009_020d6998()
{
	this->trailEffect = func_02022890(this->trailEffect, 6, &this->position, 0, 0, NULL, 0);
	if (this->velocity.x <= -0x1000) {
		return;
	}
	this->model.setAnimation(6, false);
	this->setState(19);
}

void Object308::func_ov009_020d6a04()
{
	this->trailEffect = func_02022890(this->trailEffect, 7, &this->position, 0, 0, NULL, 0);
	if (this->position.x >= 0x64000) {
		return;
	}
	func_02012398(0x108, &this->position);
	this->minVelH = 0;
	this->accelH = 0x140;
	this->model.setAnimation(5, false);
	this->setState(18);
}

void Object308::func_ov009_020d6a80()
{
	if (this->cutscene->step != 13) {
		return;
	}
	this->minVelH = 0x2300;
	this->setLastRotationY(-0x4000);
	this->setRotationY(-0x4000);
	this->model.setAnimation(2, false);
	this->setState(17);
}

void Object308::func_ov009_020d6ae0()
{
	this->trailEffect = func_02022890(this->trailEffect, 7, &this->position, 0, 0, NULL, 0);
	if (this->position.x <= 0x120000) {
		return;
	}
	if (this->cutscene->_905 == 0) {
		func_ov009_020cd41c(this->cutscene, 10);
	} else {
		func_ov009_020cd41c(this->cutscene, 11);
	}
	this->setState(16);
}

void Object308::func_ov009_020d6b58()
{
	if (this->cutscene->step != 9) {
		return;
	}
	this->position.x = -0xa0000;
	this->minVelH = 0x2500;
	this->setLastRotationY(0x4000);
	this->setRotationY(0x4000);
	this->setState(15);
}

void Object308::func_ov009_020d6bb8()
{
	this->trailEffect = func_02022890(this->trailEffect, 7, &this->position, 0, 0, NULL, 0);
	if (this->position.x >= -0x20000) {
		return;
	}
	this->velH = 0;
	this->minVelH = 0;
	func_ov009_020cd41c(this->cutscene, 8);
	this->setState(14);
	if (!(this->settings & ShrinkOffscreen)) {
		return;
	}
	func_ov009_020cc304(&this->cutscene->_c4);
	func_02012398(0x103, 0);
	this->scale.set(0x1000);
	this->model.setVariant(0);
}

void Object308::func_ov009_020d6c74()
{
	if (this->model.getFrame() == 13) {
		func_02022b64(3, &this->position);
	}
	if (this->model.getFrame() < 40) {
		return;
	}
	this->minVelH = 0x2300;
	this->accelH = 0x200;
	this->setLastRotationY(-0x4000);
	this->model.setAnimation(1, false);
	this->setState(13);
}

void Object308::func_ov009_020d6cec()
{
	this->trailEffect = func_02022890(this->trailEffect, 6, &this->position, 0, 0, NULL, 0);
	s32 newScale = this->scale.x + 41;
	if (newScale > 0x2000) {
		newScale = 0x2000;
	}
	this->scale.set(newScale);
	if (this->stateTimer <= 40) {
		return;
	}
	this->velH = 0;
	this->accelH = 0;
	this->setRotationY(-0x4000);
	this->model.setAnimation(13, false);
	this->setState(12);
}

void Object308::func_ov009_020d6d88()
{
	this->trailEffect = func_02022890(this->trailEffect, 7, &this->position, 0, 0, NULL, 0);
	s32 newScale = this->scale.x + 66;
	if (newScale > 0x2000) {
		newScale = 0x2000;
	}
	this->scale.set(newScale);
	this->angle -= 0x180;
	if (this->angle < 0) {
		this->angle = 0;
	}
	this->updateDepthPosition();
	if (this->angle > 0) {
		return;
	}
	func_02012398(0x108, &this->position);
	this->model.setAnimation(7, false);
	this->setState(11);
}

void Object308::func_ov009_020d6e70()
{
	s32 newScale = this->scale.x + 8;
	if (newScale > 0x2000) {
		newScale = 0x2000;
	}
	this->scale.set(newScale);
	this->angle += 0x140;
	this->updateDepthPosition();
	if (this->angle < 0x5000) {
		return;
	}
	this->setState(10);
}

void Object308::func_ov009_020d6f00()
{
	if (this->model.getFrame() < 60) {
		return;
	}
	this->minVelH = 0xa00;
	this->accelH = 0xa0;
	this->setLastRotationY(-0xe39);
	this->model.setAnimation(1, false);
	this->setState(9);
}

void Object308::func_ov009_020d6f5c()
{
	if (this->cutscene->step != 7) {
		return;
	}
	if (!(this->settings & Luigi)) {
		func_02012398(0xfc, &this->position);
	} else {
		func_02012398(0xfd, &this->position);
	}
	this->setRotationY(-0xe39);
	this->model.setAnimation(13, false);
	this->setState(8);
}

void Object308::func_ov009_020d6fd0()
{
	if (this->stateTimer <= 76) {
		return;
	}
	if (!(this->settings & Luigi)) {
		func_02012398(0xf6, &this->position);
	} else {
		func_02012398(0xf7, &this->position);
	}
	this->model.setAnimation(12, false);
	this->setState(7);
}

void Object308::func_ov009_020d702c()
{
	this->scale.set(this->scale.x - 8);
	this->angle -= 0x140;
	this->updateDepthPosition();
	if (this->angle >= -0x600) {
		return;
	}
	this->velH = 0;
	this->minVelH = 0;
	this->model.setAnimation(11, false);
	this->setRotationY(0x71c7);
	this->setState(6);
}

void Object308::func_ov009_020d70e8()
{
	this->trailEffect = func_02022890(this->trailEffect, 7, &this->position, 0, 0, NULL, 0);
	this->scale.set(this->scale.x - 41);
	if (this->stateTimer > 60) {
		this->angle += 0x180;
		this->updateDepthPosition();
	}
	if (this->angle <= 0x5000) {
		return;
	}
	this->velH = 0x600;
	this->accelH = 0;
	this->setState(5);
}

void Object308::func_ov009_020d71b8()
{
	if (this->model.getFrame() == 11) {
		func_02022b64(3, &this->position);
	}
	if (!this->model.finished()) {
		return;
	}
	this->minVelH = 0xa00;
	this->accelH = 0xa0;
	this->setRotationY(0x71c7);
	this->model.setAnimation(1, false);
	this->angle = 0;
	this->setState(4);
}

void Object308::func_ov009_020d7238()
{
	if (this->cutscene->step != 5) {
		return;
	}
	if (!(this->settings & Luigi)) {
		func_02012398(0xfa, &this->position);
	} else {
		func_02012398(0xfb, &this->position);
	}
	this->model.setAnimation(10, false);
	this->setState(3);
}

void Object308::func_ov009_020d7298()
{
	if (!this->model.finished()) {
		return;
	}
	if (!(this->settings & Luigi)) {
		func_02012398(0xf8, &this->position);
	} else {
		func_02012398(0xf9, &this->position);
	}
	this->model.setAnimation(9, false);
	this->setState(2);
}

void Object308::func_ov009_020d72f8()
{
	if (this->cutscene->step != 3) {
		return;
	}
	this->velH = 0;
	this->minVelH = 0;
	this->model.setAnimation(8, false);
	this->startX = this->position.x;
	this->setState(1);
}

void Object308::playFootstep(u32 lastFrame)
{
	CutsceneFlag noFootsteps = this->cutscene->_ec;
	if (noFootsteps.value != 0) {
		return;
	}
	u32 frame = this->model.getFrame();
	switch (this->model.animationID) {
	case 2:
		if ((lastFrame <= 7 && frame >= 8) || (lastFrame <= 37 && frame >= 38)) {
			func_02012398(0x106, &this->position);
		}
		break;
	case 15:
		if ((lastFrame <= 14 && frame >= 15) || (lastFrame <= 44 && frame >= 45)) {
			func_02012398(0x106, &this->position);
		}
		break;
	case 1:
		if ((lastFrame <= 6 && frame >= 7) || (lastFrame <= 39 && frame >= 40)) {
			func_02012398(0x106, &this->position);
		}
		break;
	}
}

s32 Object308::onUpdate()
{
	if (this->cutscene->_906 != 0) {
		return 1;
	}
	this->stateTimer++;
	this->stepVelocityClamped();
	this->velocity.x -= this->cutscene->_40;
	this->applyDirectionalVelocity3D(0);
	this->position.z = 0;
	u32 lastFrame = this->model.getFrame();
	(this->*state)();
	this->model.update();
	this->playFootstep(lastFrame);
	if (this->scale.x != 0x200) {
		func_ov009_020cd224(this->cutscene, this);
	}
	return 1;
}

s32 Object308::onRender()
{
	if (this->cutscene->_907 != 0) {
		return 1;
	}
	MTX::setTranslation(Game_modelMatrix, this->position);
	MTX::rotateReversed(Game_modelMatrix, this->rotation);
	this->model.render(&this->scale);
	return 1;
}

void Object308::pendingDestroy()
{
}

s32 Object308::onDestroy()
{
	return 1;
}

bool Object308::onHeapCreated()
{
	return this->model.create(this->settings & Luigi, 0);
}

void Object308::func_ov009_020d75ac()
{
	this->position.x = -0x40000;
	this->position.y = -0xa0000;
	this->position.z = 0;
	this->setRotationY(0x4000);
	this->setLastRotationY(0x4000);
	this->scale.set(0x2000);
	this->model.setVariant(1);
	this->accelV = 0;
	this->minVelV = 0;
	this->velocity.y = 0;
	if (!(this->settings & StartIdle)) {
		this->model.setAnimation(0, false);
		this->velH = 0x800;
		this->minVelH = 0x800;
		this->accelH = 0;
		this->setState(0);
	} else {
		this->model.setAnimation(17, false);
		this->velH = 0;
		this->accelH = 0;
		this->setState(34);
	}
}

s32 Object308::onCreate()
{
	return this->prepareResourcesSafe(0x700, Memory_gameHeap);
}
