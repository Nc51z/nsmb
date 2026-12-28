#include "Object216.hpp"

extern u8 data_ov120_0218e040;
extern "C" bool func_ov120_0218d818();
extern "C" bool func_ov010_020f982c(s32, s32);
extern "C" s32 func_0200aca0(s32);
extern "C" s32 func_0200acc4(s32);
extern "C" void func_ov120_0218d834();
extern "C" void func_ov120_0218d848();
extern "C" bool func_ov120_0218d658(u32 arg);
extern u32 data_02088bd8;
extern u32 data_ov120_0218de40;
extern u8 data_ov000_020c4ec0[2];
extern AcConfig data_ov120_0218db50;
extern AcConfig data_ov120_0218db6c;
extern AcConfig data_ov120_0218db88;
extern AcConfig data_ov120_0218dba4;
extern AcConfig data_ov120_0218dbc0;
extern AcConfig data_ov120_0218dbdc;
extern AcConfig data_ov120_0218dbf8;
extern AcConfig data_ov120_0218dc14;
extern Object216::StateFunc data_ov120_0218de44;
extern Object216::StateFunc data_ov120_0218de4c;
extern Object216::StateFunc data_ov120_0218de54;
extern Object216::StateFunc data_ov120_0218de5c;
extern Object216::StateFunc data_ov120_0218de64;
extern Object216::StateFunc data_ov120_0218de6c;

// Duration of a phase and function that gives the offset during this phase
struct UnkPhase216 {
	s32 duration; // 0x0
	Object216::StateFunc function; // 0x4
};

struct UnkRects216 {
	FxRect rects[4];
};
extern UnkRects216 data_ov120_0218dc68;

static inline bool isWaiting(Unk_ov120_0218d860 *group)
{
	return group->_0 == 0;
}

extern s16 data_ov120_0218dc30[];
extern s16 data_ov120_0218dca8[];
extern s16 data_ov120_0218dd08[];

Unk_ov120_0218d860 data_ov120_0218e058[3];

void Object216::func_ov120_0218c92c()
{
}

bool Object222::loadResources()
{
	FS::Cache::loadFile(0x554, false);
	return true;
}

void Object216::func_ov120_0218caa8()
{
	if ((((u32)this->settings >> 24) & 3) == 2) {
		this->_60c = this->_614 + this->_618;
	} else if ((this->settings & 0x8000000) != 0) {
		this->_608 = 0;
		this->_60c = 0;
	} else {
		this->_608 = this->_614;
		this->_60c = this->_614;
	}
}

bool Object216::func_ov120_0218d070()
{
	if (this->model.create(FS::Cache::getFile(0x554), 0, 0)) {
		return true;
	}
	return false;
}

s32 Object216::func_ov120_0218d250(u32 arg0)
{
	return 0x100000 - (data_ov120_0218dc30[arg0] << 12);
}

s32 Object216::func_ov120_0218d28c(u32 arg0)
{
	return data_ov120_0218dd08[arg0] << 12;
}

s32 Object216::func_ov120_0218d2a4(u32 arg0)
{
	return data_ov120_0218dc30[arg0] << 12;
}

s32 Object216::func_ov120_0218d2bc(u32 arg0)
{
	return data_ov120_0218dca8[arg0] << 12;
}

extern "C" bool func_ov120_0218c8d8()
{
	return false;
}

extern "C" bool func_ov120_0218d818()
{
	if (data_ov120_0218e040 == 0) {
		return true;
	}
	return false;
}

extern "C" void func_ov120_0218d834()
{
	data_ov120_0218e040 = 1;
}

extern "C" void func_ov120_0218d848()
{
	data_ov120_0218e040 = 0;
}

s32 Object216::onDestroy()
{
	data_ov120_0218e058[this->group].func_ov120_0218d6cc(this);
	this->_488.unlink();
	this->_538.unlink();
	return 1;
}

s32 Object216::onRender()
{
	Vec3_32 position = this->position;
	Vec3_16 rotation = this->rotation;
	if (this->direction_3f3 == 0) {
		position.y += 0xe0000;
		rotation.z = 0;
	} else if (this->direction_3f3 == 1) {
		position.y -= 0xe0000;
		rotation.z = -0x8000;
	} else if (this->direction_3f3 == 2) {
		position.x += 0xe0000;
		rotation.z = -0x4000;
	} else if (this->direction_3f3 == 3) {
		position.x -= 0xe0000;
		rotation.z = 0x4000;
	}
	MTX::setTranslation(Game_modelMatrix, position.x, position.y, position.z);
	MTX::rotateY(Game_modelMatrix, rotation.y);
	MTX::rotateZ(Game_modelMatrix, rotation.z);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->scale);
	return 1;
}

