#include "Object130.hpp"

extern const AcConfig data_ov101_02187440;
extern const s32 data_ov101_02187430[];

extern s16 data_ov101_0218742c[];
extern s16 data_ov101_02187438[];

static inline s32 fixedMul(s64 a, s32 b)
{
	return (s32)((a * b + 0x800) >> 12);
}

bool Object130::loadResources()
{
	FS::Cache::loadFile(0x553, false);
	FS::Cache::loadFile(0x552, false);
	return true;
}

bool Object130::onUpdate_0()
{
	this->updateState(0);
	this->modelAnm.frameController.update();
	this->destroyInactive(0);
	return true;
}

bool Object130::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x553);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x552), 0, 0, 0)) {
		return true;
	}
	return false;
}

void *Object130::create()
{
	return new Object130();
}

// 0x021876d8
ActorProfile Object130_Profile = { Object130::create, 130, 148, Object130::loadResources };

Object130::Object130()
{
	StateFunction function = NULL;
	this->updateFunction = function;
	this->previousFunction = function;
	this->scale.set(0x1000);
}

s32 Object130::onRender()
{
	Vec3_32 position;
	Vec3_16 rotation;
	Vec3_32 scale;
	scale.set(0x1000);
	position = this->position;
	rotation.x = this->rotation.x;
	rotation.y = this->rotation.y;
	rotation.z = this->rotation.z;
	Actor::wrapPosition((u32)&position, (u32)&rotation, 0);
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotateZ(Game_modelMatrix, rotation.z);
	this->modelAnm.matrix = Game_modelMatrix;
	this->modelAnm.render(&scale);
	return 1;
}

s32 Object130::onCreate()
{
	if (!this->prepareResourcesSafe(0x60, Memory_gameHeap)) {
		return 0;
	}
	this->activeSize.set(0xb0);
	this->viewOffset.set(0);
	this->renderSize.set(0xb0);
	u32 settings = this->settings;
	this->_4d4 = data_ov101_0218742c[(settings >> 4) & 1];
	this->rotation.z = data_ov101_02187438[settings & 3];
	for (s32 i = 0; i < 2; i++) {
		this->_4ac[i].z = this->position.z;
	}
	this->activeCollider.init(this, data_ov101_02187440, 0);
	this->activeCollider._aa = 1;
	this->activeCollider.link();
	this->updateEnds();
	return 1;
}

bool Object130::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->previousFunction = this->updateFunction;
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)(arg);
	}
	return true;
}

void Object130::updateState(u32 arg)
{
	if (!this->updateFunction) {
		this->switchState(&Object130::rotate, 0);
	}
	(this->*updateFunction)(arg);
}

bool Object130::rotate(u32)
{
	switch (this->updateStep) {
	case -1:
		break;
	case 0:
		this->updateStep++;
		break;
	default:
		this->rotation.z += this->_4d4;
		this->updateEnds();
		break;
	}
	return true;
}

void Object130::updateEnds()
{
	s32 index = ((u16)this->rotation.z >> 4) * 2;
	s32 next = index + 1;
	s16 cosine = _FixedSinCosTbl[next];
	s16 sine = _FixedSinCosTbl[index];
	s32 x = fixedMul(data_ov101_02187430[0], cosine);
	s32 y = fixedMul(data_ov101_02187430[0], sine);
	this->activeCollider.rect.x = x;
	this->activeCollider.rect.y = y - 0x3000;
	this->_4ac[0].x = this->position.x + x;
	this->_4ac[0].y = this->position.y + y;
	s32 length = data_ov101_02187430[1];
	this->_4ac[1].x = this->position.x + fixedMul(length, cosine);
	this->_4ac[1].y = this->position.y + fixedMul(length, sine);
}
