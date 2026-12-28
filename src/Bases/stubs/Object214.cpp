#include "Object214.hpp"
#include "../Player/PlayerActor.hpp"

struct UnkPath_020fa77c {
	u16 _0;
	u16 start;
	u16 count;
};

extern "C" {
	void func_0204c0ac(void *);
	bool func_0201c01c(void *);
	bool func_0201c080(void *);
	bool func_0201bd60(void *, void *, s32, s32, s32, s32, s32, s32, s32, Vec3_32 *);
	UnkPath_020fa77c *func_ov010_020fa77c(u8);
	extern Collider *data_ov109_0218c644[];
	extern Collider *data_ov109_0218c660[];
	extern s8 data_ov109_0218c7a0;
	extern const s32 data_ov109_0218c58c[];
	extern const s32 data_ov109_0218c5a0[];
}

struct Unk_ov109_0218c584 {
	s32 values[2];
};
extern const Unk_ov109_0218c584 data_ov109_0218c584;

void (Object214::*data_ov109_0218c5c0)() = &Object214::func_ov109_0218b3cc;
void (Object214::*data_ov109_0218c5c8)() = &Object214::func_ov109_02189b84;
Object214::StateFunc data_ov109_0218c5d0 = &Object214::func_ov109_0218a534;
void (Object214::*data_ov109_0218c5d8)() = &Object214::func_ov109_0218b43c;
Object214::StateFunc data_ov109_0218c5e0 = &Object214::func_ov109_0218b118;
void (Object214::*data_ov109_0218c5e8)() = &Object214::func_ov109_0218b194;
Object214::StateFunc data_ov109_0218c5f0 = &Object214::func_ov109_0218a70c;
void (Object214::*data_ov109_0218c5f8)() = &Object214::func_ov109_0218b194;
Object214::StateFunc data_ov109_0218c600 = &Object214::func_ov109_0218b550;
Object214::StateFunc data_ov109_0218c608 = &Object214::func_ov109_0218ae20;
void (Object214::*data_ov109_0218c610)() = &Object214::func_ov109_02189b84;
Object214::StateFunc data_ov109_0218c618 = &Object214::func_ov109_0218ae20;
void (Object214::*data_ov109_0218c620)() = &Object214::func_ov109_02189b90;
void (Object214::*data_ov109_0218c628)() = &Object214::func_ov109_0218b224;
Object214::StateFunc data_ov109_0218c630 = &Object214::func_ov109_0218accc;

bool Object214::_01()
{
	return false;
}

void Object214::onStomped()
{
	this->destroy(true);
}

s32 Object214::onDestroy()
{
	if (this->_408 == 1) {
		this->func_ov109_02189ec4();
	}
	this->ends[0].func_ov109_0218c050();
	this->ends[1].func_ov109_0218c050();
	return 1;
}

void Object214::pendingDestroy()
{
}

void Object214::func_ov109_02189a38(Vec3_32 *position)
{
	Vec2_32 scale(0x1000);
	drawSprite(data_ov011_0212f180[14], position->x + 0x8000, position->y - 0x8000, 0x10, 0, 0, &scale, 0, 0, 0);
}

void Object214::func_ov109_02189aac(Vec2_32 *position)
{
	Vec2_32 scale(0x1000);
	drawSprite(data_ov011_0212f180[14], position->x + 0x8000, position->y - 0x8000, 0x10, 0, 0, &scale, 0, 0, 0);
}

void Object214::func_ov109_02189b20()
{
	Object214_Piece *piece = this->pieces;
	for (s32 i = 0; i < this->length + 2; i++) {
		if (piece->isActive()) {
			piece->func_ov109_0218c040();
		}
		piece++;
	}
}

void Object214::func_ov109_02189b84()
{
	this->func_ov109_02189b20();
}

void Object214::func_ov109_02189b90()
{
	this->ends[0].func_ov109_0218c458();
	this->ends[1].func_ov109_0218c458();
}