// Number of objects in all the groups
extern "C" s32 func_ov120_0218ca7c()
{
	s32 count = 0;
	for (s32 i = 0; i < 3; i++) {
		count += data_ov120_0218e058[i]._1;
	}
	return count;
}

void Object216::func_ov120_0218caf0()
{
	switch (this->direction_3f3) {
	case 0:
		this->_488.init(this, data_ov120_0218dbdc, 0);
		this->_538.init(this, data_ov120_0218db50, 0);
		this->_538._aa = 3;
		this->_538._8c = -0x10000;
		this->_538._90 = 0x10000;
		this->_538._94 = -0x1000;
		this->_538._98 = 0x1000;
		break;
	case 1:
		this->_488.init(this, data_ov120_0218db6c, 0);
		this->_538.init(this, data_ov120_0218db88, 0);
		this->_538._aa = 3;
		this->_538._8c = -0x1000;
		this->_538._90 = 0x1000;
		this->_538._94 = -0x10000;
		this->_538._98 = 0x10000;
		break;
	case 2:
		this->_488.init(this, data_ov120_0218dba4, 0);
		this->_538.init(this, data_ov120_0218dbc0, 0);
		this->_538._aa = 2;
		this->_538._8c = 0x1000;
		this->_538._90 = -0x1000;
		this->_538._94 = 0x10000;
		this->_538._98 = -0x10000;
		break;
	case 3:
		this->_488.init(this, data_ov120_0218dbf8, 0);
		this->_538.init(this, data_ov120_0218dc14, 0);
		this->_538._aa = 2;
		this->_538._8c = 0x10000;
		this->_538._90 = -0x10000;
		this->_538._94 = 0x1000;
		this->_538._98 = -0x1000;
		break;
	}
	this->_488._a4 = data_ov000_020c4ec0[((u32)this->settings >> 31) & 1];
	this->_538._a4 = data_ov000_020c4ec0[((u32)this->settings >> 31) & 1];
	this->_488.link();
	this->_538.link();
}

void Object216::func_ov120_0218ccf8()
{
	static UnkPhase216 rising[] = {
		{ 0x30, data_ov120_0218de64 },
		{ 0x1b, data_ov120_0218de54 },
		{ 0x70, data_ov120_0218de5c },
	};
	static UnkPhase216 falling[] = {
		{ 0x6e, data_ov120_0218de4c },
		{ 0x1b, data_ov120_0218de6c },
		{ 0xc8, data_ov120_0218de44 },
	};
	this->_618 = rising[this->group].duration;
	this->_5f8 = rising[this->group].function;
	this->_610 = falling[this->group].duration;
	this->_600 = falling[this->group].function;
}

s32 Object216::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	switch (this->object_id) {
	case 216:
		this->isFast = 0;
		this->direction_3f3 = 0;
		break;
	case 217:
		this->isFast = 0;
		this->direction_3f3 = 1;
		break;
	case 218:
		this->isFast = 0;
		this->direction_3f3 = 2;
		break;
	case 219:
		this->isFast = 0;
		this->direction_3f3 = 3;
		break;
	case 220:
		this->isFast = 1;
		this->direction_3f3 = 0;
		break;
	case 221:
		this->isFast = 1;
		this->direction_3f3 = 1;
		break;
	case 222:
		this->isFast = 1;
		this->direction_3f3 = 2;
		break;
	case 223:
		this->isFast = 1;
		this->direction_3f3 = 3;
		break;
	}
	this->group = ((u32)this->settings >> 28) & 3;
	data_ov120_0218e058[this->group].func_ov120_0218d71c(this);
	if (this->direction_3f3 == 0 || this->direction_3f3 == 1) {
		this->origin = this->position.y;
	} else if (this->direction_3f3 == 2 || this->direction_3f3 == 3) {
		this->origin = this->position.x;
	}
	if ((((u32)this->settings >> 31) & 1) != 0) {
		this->position.z = -0x180000;
	} else {
		this->position.z = 0x80000;
	}
	this->position.z += func_ov120_0218ca7c() << 8;
	this->_614 = ((u32)this->settings >> 12) & 0xfff;
	if (this->isFast != 0) {
		this->_614 &= 0xff;
	}
	this->_61c = this->settings & 0xfff;
	if (this->isFast != 0) {
		this->_61c &= 0xff;
	}
	this->func_ov120_0218ccf8();
	this->func_ov120_0218caa8();
	this->func_ov120_0218caf0();
	if (this->position.y <= data_ov000_020cae0c[data_02085a7c]) {
		this->isUnderWater = 1;
	} else {
		this->isUnderWater = 0;
	}
	this->collisionType = 1;
	return 1;
}

