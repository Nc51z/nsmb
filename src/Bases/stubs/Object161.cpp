#include "Object161.hpp"
#include "GeometryPorts.hpp"

extern "C" {
	void func_ov010_020daee4(TextureVec3 *, s32);
	void func_ov010_020db118(TextureVec3 *, u8);
	void func_ov010_020db15c(TextureVec3 *);
	void func_ov010_020f5d4c(void *);
	void func_ov010_020f5e48(Vec3_32 *, Vec3_32 *, u16);
	void func_ov010_020f5f90(void *, void *, u32, u32, u32);
}

extern Mat4x3 data_02085b20;
extern "C" {
	void func_ov010_020daf10(TextureVec3 *, Vec3_32 *, Vec3_32 *, s32, u16);
}

extern "C" bool func_0201c01c(void *);
extern "C" bool func_ov010_020daecc();
extern u8 data_ov010_02129434;
extern "C" bool func_ov010_020db1b4(TextureVec3 *, u32);
extern "C" void func_ov010_020db1e0(u32);
extern s16 data_ov010_02121720[];

static inline s32 fixedMul(s32 a, s32 b)
{
	return (s32)(((s64)a * b + 0x800) >> 12);
}

bool Object161::onHeapCreated()
{
	return func_ov010_020db1b4(&this->textureVec3, 0xc70b0596);
}

bool Object161::loadResources()
{
	func_ov010_020db1e0(0xc70b0596);
	return func_ov010_020daecc();
}

s32 Object161::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

void *Object161::create()
{
	return new Object161();
}

// 0x02125904
ActorProfile Object161_Profile = { Object161::create, 161, 200, Object161::loadResources };

bool Object161::switchState(StateFunction function, u32 arg)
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

void Object161::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object161::onRender()
{
	s32 hidden = this->_42e ? false : true;
	if (hidden) {
		return 1;
	}
	Vec3_32 position = this->position;
	position.x -= this->_4b8.x;
	position.x &= -0x1000;
	position.y &= -0x1000;
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	func_ov010_020daf10(&this->textureVec3, &position, &this->_4b8, this->_4d0, 0);
	return 1;
}

bool Object161::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->updateState(0);
	this->func_ov010_020db360();
	this->rotatingPlatform.update();
	return true;
}

bool Object161::func_ov010_020db9a0(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->rotatingPlatform.link();
		this->velocity.set(0, 0, 0);
	} else if (this->updateStep != -1) {
		s32 y, maxStep, from, to;
		u32 current, next;
		y = this->position.y;
		maxStep = this->_4d8;
		current = this->_4db & 1;
		next = (current + 1) & 1;
		from = this->_4a0[current];
		to = this->_4a0[next];
		if (current) {
			y = -y;
			from = -from;
			to = -to;
		}
		s32 step = ((y - from) >> 4) + 0x200;
		s32 stepEnd = ((to - y) >> 4) + 0x200;
		if (step >= stepEnd) {
			step = stepEnd;
		}
		if (step > maxStep) {
			step = maxStep;
		}
		y += step;
		if (y >= to) {
			y = to;
			this->_4db = next;
		}
		if (current) {
			y = -y;
		}
		this->position.y = y;
		if (this->_4d4 && !(data_0208af3c & this->_334)) {
			this->switchState(&Object161::func_ov010_020dbab8, 0);
		}
	}
	return true;
}

bool Object161::func_ov010_020dbab8(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->func_ov010_020db318();
		this->rotatingPlatform.unlink();
	} else if (this->updateStep == -1) {
		this->position = this->_4a8;
		this->_4db = this->_4dc;
		this->func_ov010_020db338();
	} else if (data_0208af3c & this->_334) {
		this->switchState(&Object161::func_ov010_020db9a0, 0);
	}
	return true;
}

s32 Object161::onCreate()
{
	if (!this->Unk_ov010_021257d0::onCreate()) {
		return 0;
	}
	s32 width = (this->settings & 7) + 1;
	if (width < 2) {
		width = 2;
	}
	this->_4d0 = width << 16;
	this->_4b8.set(-width << 15, 0x8000, 0);
	func_ov010_020db118(&this->textureVec3, 0);
	this->func_ov010_020db43c();
	s32 right = width << 15;
	this->centerOffset.set(right, 0, 0);
	right += 0x4000;
	this->rotatingPlatform.init(this, 0, 0, 0x8000, right, -right, 0, 0, 0);
	this->rotatingPlatform.link();
	this->_4a8 = this->position;
	u32 settings = this->settings;
	u32 distance = (settings & 0xf00) >> 8;
	this->viewOffset.set(64, 0);
	this->activeSize.set(128, (distance << 5) + 16);
	this->renderSize.set(128, (distance << 5) + 16);
	u32 direction = (settings & 0x10000) >> 16;
	this->_4db = this->_4dc = direction;
	if (direction) {
		this->_4a0[0] = -distance << 16;
		this->_4a0[1] = 0;
	} else {
		this->_4a0[0] = 0;
		this->_4a0[1] = distance << 16;
	}
	this->_4a0[0] += this->position.y;
	this->_4a0[1] += this->position.y;
	this->_4d8 = data_ov010_02121720[(settings & 0x1000000) >> 24];
	this->updateFunction = NULL;
	s32 triggered = settings & 0x10000000;
	this->_4d4 = triggered;
	if (triggered) {
		if (data_ov000_020ca2cc & data_0208af3c) {
			this->func_ov010_020db2f0();
			this->switchState(&Object161::func_ov010_020db9a0, 0);
		} else {
			this->switchState(&Object161::func_ov010_020dbab8, 0);
		}
	} else {
		this->func_ov010_020db2f0();
		this->switchState(&Object161::func_ov010_020db9a0, 0);
	}
	return 1;
}