s32 Object214::onRender()
{
	(this->*render)();
	return 1;
}

bool Object214::onUpdate_0()
{
	this->ends[0].func_ov109_0218c0e4();
	this->ends[1].func_ov109_0218c0e4();
	this->func_ov109_0218b5d8(0);
	return true;
}

bool Object214::onHeapCreated()
{
	return true;
}

bool Object214::loadResources()
{
	return true;
}

void Object214::func_ov109_02189c28()
{
	UnkPath_020fa77c *path = func_ov010_020fa77c((this->settings >> 4) & 0xf);
	UnkPathNode_0208b168 *nodes = &data_0208b168.nodes[path->start];
	s32 first = (this->settings >> 16) & 0xff;
	s32 length = 0;
	for (s32 i = first; i < path->count - 1; i++) {
		s32 dx = (nodes[i + 1].x >> 4) - (nodes[i].x >> 4);
		if (dx < 0) {
			dx = -dx;
		}
		s32 dy = (nodes[i + 1].y >> 4) - (nodes[i].y >> 4);
		if (dy < 0) {
			dy = -dy;
		}
		length += dx + dy;
	}
	this->pathLength = length;
	this->path = new s8[length + 2];
	s32 index = 1;
	for (s32 i = first; i < path->count - 1; i++) {
		s32 dx = (nodes[i + 1].x >> 4) - (nodes[i].x >> 4);
		s32 dy = (nodes[i + 1].y >> 4) - (nodes[i].y >> 4);
		s32 distX = dx < 0 ? -dx : dx;
		s32 distY = dy < 0 ? -dy : dy;
		s8 dirX = 0;
		s8 dirY = 0;
		if (dx > 0) {
			dirX = 4;
		} else if (dx < 0) {
			dirX = 3;
		}
		if (dy < 0) {
			dirY = 1;
		} else if (dy > 0) {
			dirY = 2;
		}
		s32 count = 0;
		if (distX <= distY) {
			for (s32 j = 0; j < distX; j++) {
				this->path[index + count] = dirX;
				this->path[index + count + 1] = dirY;
				count += 2;
			}
			s32 rest = distY - distX;
			for (s32 j = 0; j < rest; j++) {
				this->path[index + count] = dirY;
				count++;
			}
		} else {
			for (s32 j = 0; j < distY; j++) {
				this->path[index + count] = dirX;
				this->path[index + count + 1] = dirY;
				count += 2;
			}
			s32 rest = distX - distY;
			for (s32 j = 0; j < rest; j++) {
				this->path[index + count] = dirX;
				count++;
			}
		}
		index += count;
	}
	this->path[0] = 0;
	this->path[length + 1] = 0;
}

void Object214::func_ov109_02189ec4()
{
	s32 length = this->length;
	if (length == 0 || this->rope == NULL) {
		return;
	}
	for (s32 i = 0; i < length + 2; i++) {
		func_ov000_020af30c(data_ov000_020cad40, (u16)(this->rope[i].x >> 12), (u16)(-this->rope[i].y >> 12), 0, 0);
	}
}

void Object214::func_ov109_02189f60()
{
	s32 length = this->length;
	if (length == 0 || this->rope == NULL) {
		return;
	}
	s32 last = length + 1;
	func_ov000_020af30c(data_ov000_020cad40, (u16)(this->rope[last].x >> 12), (u16)(-this->rope[last].y >> 12), 0, 0);
	for (s32 i = 0; i < length + 1; i++) {
		func_ov000_020af30c(data_ov000_020cad40, (u16)(this->rope[i].x >> 12), (u16)(-this->rope[i].y >> 12), 0xd, 0);
	}
}

void Object214::func_ov109_0218a03c()
{
	s32 i;
	s32 length = this->length;
	if (length == 0 || this->rope == NULL) {
		return;
	}
	for (i = 0; i < length + 1; i++) {
		this->rope[length + 1 - i] = this->rope[length - i];
	}
	Vec3_32 position = this->ends[this->_3f3].position;
	this->rope[0].x = position.x;
	this->rope[0].y = position.y;
}