bool Object216::onUpdate_0()
{
	u32 frame = data_02088bd8;
	if (frame != data_ov120_0218de40) {
		func_ov120_0218d658(0);
		data_ov120_0218de40 = frame;
	}
	this->destroyInactive(0);
	return true;
}

// Finds the phase of the movement and the time spent in it
s32 Object216::func_ov120_0218d120(u32 *time, u8 *isStart, u32 frame)
{
	u32 limits[5];
	limits[0] = 0;
	limits[1] = this->_614;
	limits[2] = limits[1] + this->_618;
	limits[3] = limits[2] + this->_61c;
	limits[4] = limits[3] + this->_610;
	*isStart = 0;
	if (frame == limits[2]) {
		*isStart = 1;
	}
	for (s32 i = 0; i < 4; i++) {
		u32 start = limits[i];
		if (frame >= start) {
			u32 next = i + 1;
			if (frame < limits[next]) {
				*time = frame - start;
				return i;
			}
		}
	}
	return -1;
}

void Object216::func_ov120_0218d1b8()
{
	func_ov010_020f982c(4, this->_2be);
	if (func_ov120_0218d818()) {
		Vec3_32 soundPosition;
		soundPosition.set(func_0200acc4(0), func_0200aca0(0), this->position.z);
		func_02012398(0x8a, &soundPosition);
		func_ov120_0218d834();
	}
}

s32 Object216::func_ov120_0218d230(u32 time)
{
	return 0x100000 - 0x100000 / this->_610 * time;
}

s32 Object216::func_ov120_0218d26c(u32 time)
{
	return 0x100000 - 0x100000 / this->_610 * time;
}

void Object216::func_ov120_0218d2d4()
{
	u32 frame;
	s32 offset;
	if ((((u32)this->settings >> 24) & 3) == 0) {
		Unk_ov120_0218d860 *group = &data_ov120_0218e058[this->group];
		frame = (this->_608 + data_02088bd8 - group->_4) % (u32)(this->_61c + (this->_618 + (this->_610 + this->_614)));
	} else {
		u32 total = this->_61c + (this->_618 + (this->_610 + this->_614));
		this->_60c++;
		this->_60c = this->_60c % total;
		frame = this->_60c;
	}
	u32 time = 0;
	u8 isStart = 0;
	switch (this->func_ov120_0218d120(&time, &isStart, frame)) {
	case 0:
		offset = 0;
		break;
	case 1:
		{
		u32 elapsed = time;
		offset = (this->*this->_5f8)(elapsed);
	}
		break;
	case 2:
		offset = 0x100000;
		break;
	case 3:
		{
		u32 elapsed = time;
		offset = (this->*this->_600)(elapsed);
	}
		break;
	case -1:
		return;
	}
	if (isStart != 0) {
		this->func_ov120_0218d1b8();
	}
	if (this->isFast != 0) {
		switch (((u32)this->settings >> 20) & 0xf) {
		case 1:
			offset = offset * 7 / 16;
			break;
		case 2:
			offset = offset * 14 / 16;
			break;
		case 3:
			offset = offset * 10 / 16;
			break;
		}
	}
	if (this->direction_3f3 == 0) {
		this->position.y = this->origin - offset;
	} else if (this->direction_3f3 == 1) {
		this->position.y = offset + this->origin;
	} else if (this->direction_3f3 == 2) {
		this->position.x = this->origin - offset;
	} else if (this->direction_3f3 == 3) {
		this->position.x = offset + this->origin;
	}
	s32 waterHeight = data_ov000_020cae0c[data_02085a7c];
	s8 isUnderWater = this->position.y <= waterHeight ? 1 : 0;
	if (this->isUnderWater == isUnderWater) {
		return;
	}
	Vec3_32 splashPosition;
	splashPosition.set(this->position.x, waterHeight, 0x200000);
	func_02012398(0x173, &this->position);
	if (isUnderWater != 0) {
		func_02022b64(0x110, &splashPosition);
		func_02022b64(0x111, &splashPosition);
		func_ov054_021646e0(this->position.x, 3);
	} else {
		func_ov054_021646e0(this->position.x, 2);
	}
	this->isUnderWater = isUnderWater;
}

