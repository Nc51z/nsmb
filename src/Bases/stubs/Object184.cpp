#include "Object184.hpp"
#include "../Player/PlayerActor.hpp"

extern Mat4x3 data_02085b20;
extern u16 data_02087660[];
extern "C" {
	void func_0201a3e4(void *);
	void func_ov010_020ea140(void *);
	void func_0201a020(void *, s32);
	void func_0201a1fc(void *);
	void func_0201a2f8(void *, void *, s32, s32, s32, s32, s32, s32, void *, s32, s32);
	void func_0201a448(void *);
	void func_ov010_020ea010(void *);
	void func_ov010_020f5f90(void *, void *, u32, u32, u32);
	void func_ov010_020f5ddc(Vec3_32 *, void *, s32);
	void func_ov010_020f5d4c(void *);
	s32 func_ov010_020f4984(s32, s32);
	void func_0200b26c(void *, void *);
}

extern u8 data_ov010_0212acf0[];

// geometry engine command ports
#define GEOMETRY_PORT(address) (*(volatile u32 *)(address))

static inline void beginQuads()
{
	GEOMETRY_PORT(0x04000500) = 1;
}

static inline void endVertices()
{
	GEOMETRY_PORT(0x04000504) = 0;
}

static inline void textureCoord(u32 coord)
{
	GEOMETRY_PORT(0x04000488) = coord;
}

static inline void vertex(s16 x, s16 y, s16 z)
{
	GEOMETRY_PORT(0x0400048c) = (u16)x | (u16)y << 16;
	GEOMETRY_PORT(0x0400048c) = (u16)z;
}

static inline void vertexXY(s16 x, s16 y)
{
	GEOMETRY_PORT(0x04000494) = (u16)x | (u16)y << 16;
}

extern "C" {
Vec2_32 func_ov010_020ea120(void *);
void func_ov010_020ea18c(void *, Vec2_32 *, s32, s32);
}
extern s32 data_ov097_021886e8[];
extern s16 data_ov097_021886e4[];

bool Object184::loadResources()
{
	FS::Cache::loadFile(0x5fd, false);
	Object184Rope::loadResources();
	return true;
}

void *Object184::create()
{
	return new Object184();
}

// 0x02188a98
ActorProfile Object184_Profile = { Object184::create, 184, 223, Object184::loadResources };

bool Object184::switchState(StateFunction function, u32 arg)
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

void Object184::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object184::onDestroy()
{
	func_0201a3e4(&this->pendulum);
	return 1;
}

s32 Object184::onRender()
{
	{
		Vec3_32 position = this->position;
		position.x &= -0x1000;
		position.y &= -0x1000;
		position.z += 0x400;
		MTX::setTranslation(Game_modelMatrix, position);
	}
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->scale);
	Vec3_32 position = this->position;
	position.x &= -0x1000;
	position.y &= -0x1000;
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	this->rope.render(&position, (u16)this->rotation.z);
	return 1;
}

bool Object184::onUpdate_0()
{
	if (!this->pendulum.riders && this->destroyInactive(0)) {
		return true;
	}
	if (this->_5a2) {
		func_ov010_020ea140(&this->path);
		Vec2_32 point = func_ov010_020ea120(&this->path);
		this->position.x = point.x;
		this->position.y = point.y;
	}
	this->updateState(0);
	s16 speed = this->_59e;
	if (this->_5a2 && (this->path._6f & 1)) {
		this->path._6f &= ~1;
		this->path._70 = 1;
		speed = -speed;
		this->_59e = speed;
		this->_5a3 = 8;
	}
	if (this->_5a3 == 0) {
		this->_578.z += speed;
	} else {
		this->_5a3--;
		if (this->_5a3 == 0) {
			this->path._70 = 0;
		}
	}
	this->pendulum.angle = this->_590;
	func_0201a020(&this->pendulum, this->rotation.z);
	func_0201a1fc(&this->pendulum);
	return true;
}