void Object214::func_ov109_0218a0d8()
{
	s32 length = this->length;
	if (length == 0) {
		return;
	}
	this->rope = new Vec2_32[length + 2];
	if (this->_3f3 == 0) {
		Object214_End *end0 = &this->ends[0];
	Vec3_32 position = end0->position;
		for (s32 i = 0; i < length + 1; i++) {
			this->rope[i].x = position.x;
			this->rope[i].y = position.y;
			position.x -= 0x10000;
		}
	} else {
		Object214_End *end1 = &this->ends[1];
	Vec3_32 position = end1->position;
		for (s32 i = 0; i < length + 1; i++) {
			this->rope[i].x = position.x;
			this->rope[i].y = position.y;
			position.x += 0x10000;
		}
	}
}

void Object214::func_ov109_0218a1e0()
{
	UnkPath_020fa77c *path = func_ov010_020fa77c((this->settings >> 4) & 0xf);
	UnkPathNode_0208b168 *nodes = &data_0208b168.nodes[path->start];
	u32 first = (this->settings >> 16) & 0xff;
	Vec3_32 start((nodes[first].x << 12) & -0x10000, (-nodes[first].y << 12) & -0x10000, this->position.z);
	Vec3_32 right(start.x + ((this->length + 1) << 16), start.y, start.z);
	Vec3_32 left(start.x, start.y, start.z);
	s32 a = this->length + 2;
	s32 b = this->pathLength;
	this->ends[0].func_ov109_0218c464(this, &right, this->length + 2, &a, &b);
	a = 1;
	b = this->pathLength - (this->length + 1);
	this->ends[1].func_ov109_0218c464(this, &left, 1, &a, &b);
	this->ends[0].func_ov109_0218c1dc();
	this->ends[1].func_ov109_0218c1dc();
}

void Object214::func_ov109_0218a340()
{
	void (Object214::*states[5])() = {
		data_ov109_0218c5d8,
		data_ov109_0218c5f8,
		data_ov109_0218c628,
		data_ov109_0218c5c0,
		data_ov109_0218c5e8,
	};
	this->_40c = states[(this->settings >> 28) & 7];
}

void Object214::func_ov109_0218a3ec()
{
	Unk_ov109_0218c584 speeds = data_ov109_0218c584;
	this->speed = speeds.values[(this->settings >> 24) & 1];
}

s32 Object214::onCreate()
{
	if (((this->settings >> 16) & 0xff) != 0 && data_ov109_0218c7a0 > 1) {
		return 0;
	}
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->func_ov109_0218a3ec();
	this->length = ((this->settings >> 12) & 0xf) + 1;
	this->_3f5 = ((this->settings >> 12) & 0xf) + 3;
	this->_3f6 = this->length;
	this->func_ov109_02189c28();
	this->func_ov109_0218a1e0();
	this->pieces = NULL;
	this->_3fe = -1;
	this->func_ov109_0218a0d8();
	this->func_ov109_02189f60();
	this->_408 = 1;
	this->func_ov109_0218a340();
	this->render = data_ov109_0218c620;
	this->func_ov109_0218b628(data_ov109_0218c5e0, 0);
	return 1;
}

bool Object214::func_ov109_0218a534(u32)
{
	if (this->step == 0) {
		this->_40a = 0;
		this->step++;
	} else if (this->step != -1) {
		if (this->pieces[this->length + 1].isExpired()) {
			this->collisionType |= 0x2000;
			return true;
		}
		this->_40b++;
		this->_40b &= 7;
		bool ready = this->_40b == 0;
		if (ready) {
			if (this->_40a < this->length + 1) {
				this->_40a++;
			}
		}
		Object214_Piece *piece = this->pieces;
		for (s32 i = 0; i < this->length + 2; i++) {
			if (piece->isActive()) {
				piece->timer--;
				if (piece->isExpired()) {
					piece->func_ov109_0218bd98();
					piece->active = false;
				} else {
					if (i <= this->_40a) {
						piece->speed.y += 0x300;
						if (piece->speed.y > 0x4000) {
							piece->speed.y = 0x4000;
						}
						piece->position.x += piece->speed.x;
						piece->position.y -= piece->speed.y;
						piece->timer--;
					}
					piece->func_ov109_0218be3c();
					piece->updateLastPosition();
				}
			}
			piece++;
		}
	}
	return true;
}