bool Object216::func_ov120_0218d5e0()
{
	UnkRects216 rects = data_ov120_0218dc68;
	StageActor *player = (StageActor *)this->getDistanceToPlayer(0, 0);
	return func_0200ae9c(&this->position, &rects.rects[this->direction_3f3], player->linked_player) == 0;
}

extern "C" bool func_ov120_0218d658(u32 arg)
{
	func_ov120_0218d848();
	for (s32 i = 0; i < 3; i++) {
		if (data_ov120_0218e058[i]._1 != 0) {
			if (isWaiting(&data_ov120_0218e058[i])) {
				data_ov120_0218e058[i].func_ov120_0218d780();
			} else {
				data_ov120_0218e058[i].func_ov120_0218d7e0();
			}
		}
	}
	return true;
}

// Removes an object of the group
bool Unk_ov120_0218d860::func_ov120_0218d6cc(Object216 *object)
{
	for (s32 i = 0; i < 12; i++) {
		if (this->_8[i] == object) {
			this->_8[i] = NULL;
			this->_1--;
			if (this->_1 == 0) {
				this->_0 = 0;
			}
			return true;
		}
	}
	return false;
}

// Adds an object to the group
bool Unk_ov120_0218d860::func_ov120_0218d71c(Object216 *object)
{
	if (this->_1 >= 12) {
		return false;
	}
	if (this->_1 == 0) {
		this->_4 = data_02088bd8;
	}
	for (s32 i = 0; i < 12; i++) {
		if (this->_8[i] == NULL) {
			this->_8[i] = object;
			this->_1++;
			return true;
		}
	}
	return false;
}

// Starts the group as soon as one object is visible
void Unk_ov120_0218d860::func_ov120_0218d780()
{
	for (s32 i = 0; i < 12; i++) {
		if (this->_8[i] != NULL && this->_8[i]->func_ov120_0218d5e0()) {
			this->_4 = data_02088bd8;
			this->_0 = 1;
			return;
		}
	}
}

void Unk_ov120_0218d860::func_ov120_0218d7e0()
{
	for (s32 i = 0; i < 12; i++) {
		if (this->_8[i] != NULL) {
			this->_8[i]->func_ov120_0218d2d4();
		}
	}
}

void *Object216::create()
{
	return new Object216();
}

void *Object217::create()
{
	return new Object216();
}

void *Object218::create()
{
	return new Object216();
}

void *Object219::create()
{
	return new Object216();
}

void *Object220::create()
{
	return new Object216();
}

void *Object221::create()
{
	return new Object216();
}

void *Object222::create()
{
	return new Object216();
}

void *Object223::create()
{
	return new Object216();
}

Unk_ov120_0218d860::Unk_ov120_0218d860()
{
	_1 = 0;
	_4 = 0;
	_0 = 0;
	for (int i = 0; i < 12; i++) {
		_8[i] = 0;
	}
}

Unk_ov120_0218d860::~Unk_ov120_0218d860() {}

// 0x0218de74
ActorProfile Object222_Profile = { Object222::create, 222, 270, Object222::loadResources };

// 0x0218de80
ActorProfile Object223_Profile = { Object223::create, 223, 271, NULL /* TODO: 0x0218d0a8 */ };

// 0x0218de8c
ActorProfile Object221_Profile = { Object221::create, 221, 269, NULL /* TODO: 0x0218d0a8 */ };

// 0x0218de98
ActorProfile Object220_Profile = { Object220::create, 220, 268, NULL /* TODO: 0x0218d0a8 */ };

// 0x0218dea4
ActorProfile Object217_Profile = { Object217::create, 217, 265, NULL /* TODO: 0x0218d0a8 */ };

// 0x0218deb0
ActorProfile Object218_Profile = { Object218::create, 218, 266, NULL /* TODO: 0x0218d0a8 */ };

// 0x0218debc
ActorProfile Object219_Profile = { Object219::create, 219, 267, NULL /* TODO: 0x0218d0a8 */ };

// 0x0218dec8
ActorProfile Object216_Profile = { Object216::create, 216, 264, NULL /* TODO: 0x0218d0a8 */ };
