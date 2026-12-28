#include "Object231.hpp"

// Point of the platform, at the start and at the end of the movement
struct UnkPoint231 {
	s32 x; // 0x0
	s32 y; // 0x4
	s32 endY; // 0x8
};

extern "C" void func_0201b88c(void *, s32, s32, s32, s32);
extern "C" void func_0201b918(void *, void *, s32, s32, s32, s32);
extern "C" bool func_0201c080(void *);
extern "C" s32 func_0201da28(void *, s32, s32, s32, s32);
extern "C" s32 func_0201da70(void *, s32, s32);
extern "C" void func_0201dbcc(void *, s32, s32, s32, s32);
extern "C" void func_02021338(Vec3_32 *);
extern "C" void func_020211f0();
extern s16 *data_0208b494;
extern u32 *data_0208b498;
extern u32 data_0208b49c;
extern u32 data_0208b4a0;
extern u32 data_0208b4a4;
extern Vec3_32 data_0208b4b4;
extern s32 data_ov097_021887f0[];
extern UnkPoint231 *data_ov097_02188808[];
extern u32 data_ov097_02188c00[];
extern s16 data_ov097_02188c70[];
extern void (Object231::*data_ov097_02188bc0[4])();
extern void (Object231::*data_ov097_02188be0[4])();

static inline u32 getTexCoord(s32 s, s32 t)
{
	return (u16)(s16)(s >> 8) | (u16)(s16)(t >> 8) << 16;
}

static inline void setTop(u32 *texCoord, s16 *vertex, Vec2_32 *point, s32 offset)
{
	s32 y = point->y;
	s16 x = (point->x + offset) >> 8;
	texCoord[0] = (u16)x;
	texCoord[1] = getTexCoord(point->x + offset, 0x10000);
	vertex[0] = x;
	vertex[1] = y >> 8;
	vertex[2] = x;
	vertex[3] = (y - 0x10000) >> 8;
}

static inline void setFront(u32 *texCoord, s16 *vertex, Vec2_32 *point, s32 offset, s32 height)
{
	s32 y = point->y;
	texCoord[0] = (u16)(s16)((point->x + offset) >> 8);
	texCoord[1] = getTexCoord(point->x + offset, -(height + 0x10000));
	vertex[1] = (y - 0x10000) >> 8;
	vertex[3] = height >> 8;
}

bool Object231::loadResources()
{
	FS::Cache::loadFile(0x551, false);
	return true;
}

void Object231::func_ov097_021859b8()
{
}

void Object231::func_ov097_02185a08()
{
}

void Object231::func_ov097_02185b24()
{
}

void Object231::func_ov097_02185b74()
{
}

void Object231::pendingDestroy()
{
}

s32 Object231::onDestroy()
{
	return 1;
}

bool Object231::onHeapCreated()
{
	if (this->texture.load(FS::Cache::getFile(0x551))) {
		return true;
	}
	return false;
}

void Object231::func_ov097_021857b4()
{
	if (this->isStateNew != 0) {
		(this->*data_ov097_02188bc0[this->stateIndex])();
		this->isStateNew = 0;
	}
	(this->*this->state)();
}

void Object231::func_ov097_02185830(s32 index)
{
	this->stateIndex = index;
	this->state = data_ov097_02188be0[index];
	this->isStateNew = 1;
}

void Object231::func_ov097_0218585c()
{
	if ((data_0208af3c & this->_334) != 0) {
		this->func_ov097_02185830(1);
		return;
	}
	s32 progress;
	if (this->isSlow != 0) {
		progress = func_0201da28(&this->spring, 0, 0x80, 0x100, 0x10);
	} else {
		progress = func_0201da28(&this->spring, 0, 0x100, 0x100, 0x10);
	}
	if (this->spring.isFinished != 0) {
		this->func_ov097_02185830(0);
	}
	s32 i;
	for (i = 0; i < 12; i++) {
		this->_8c4[i].y = _FixedMul(this->_954[i].y - this->_954[i].x, progress);
	}
	for (i = 0; i < 11; i++) {
		s32 next = i + 1;
		func_0201b88c(&this->segmentPlatform[i], this->_8c4[i].x, this->_8c4[i].y, this->_8c4[next].x, this->_8c4[next].y);
	}
}

void Object231::func_ov097_021859bc()
{
	if ((data_0208af3c & this->_334) == 0) {
		this->func_ov097_02185830(3);
	}
}