bool Object214::func_ov109_0218a70c(u32)
{
	if (this->step == 0) {
		this->_40a = 0;
		this->_40a = -1;
		this->_40b = -1;
		this->step++;
	} else if (this->step != -1) {
		if (this->pieces[this->length + 1].isExpired()) {
			this->collisionType |= 0x2000;
			return true;
		}
		if (this->_40a < this->length + 1) {
			this->_40b++;
			this->_40b &= 7;
			bool ready = this->_40b == 0;
			if (ready) {
				if (this->_40a < this->length + 1) {
					this->_40a++;
				}
				this->pieces[this->_40a].func_ov109_0218bd98();
				this->pieces[this->_40a].func_ov109_0218bc8c();
			}
		}
		s32 index = this->pathLength;
		Object214_Piece *piece = this->pieces;
		for (s32 i = 0; i < this->length + 2; i++) {
			if (piece->isActive()) {
				piece->timer--;
				if (piece->isExpired()) {
					piece->func_ov109_0218bac0();
					piece->active = false;
				} else {
					if (i <= this->_40a) {
						if ((u8)(s8)(this->path[this->pathLength] - 1) <= 1) {
							piece->speed.x = 0x800;
						}
						piece->speed.y += 0x300;
						if (piece->speed.y > 0x4000) {
							piece->speed.y = 0x4000;
						}
						piece->position.x += piece->speed.x;
						piece->position.y -= piece->speed.y;
						piece->timer--;
						piece->func_ov109_0218bb64();
					} else {
						s8 direction = this->path[index];
						index--;
						Vec2_32 offset(data_ov109_0218c58c[direction] << 13, data_ov109_0218c5a0[direction] << 13);
						piece->position.x += offset.x;
						piece->position.y += offset.y;
						piece->func_ov109_0218be3c();
					}
					piece->updateLastPosition();
				}
			}
			piece++;
		}
	}
	return true;
}

void Object214::func_ov109_0218a9c8()
{
	if (this->length == 0) {
		return;
	}
	this->pieces = new Object214_Piece[this->length + 2];
	Object214_End *end0 = &this->ends[0];
	Vec3_32 position = end0->position;
	this->pieces[0].setPosition(position.x, position.y);
	this->pieces[0].updateLastPosition();
	this->pieces[0].stop();
	this->pieces[0].timer = 0xf0;
	this->pieces[0].setOwner(this);
	this->pieces[0].func_ov109_0218bf5c();
	this->pieces[0].active = true;
	Object214_End *end1 = &this->ends[1];
	position = end1->position;
	this->pieces[this->length + 1].setPosition(position.x, position.y);
	this->pieces[this->length + 1].updateLastPosition();
	this->pieces[this->length + 1].stop();
	this->pieces[this->length + 1].timer = 0xf0;
	this->pieces[this->length + 1].setOwner(this);
	this->pieces[this->length + 1].func_ov109_0218bf5c();
	this->pieces[this->length + 1].active = true;
	for (s32 i = 0; i < this->length; i++) {
		s32 index = i + 1;
		this->pieces[index].setPosition(this->rope[index].x, this->rope[index].y);
		this->pieces[index].updateLastPosition();
		this->pieces[index].stop();
		this->pieces[index].timer = 0xf0;
		this->pieces[index].setOwner(this);
		this->pieces[index].func_ov109_0218bf5c();
		this->pieces[index].active = true;
	}
}

Object214_Piece::~Object214_Piece()
{
	this->func_ov109_0218bd98();
}