s32 Object184::onCreate()
{
	u32 size;
	s32 tiles;
	u32 length;
	u32 moving;
	s32 divisor;
	u32 settings;
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->collisionType = 1;
	this->activeSize.x = 0x400;
	this->activeSize.y = 0x400;
	this->renderSize.x = 0x100;
	this->renderSize.y = 0xa0;
	this->_5a1 = 0;
	this->_596 = 0;
	settings = this->settings;
	size = settings & 7;
	tiles = size + 4;
	divisor = tiles << 12;
	this->_592 = size * 0xffe0 + 0x200;
	this->_598 = FixedDiv(0x200000, divisor) >> 12;
	this->_59a = FixedDiv(-0x800000, divisor) >> 12;
	this->_59c = FixedDiv(-0x200000, divisor) >> 12;
	this->scale.set(0x1000);
	this->position.z = 0x100000;
	length = tiles << 16;
	this->_58c = length;
	func_0201a2f8(&this->pendulum, this, 0, 0, 0xd000, -0x8000 - (tiles << 16), 0, 0, &this->scale, 1, 1);
	func_0201a448(&this->pendulum);
	moving = (settings & 0x10) >> 4;
	this->_5a2 = moving;
	if (moving) {
		Vec2_32 point(this->position.x, this->position.y);
		func_ov010_020ea18c(&this->path, &point, data_ov097_021886e8[(settings & 0x100) >> 8], 0);
		func_ov010_020ea010(&this->path);
	}
	this->func_ov097_021883b4(&Object184::func_ov097_021883dc);
	this->func_ov097_02188460(this);
	this->_578.x = 0;
	this->_578.y = 0;
	this->_578.z = 0;
	this->rope.init(length - 0x8000);
	if (!moving) {
		this->_59e = 0x400;
	} else {
		this->_59e = data_ov097_021886e4[(settings & 0x100) >> 8];
	}
	this->_5a3 = 0;
	this->updateFunction = NULL;
	this->switchState(&Object184::func_ov097_02187ef4, 0);
	return 1;
}

bool Object184::func_ov097_02187ef4(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->_590 = 0;
		this->_594 = this->_590;
		this->rotation.z = 0;
	} else if (this->updateStep != -1) {
		s32 input;
		s32 active;
		s32 climbing;
		s32 count = this->func_ov097_021881fc(&input, &active, &climbing);
		if (count && this->_5a1 == 0) {
			s16 angle = this->rotation.z;
			s32 step = this->pendulum.length * _FixedCos((u16)angle);
			if (angle < 0) {
				step >>= 14;
				if (step < 0) {
					this->_596 = -angle - step;
					this->_590 = func_ov010_020f4984(angle, this->_596);
					this->_590 = 0x8000 - this->_590;
				} else {
					this->_596 = -angle + step;
					this->_590 = func_ov010_020f4984(angle, this->_596);
				}
			} else {
				step >>= 14;
				if (step < 0) {
					this->_596 = angle - step;
					this->_590 = func_ov010_020f4984(angle, this->_596);
					this->_590 = 0x8000 - this->_590;
				} else {
					this->_596 = angle + step;
					this->_590 = func_ov010_020f4984(angle, this->_596);
				}
			}
		}
		if (this->_596 < 0) {
			this->_596 = 0;
		} else if (this->_596 > 0x3fff) {
			this->_596 = 0x3fff;
		}
		s16 phase = this->_590 + this->_592;
		this->_590 = phase;
		this->func_ov097_021881cc();
		this->func_ov097_021880e4(input, climbing);
		if (this->_596 <= 0) {
			if (input < 0) {
				phase = -0x8000;
			} else {
				phase = 0;
			}
			this->_590 = phase;
		}
		this->_5a1 = count;
		this->_594 = phase;
	}
	return true;
}

void Object184::func_ov097_021880e4(s32 input, s32 climbing)
{
	s32 scale = 0x1000 - _FixedSinCosTbl[((this->_590 & 0x7fff) >> 4) * 2];
	s32 accel;
	if (climbing) {
		input = 2;
	} else if (input != 0) {
		if (((s16)(this->_590 + 0x4000) ^ input) < 0) {
			input = 2;
		} else {
			input = 1;
		}
	} else {
		input = 0;
	}
	switch (input) {
	case 0:
		accel = scale * this->_59c >> 12;
		break;
	case 1:
		accel = scale * this->_598 >> 12;
		break;
	default:
		accel = scale * this->_59a >> 12;
		break;
	}
	s32 amplitude = this->_596 + accel;
	if (amplitude < 0) {
		amplitude = 0;
	} else if (amplitude > 0x3fff) {
		amplitude = 0x3fff;
	}
	this->_596 = amplitude;
}