s32 Unk_ov010_021257d0::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->scale.set(0x1000, 0x1000, 0x1000);
	return this->Unk_ov010_021256bc::onCreate();
}

void Unk_ov010_021257d0::func_ov010_020db43c()
{
	this->_428 = 0;
	this->_42a = 0x1000;
	this->_42c = 0;
	this->_42e = 0;
}

void Unk_ov010_021257d0::func_ov010_020db360()
{
	if (this->_42e == 1) {
		s32 amplitude = this->_42a - ((this->_42a >> 4) + 0x80);
		if (amplitude < 0) {
			amplitude = 0;
		}
		s32 size;
		if (amplitude == 0) {
			this->_42e = 2;
			size = 0x1000;
		} else {
			u16 angle = this->_42c + 0x1000;
			this->_42c = angle;
			size = 0x1000;
			size -= fixedMul(amplitude, _FixedSinCosTbl[(angle >> 4) * 2 + 1]);
		}
		this->_42a = amplitude;
		this->_428 = size;
		func_ov010_020daee4(&this->textureVec3, size);
	} else if (this->_42e == 3) {
		s32 size = this->_428 - 0x1c0;
		if (size <= 0x200) {
			size = 0;
			this->_42e = 0;
		}
		this->_428 = size;
		func_ov010_020daee4(&this->textureVec3, size);
	}
}

void Unk_ov010_021257d0::func_ov010_020db338()
{
	this->_428 = 0;
	this->_42a = 0x1000;
	this->_42c = 0x2000;
	this->_42e = 1;
}

void Unk_ov010_021257d0::func_ov010_020db318()
{
	if (this->_428) {
		this->_42e = 3;
	} else {
		this->_42e = 0;
	}
}

void Unk_ov010_021257d0::func_ov010_020db2f0()
{
	this->_428 = 0x1000;
	func_ov010_020daee4(&this->textureVec3, 0x1000);
	this->_42e = 2;
}

void func_ov010_020db1e0(u32 file)
{
	FS::Cache::loadFile(file, false);
}

bool func_ov010_020db1b4(TextureVec3 *sprite, u32 file)
{
	if (sprite->texture.load(FS::Cache::getFile(file))) {
		return true;
	}
	return false;
}

void func_ov010_020db15c(TextureVec3 *sprite)
{
	func_ov010_020f5f90(&sprite->texture, sprite->parameters[0], 0, 0, 0);
	func_ov010_020f5f90(&sprite->texture, sprite->parameters[1], 0x10000, 1, 1);
	func_ov010_020f5f90(&sprite->texture, sprite->parameters[2], 0, 2, 2);
}

void func_ov010_020db118(TextureVec3 *sprite, u8 flags)
{
	sprite->_030 = flags;
	func_ov010_020db15c(sprite);
	if (flags & 1) {
		sprite->_020.x = -0x40000;
	} else {
		sprite->_020.x = 0x40000;
	}
	sprite->_020.y = 0x40000;
	sprite->_020.z = 0x40000;
}

void func_ov010_020daf10(TextureVec3 *sprite, Vec3_32 *position, Vec3_32 *offset, s32 width, u16 angle)
{
	func_ov010_020f5e48(position, &sprite->_020, angle);
	s32 y = offset->y;
	s32 x = offset->x;
	s16 top = y >> 6;
	s16 bottom = (y - 0x10000) >> 6;
	func_ov010_020f5d4c(sprite->parameters[0]);
	s16 left = x >> 6;
	x += 0x10000;
	s16 right = x >> 6;
	beginQuads();
	textureCoord(0);
	vertex(left, top, 0);
	textureCoord(0x1000000);
	vertexXY(left, bottom);
	textureCoord(0x1000100);
	vertexXY(right, bottom);
	textureCoord(0x100);
	vertexXY(right, top);
	endVertices();
	if (width - 0x20000 > 0) {
		func_ov010_020f5d4c(sprite->parameters[1]);
		left = right;
		s32 middle = width - 0x20000;
		s16 coord = middle >> 8;
		x += middle;
		right = x >> 6;
		beginQuads();
		textureCoord(0);
		vertexXY(left, top);
		textureCoord(0x1000000);
		vertexXY(left, bottom);
		textureCoord((u16)coord | 0x1000000);
		vertexXY(right, bottom);
		textureCoord((u16)coord);
		vertexXY(right, top);
		endVertices();
	}
	func_ov010_020f5d4c(sprite->parameters[2]);
	left = right;
	x += 0x10000;
	right = x >> 6;
	beginQuads();
	textureCoord(0);
	vertexXY(left, top);
	textureCoord(0x1000000);
	vertexXY(left, bottom);
	textureCoord(0x1000100);
	vertexXY(right, bottom);
	textureCoord(0x100);
	vertexXY(right, top);
	endVertices();
}

void func_ov010_020daee4(TextureVec3 *sprite, s32 size)
{
	if (sprite->_030 & 1) {
		sprite->_020.x = -(size << 6);
	} else {
		sprite->_020.x = size << 6;
	}
	size <<= 6;
	sprite->_020.y = size;
	sprite->_020.z = size;
}

bool func_ov010_020daecc()
{
	data_ov010_02129434 = 0;
	return true;
}

s32 Unk_ov010_021256bc::onCreate()
{
	this->collisionType = 1;
	s32 index = data_ov010_02129434;
	s32 z = 0x40000;
	index &= 0x1f;
	z -= index << 12;
	index++;
	this->position.z = z;
	data_ov010_02129434 = index & 0x1f;
	return 1;
}