Object214_Piece::Object214_Piece()
{
	this->active = false;
	this->owner = NULL;
}

bool Object214::func_ov109_0218accc(u32)
{
	if (this->step == 0) {
		this->velocity.set(0);
		this->minVelocity.set(0, -0x2000, 0);
		this->accelV = -0x300;
		this->timer = 0x168;
		this->step++;
	} else if (this->step != -1) {
		this->timer--;
		if (this->timer < 0) {
			this->collisionType |= 0x2000;
			return true;
		}
		this->updateVerticalVelocity();
		Vec2_32 offset;
		for (s32 i = 0; i < this->length + 2; i++) {
			offset.x = this->velocity.x;
			offset.y = -this->velocity.y;
			this->pieces[i].move(offset);
			this->pieces[i].func_ov109_0218be3c();
			this->pieces[i].updateLastPosition();
		}
	}
	return true;
}

bool Object214::func_ov109_0218ae20(u32)
{
	if (this->step == 0) {
		this->velocity.set(0x1000, 0, 0);
		this->timer = 0x30;
		this->step++;
	} else if (this->step != -1) {
		this->timer--;
		if (this->timer < 0) {
			bool falling = this->_409 == 1;
			if (falling) {
				this->func_ov109_0218b628(data_ov109_0218c5f0, 1);
			} else {
				falling = this->_409 == 2;
				if (falling) {
					this->func_ov109_0218b628(data_ov109_0218c5d0, 1);
				} else {
					falling = this->_409 == 0;
					if (falling) {
						this->func_ov109_0218b628(data_ov109_0218c630, 1);
					}
				}
			}
			return true;
		}
		if ((this->timer & 1) != 0) {
			this->velocity.x = -this->velocity.x;
		}
		Vec2_32 offset;
		for (s32 i = 0; i < this->length + 2; i++) {
			offset.x = this->velocity.x;
			offset.y = this->velocity.y;
			this->pieces[i].move(offset);
			this->pieces[i].func_ov109_0218be3c();
			this->pieces[i].updateLastPosition();
		}
	}
	return true;
}

bool Object214::func_ov109_0218afe8()
{
	for (PlatformManager *manager = this->rotatingPlatform.manager; manager != NULL; manager = manager->next) {
		if (manager->owner->actorType == 1) {
			return true;
		}
	}
	return false;
}

void Object214::func_ov109_0218b01c()
{
	Object214_End *end0 = &this->ends[0];
	Vec3_32 right = end0->position;
	Object214_End *end1 = &this->ends[1];
	Vec3_32 left = end1->position;
	s32 width = right.x + 0x10000 - left.x;
	if (width < 0) {
		width = -width;
	}
	Vec3_32 center(left.x + (width >> 1), left.y + 0x2000, left.z);
	this->position.x = center.x;
	this->position.y = center.y;
	this->position.z = center.z;
	func_0201bd60(&this->rotatingPlatform, this, 0, 0, 0, width >> 1, -(width >> 1), 0, 0, NULL);
	func_0201c080(&this->rotatingPlatform);
}

bool Object214::func_ov109_0218b118(u32)
{
	if (this->step == 0) {
		this->func_ov109_0218b01c();
		this->step++;
	} else if (this->step == -1) {
		func_0201c01c(&this->rotatingPlatform);
	} else if (this->func_ov109_0218afe8()) {
		this->func_ov109_0218b628(data_ov109_0218c600, 0);
	}
	return true;
}

void Object214::func_ov109_0218b194()
{
	this->func_ov109_02189ec4();
	this->_408 = 0;
	this->func_ov109_0218a9c8();
	this->ends[0].func_ov109_0218c050();
	this->ends[1].func_ov109_0218c050();
	u32 type = (this->settings >> 28) & 7;
	if (type == 1) {
		this->_409 = 1;
	} else if (type == 4) {
		this->_409 = 2;
	}
	this->render = data_ov109_0218c610;
	this->func_ov109_0218b628(data_ov109_0218c608, 1);
}