void Object184::func_ov097_021881cc()
{
	s32 sine = _FixedSinCosTbl[((u16)this->_590 >> 4) * 2];
	sine *= this->_596;
	this->rotation.z = sine >> 12;
}

s32 Object184::func_ov097_021881fc(s32 *input, s32 *active, s32 *climbing)
{
	s32 count = 0;
	s32 direction = 0;
	s32 pressed = 0;
	s32 vertical = 0;
	PendulumRider *rider = this->pendulum.riders;
	while (rider) {
		s32 linkedPlayer = rider->owner->linked_player;
		if ((u32)linkedPlayer < 2) {
			u16 keys = data_02087660[linkedPlayer];
			count++;
			if (keys & 0x20) {
				pressed++;
				direction--;
			} else if (keys & 0x10) {
				pressed++;
				direction++;
			} else if ((keys & 0x40) || (keys & 0x80)) {
				vertical++;
			}
		}
		rider = rider->next;
	}
	*input = direction;
	*active = pressed;
	*climbing = vertical;
	return count;
}

void Object184::func_ov097_021883b4(Ns3dCmdFunc callback)
{
	this->model.setCommandCallback(callback, 0, 6, 2);
}

void Object184::func_ov097_02188460(void *data)
{
	this->model.setOwner(data);
}

bool Object184::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x5fd), 0, 0)) {
		return false;
	}
	return this->rope.load();
}

void Object184::func_ov097_021883dc(void *context)
{
	UnkRenderCommand_184 *state = (UnkRenderCommand_184 *)context;
	Object184 *self = (Object184 *)state->drawable->userData;
	if (state->command[1] != 2) {
		return;
	}
	*state->_b4 &= ~2;
	MTX::setRotationZ(Game_modelMatrix, self->_578.z);
	MTX::rotateY(Game_modelMatrix, self->_578.y);
	MTX::rotateX(Game_modelMatrix, self->_578.x);
	func_0200b26c(&Game_modelMatrix, state->_b4 + 10);
}

void Object184Rope::loadResources()
{
	FS::Cache::loadFile(0x5f7, false);
}

bool Object184Rope::load()
{
	if (this->texture.load(FS::Cache::getFile(0x5f7))) {
		return true;
	}
	return false;
}

void Object184Rope::setLength(s32 length)
{
	this->length = length >> 6;
	s16 pixels = length >> 7;
	u32 coord = (u16)pixels << 16;
	this->startCoord = coord;
	this->endCoord = coord | 0x100;
}

void Object184Rope::initTexture()
{
	func_ov010_020f5f90(&this->texture, this->parameters[0], 0x20000, 0, 0);
	func_ov010_020f5f90(&this->texture, this->parameters[1], 0, 1, 1);
}

void Object184Rope::init(s32 length)
{
	this->setLength(length);
	this->initTexture();
}

void Object184Rope::render(Vec3_32 *position, s32 angle)
{
	func_ov010_020f5ddc(position, data_ov010_0212acf0, angle);
	s16 bottom = -this->length;
	func_ov010_020f5d4c(this->parameters[0]);
	beginQuads();
	textureCoord(0);
	vertex(-0x100, 0, 0);
	textureCoord(this->startCoord);
	vertexXY(-0x100, bottom);
	textureCoord(this->endCoord);
	vertexXY(0x100, bottom);
	textureCoord(0x100);
	vertexXY(0x100, 0);
	endVertices();
	func_ov010_020f5d4c(this->parameters[1]);
	s16 end = bottom - 0x200;
	beginQuads();
	textureCoord(0);
	vertex(-0x100, bottom, 0);
	textureCoord(0x1000000);
	vertexXY(-0x100, end);
	textureCoord(0x1000100);
	vertexXY(0x100, end);
	textureCoord(0x100);
	vertexXY(0x100, bottom);
	endVertices();
}