void Object231::func_ov097_02185a0c()
{
	s32 progress;
	if (this->isSlow != 0) {
		progress = func_0201da28(&this->spring, 0x1000, 0x80, 0x100, 0x10);
	} else {
		progress = func_0201da70(&this->spring, 0x1000, 0);
	}
	if (this->spring.isFinished != 0) {
		this->func_ov097_02185830(2);
	}
	s32 i;
	for (i = 0; i < 12; i++) {
		this->_8c4[i].y = _FixedMul(this->_954[i].y - this->_954[i].x, progress);
	}
	for (i = 0; i < 11; i++) {
		s32 next = i + 1;
		func_0201b88c(&this->segmentPlatform[i], this->_8c4[i].x, this->_8c4[i].y, this->_8c4[next].x, this->_8c4[next].y);
	}
}

void Object231::func_ov097_02185b28()
{
	if ((data_0208af3c & this->_334) != 0) {
		this->func_ov097_02185830(1);
	}
}

bool Object231::onUpdate_0()
{
	this->func_ov097_021857b4();
	for (s32 i = 0; i < 11; i++) {
		this->segmentPlatform[i].update();
	}
	this->destroyInactive(0);
	return true;
}

s32 Object231::onRender()
{
	Vec3_32 position = this->position;
	if (data_ov000_020cadb4[data_02085a7c] != 0x1000) {
		position.y -= 0x1000;
	}
	Vec2_32 *point = this->_8c4;
	u32 *texCoord = data_ov097_02188c00;
	s16 *vertex = data_ov097_02188c70;
	setTop(texCoord, vertex, point, -0x2000);
	texCoord += 2;
	vertex += 4;
	for (s32 i = 0; i < 12; i++) {
		setTop(texCoord, vertex, point, 0);
		texCoord += 2;
		vertex += 4;
		point++;
	}
	setTop(texCoord, vertex, point - 1, 0x2000);
	data_0208b494 = data_ov097_02188c70;
	data_0208b498 = data_ov097_02188c00;
	data_0208b4a0 = 0x1c;
	data_0208b4b4 = this->scale;
	data_0208b49c = this->textureParams[1];
	data_0208b4a4 = this->paletteParams;
	func_02021338(&position);
	point = this->_8c4;
	texCoord = data_ov097_02188c00;
	vertex = data_ov097_02188c70;
	setFront(texCoord, vertex, point, -0x2000, this->_a28);
	texCoord += 2;
	vertex += 4;
	for (s32 i = 0; i < 12; i++) {
		setFront(texCoord, vertex, point, 0, this->_a28);
		texCoord += 2;
		vertex += 4;
		point++;
	}
	setFront(texCoord, vertex, point - 1, 0x2000, this->_a28);
	data_0208b49c = this->textureParams[0];
	func_020211f0();
	return 1;
}

s32 Object231::onCreate()
{
	Object231Settings settings = *(Object231Settings *)&this->settings;
	u32 i;
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	for (i = 0; i < 2; i++) {
		if (!this->texture.getTextureParams(this->textureParams[i], i)) {
			return 0;
		}
		this->textureParams[i] |= 0x30000;
	}
	this->textureParams[1] &= ~0x20000;
	if (!this->texture.getPaletteParams(this->paletteParams, 0)) {
		return 0;
	}
	this->position.z = 0;
	this->isSlow = settings.isSlow & 1;
	this->scale.set(0x100000);
	this->func_ov097_02185830(0);
	func_0201dbcc(&this->spring, 0x400, 0x180, 0, 0x7fffffff);
	u8 shape = settings.shape & 1;
	UnkPoint231 *point = data_ov097_02188808[shape];
	this->_a28 = data_ov097_021887f0[shape];
	for (i = 0; i < 12; i++) {
		this->_8c4[i].x = point->x - 0x80000;
		this->_8c4[i].y = point->y;
		this->_954[i].x = point->y;
		this->_954[i].y = point->endY;
		point++;
	}
	for (i = 0; i < 11; i++) {
		func_0201b918(&this->segmentPlatform[i], this, this->_8c4[i].x, this->_8c4[i].y, this->_8c4[i + 1].x, this->_8c4[i + 1].y);
		this->segmentPlatform[i].flags |= 0x23;
		this->segmentPlatform[i].unk51 = 1;
		this->segmentPlatform[i].unk54[1] = 0xe;
		func_0201c080(&this->segmentPlatform[i]);
	}
	this->collisionType = 1;
	return 1;
}

void *Object231::create()
{
	return new Object231();
}

void (Object231::*data_ov097_02188bc0[4])() = {
    &Object231::func_ov097_02185b74,
    &Object231::func_ov097_02185b24,
    &Object231::func_ov097_02185a08,
    &Object231::func_ov097_021859b8,
};
void (Object231::*data_ov097_02188be0[4])() = {
    &Object231::func_ov097_02185b28,
    &Object231::func_ov097_02185a0c,
    &Object231::func_ov097_021859bc,
    &Object231::func_ov097_0218585c,
};

// 0x02188830
ActorProfile Object231_Profile = { Object231::create, 231, 194, Object231::loadResources };