void Object214::func_ov109_0218b224()
{
	this->_3f3 ^= 1;
	this->func_ov109_02189ec4();
	for (s32 i = 0; i < 2; i++) {
		u16 index;
		if (this->_3f3 != 0) {
			index = this->ends[i]._30;
		} else {
			index = this->ends[i]._2c;
		}
		this->ends[i].pathIndex = index;
	}
	s32 length = this->length;
	if (length == 0 || this->rope == NULL) {
		return;
	}
	s32 front = 1;
	s32 back = length;
	for (s32 i = 0; i < length >> 1; i++) {
		s32 x = this->rope[front].x;
		s32 y = this->rope[front].y;
		this->rope[front].x = this->rope[back].x;
		this->rope[front].y = this->rope[back].y;
		this->rope[back].x = x;
		this->rope[back].y = y;
		front++;
		back--;
	}
	Vec3_32 first = this->ends[this->_3f3].position;
	Vec3_32 last = this->ends[(this->_3f3 + 1) & 1].position;
	this->rope[0].x = first.x;
	this->rope[0].y = first.y;
	this->rope[length + 1].x = last.x;
	this->rope[length + 1].y = last.y;
	this->func_ov109_02189f60();
}

void Object214::func_ov109_0218b3cc()
{
	this->func_ov109_02189ec4();
	this->_408 = 0;
	this->func_ov109_0218a9c8();
	this->ends[0].func_ov109_0218c050();
	this->ends[1].func_ov109_0218c050();
	this->_409 = 0;
	this->render = data_ov109_0218c5c8;
	this->func_ov109_0218b628(data_ov109_0218c618, 1);
}

void Object214::func_ov109_0218b43c()
{
	Object214_End *end0 = &this->ends[0];
	Vec3_32 position = end0->position;
	func_ov000_020af30c(data_ov000_020cad40, (u16)(position.x >> 12), (u16)(-position.y >> 12), 0xd, 0);
	Object214_End *end1 = &this->ends[1];
	position = end1->position;
	func_ov000_020af30c(data_ov000_020cad40, (u16)(position.x >> 12), (u16)(-position.y >> 12), 0xd, 0);
	this->_408 = 0;
	this->collisionType |= 0x2000;
}

bool Object214::func_ov109_0218b524()
{
	return this->path[this->ends[this->_3f3].pathIndex] == 0;
}

bool Object214::func_ov109_0218b550(u32)
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		if (this->func_ov109_0218b524()) {
			(this->*_40c)();
		} else {
			this->ends[0].func_ov109_0218c2e4();
			this->ends[1].func_ov109_0218c2e4();
		}
	}
	return true;
}

bool Object214::func_ov109_0218b5d8(u32 arg)
{
	if (this->state == NULL) {
		return true;
	}
	return (this->*state)(arg);
}

void Object214::func_ov109_0218b628(StateFunc state, u32 arg)
{
	if (this->state != NULL) {
		this->step = -1;
		(this->*(this->state))(arg);
	}
	this->state = state;
	this->step = 0;
	if (state == NULL) {
		return;
	}
	(this->*(this->state))(arg);
}

void Object214::func_ov109_0218b6ec(Object214 *self, PlayerActor *player)
{
	if (player->object_id != 21) {
		return;
	}
	Object214_End *end = &self->ends[0];
	s8 direction = self->path[end->pathIndex];
	Vec3_32 position = end->position;
	Vec3_32 playerPosition = player->position;
	if (direction == 4) {
		if (playerPosition.x >= position.x + 0x8000) {
			player->_9c4 |= 8;
		}
	} else if (direction == 3) {
		if (playerPosition.x <= position.x - 0x8000) {
			player->_9c4 |= 4;
		}
	}
}

void Object214::func_ov109_0218b764(Object214 *self, PlayerActor *player)
{
	if (player->object_id != 21) {
		return;
	}
	if (self->path[self->ends[0].pathIndex] != 1) {
		return;
	}
	bool isMega = player->powerup == 3;
	if (isMega && (player->_78c & 2) != 0) {
		player->func_ov010_02102108();
	}
}

void *Object214::create()
{
	return new Object214();
}

// 0x0218c638
ActorProfile Object214_Profile = { Object214::create, 214, 276, Object214::loadResources };

inline Object214::~Object214()
{
	if (this->path != NULL) {
		func_0204c0ac(this->path);
		this->path = NULL;
	}
	if (this->rope != NULL) {
		delete[] this->rope;
		this->rope = NULL;
	}
	if (this->pieces != NULL) {
		delete[] this->pieces;
		this->pieces = NULL;
	}
	data_ov109_0218c7a0--;
	if (data_ov109_0218c7a0 < 0) {
		data_ov109_0218c7a0 = 0;
	}
}

Object214::Object214()
{
	this->path = NULL;
	this->rope = NULL;
	this->pieces = NULL;
	data_ov109_0218c7a0++;
}

void Object214_Piece::func_ov109_0218bac0()
{
	Vec3_32 saved = this->owner->position;
	Vec3_32 position;
	position.x = this->position.x;
	position.y = this->position.y;
	position.z = 0;
	this->owner->setPosition(position);
	func_0201c01c(&this->platform);
	this->owner->setPosition(saved);
}

void Object214_Piece::func_ov109_0218bb64()
{
	Vec3_32 savedPosition = this->owner->position;
	Vec3_32 savedLastPosition = this->owner->lastPosition;
	Vec3_32 position;
	position.x = this->position.x;
	position.y = this->position.y;
	position.z = 0;
	Vec3_32 lastPosition;
	lastPosition.x = this->lastPosition.x;
	lastPosition.y = this->lastPosition.y;
	lastPosition.z = 0;
	this->owner->setPosition(position);
	this->owner->setLastPosition(lastPosition);
	this->platform.update();
	this->owner->setPosition(savedPosition);
	this->owner->setLastPosition(savedLastPosition);
}

void Object214_Piece::func_ov109_0218bc8c()
{
	Vec3_32 saved = this->owner->position;
	Vec3_32 position;
	position.x = this->position.x;
	position.y = this->position.y;
	position.z = 0;
	this->owner->setPosition(position);
	Vec3_32 scale(0x1000);
	func_0201bd60(&this->platform, this->owner, 0x8000, 0, 0, 0x8000, -0x8000, 0, 0, &scale);
	this->platform.unk51 = 1;
	this->platform.flags &= ~0x40;
	this->platform.flags |= 0x2000;
	func_0201c080(&this->platform);
	this->owner->setPosition(saved);
}

void Object214_Piece::func_ov109_0218bd98()
{
	Vec3_32 saved = this->owner->position;
	Vec3_32 position;
	position.x = this->position.x;
	position.y = this->position.y;
	position.z = 0;
	this->owner->setPosition(position);
	this->collider.unlink();
	this->owner->setPosition(saved);
}

void Object214_Piece::func_ov109_0218be3c()
{
	Vec3_32 savedPosition = this->owner->position;
	Vec3_32 savedLastPosition = this->owner->lastPosition;
	Vec3_32 position;
	position.x = this->position.x;
	position.y = this->position.y;
	position.z = 0;
	Vec3_32 lastPosition;
	lastPosition.x = this->lastPosition.x;
	lastPosition.y = this->lastPosition.y;
	lastPosition.z = 0;
	this->owner->setPosition(position);
	this->owner->setLastPosition(lastPosition);
	this->collider.updatePosition();
	this->owner->setPosition(savedPosition);
	this->owner->setLastPosition(savedLastPosition);
}

void Object214_Piece::func_ov109_0218bf5c()
{
	Vec3_32 saved = this->owner->position;
	Vec3_32 position;
	position.x = this->position.x;
	position.y = this->position.y;
	position.z = 0;
	this->owner->setPosition(position);
	Vec3_32 scale(0x1000);
	this->collider.init(this->owner, data_ov109_0218c660, 0, 0, (u32)&scale);
	this->collider._6b = 4;
	this->collider.link();
	this->owner->setPosition(saved);
}

void Object214_Piece::func_ov109_0218c040()
{
	Object214::func_ov109_02189aac(&this->position);
}

void Object214_End::func_ov109_0218c050()
{
	if (this->owner == NULL) {
		return;
	}
	Vec3_32 saved = this->owner->position;
	this->owner->setPosition(this->position);
	this->collider.unlink();
	this->owner->setPosition(saved);
}

void Object214_End::func_ov109_0218c0e4()
{
	if (this->owner == NULL) {
		return;
	}
	Vec3_32 savedPosition = this->owner->position;
	Vec3_32 savedLastPosition = this->owner->lastPosition;
	Vec3_32 *lastPosition = &this->lastPosition;
	this->owner->setPosition(this->position);
	this->owner->setLastPosition(*lastPosition);
	this->collider.updatePosition();
	this->owner->setPosition(savedPosition);
	this->owner->setLastPosition(savedLastPosition);
}

void Object214_End::func_ov109_0218c1dc()
{
	if (this->owner == NULL) {
		return;
	}
	Vec3_32 saved = this->owner->position;
	this->owner->setPosition(this->position);
	Vec3_32 scale(0x1000);
	this->collider.init(this->owner, data_ov109_0218c644, 0, 0, (u32)&scale);
	this->collider._6b = 4;
	this->collider.link();
	this->owner->setPosition(saved);
}

void Object214_End::func_ov109_0218c2b4()
{
	if (this->owner == NULL) {
		return;
	}
	if (this->owner->_3f3 == 0) {
		this->pathIndex++;
	} else {
		this->pathIndex--;
	}
}

bool Object214_End::func_ov109_0218c2e4()
{
	s8 *path = this->owner->path;
	if (path == NULL) {
		return false;
	}
	s8 direction = path[this->pathIndex];
	if (direction == 0) {
		return false;
	}
	this->lastPosition = this->position;
	s32 speed = this->owner->speed;
	if (this->owner->_3f3 == 0) {
		this->position.x += speed * data_ov109_0218c58c[direction];
		this->position.y += speed * data_ov109_0218c5a0[direction];
	} else {
		this->position.x -= speed * data_ov109_0218c58c[direction];
		this->position.y -= speed * data_ov109_0218c5a0[direction];
	}
	s32 distance;
	if ((u8)(s8)(direction - 3) <= 1) {
		distance = this->position.x - this->tilePosition.x;
	} else if ((u8)(s8)(direction - 1) <= 1) {
		distance = this->position.y - this->tilePosition.y;
	}
	if (distance < 0) {
		distance = -distance;
	}
	if (distance >= 0x10000) {
		if (this == &this->owner->ends[this->owner->_3f3]) {
			func_02012398(0x85, &this->position);
			this->owner->func_ov109_0218a03c();
			this->owner->func_ov109_02189f60();
		}
		this->func_ov109_0218c2b4();
		this->tilePosition.set(this->position.x, this->position.y);
		return true;
	}
	return false;
}

void Object214_End::func_ov109_0218c458()
{
	Object214::func_ov109_02189a38(&this->position);
}

void Object214_End::func_ov109_0218c464(Object214 *owner, Vec3_32 *position, u16 index, s32 *arg3, s32 *arg4)
{
	this->position = *position;
	this->lastPosition = *position;
	this->tilePosition.set(position->x, position->y);
	if (this->owner == NULL) {
		this->owner = owner;
	}
	this->pathIndex = index;
	this->_2c = *arg3;
	this->_30 = *arg4;
}

Object214_End::~Object214_End()
{
	if (this->owner == NULL) {
		this->owner = NULL;
	}
}

Object214_End::Object214_End()
{
	if (this->owner == NULL) {
		this->owner = NULL;
	}
}
