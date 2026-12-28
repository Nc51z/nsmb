#include "Object199.hpp"
#include "../Player/PlayerActor.hpp"
#include "GeometryPorts.hpp"

extern Mat4x3 data_02085b20;
extern "C" {
	Vec2_32 *func_ov010_020f4800(Vec2_32 *, Vec2_32 *, Vec2_32 *, u32, u32);
}

s32 Object199::onDestroy()
{
	if (this->_12e0 != NULL) {
		this->func_ov118_0218f6a8();
	}
	return 1;
}

void *Object199::create()
{
	return new Object199();
}

// 0x02190034
ActorProfile Object199_Profile = { Object199::create, 199, 246, NULL };

s32 Object199::onRender()
{
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	this->surface.render(&this->position, this->_b38, this->_12dc, this->_cd0);
	return 1;
}

bool Object199::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->func_ov118_0218f3b8();
	this->func_ov118_0218f57c();
	this->func_ov118_0218f258();
	this->func_ov118_0218f498();
	this->func_ov118_0218f6d8();
	this->func_ov118_0218f220();
	return true;
}

s32 Object199::onCreate()
{
	u32 count;
	Unk_ov118_0218f880 *segments;
	this->_12e0 = NULL;
	this->collisionType = 1;
	this->position.z = 0xc0000;
	segments = this->_3f8;
	u32 settings = this->settings;
	count = (settings & 0xf) + 1;
	this->_12ec = count;
	this->_12e0 = segments + count;
	s32 bottom = -(s32)(((settings & 0xf0) >> 4) + 1) << 16;
	this->_12e8 = bottom + 0x8000;
	this->surface.setBottom(bottom);
	this->func_ov118_0218f708(bottom);
	this->func_ov118_0218f404();
	this->func_ov118_0218f438();
	return 1;
}

void Object199::func_ov118_0218f220()
{
	Vec2_32 *point;
	Unk_ov118_0218f880 *segment;
	Unk_ov118_0218f880 *end;
	point = &this->_b38[1];
	end = this->_12e0;
	segment = this->_3f8;
	do {
		s32 y = segment->collider.c.y;
		point[0].y = y;
		point[1].y = y;
		segment++;
		point += 2;
	} while (segment < end);
}

void Object199::func_ov118_0218f258()
{
	s32 index;
	s32 last;
	u32 count;
	Unk_ov118_0218f880 *segment;
	count = this->_12ec;
	Unk_ov118_0218f870 *wave = this->_af8;
	Unk_ov118_0218f870 *end = wave + 2;
	do {
		Vec2_32 point;
		if (wave->getPosition(&point)) {
			s32 x = point.x;
			index = wave->_1d ? x - 0x18000 : x - 0x8000;
			index -= 0x800;
			index >>= 16;
			if (wave->_1d) {
				last = index + 3;
			} else {
				last = index + 1;
			}
			segment = &this->_3f8[index];
			do {
				if ((u32)index < count) {
					Vec2_32 *top = &segment->collider.c;
					Vec2_32 start = *top;
					if (start.y > point.y) {
						start.y = point.y;
						Vec2_32 *bottom = &segment->collider.d;
						Vec2_32 finish = *bottom;
						segment->collider.initRect(start, finish, NULL);
						segment->_6c = 0x200;
						segment->_6e = 96;
					}
				}
				segment++;
				index++;
			} while (index < last + 1);
		}
		wave++;
	} while (wave < end);
}

void Object199::func_ov118_0218f3b8()
{
	Unk_ov118_0218f870 *wave = this->_af8;
	Unk_ov118_0218f870 *end = wave + 2;
	do {
		(wave->*wave->updateFunction)();
		wave++;
	} while (wave < end);
}

void Object199::func_ov118_0218f404()
{
	s32 height = this->position.y;
	Unk_ov118_0218f870 *wave = this->_af8;
	Unk_ov118_0218f870 *end = wave + 2;
	do {
		wave->reset(height);
		wave++;
	} while (wave < end);
}

void Object199::func_ov118_0218f438()
{
	Vec2_32 *point = this->_b38;
	u32 x;
	Vec2_32 *end = &this->_b38[this->_12ec * 2 + 2];
	this->_12dc = end;
	x = 0;
	do {
		point[0].x = x;
		point[0].y = 0;
		point[1].x = x;
		point[1].y = 0;
		point += 2;
		x += 0x10000;
	} while (point < end);
}

void Object199::func_ov118_0218f498()
{
	Unk_ov118_0218f880 *segment;
	Unk_ov118_0218f880 *end = this->_12e0;
	segment = this->_3f8;
	do {
		for (UnkColliderRider *rider = segment->getRiders(); rider; rider = rider->next) {
			PlayerBase *player = (PlayerBase *)rider->actor;
			if (player && player->actorType == 1) {
				Vec3_32 *position = &player->position;
				position->y = segment->collider.c.y + this->position.y;
				if (player->_778 & 0x800000) {
					u32 id = player->linked_player;
					if (id < 2) {
						Vec2_32 point;
						point.x = position->x;
						point.x -= this->position.x;
						point.y = position->y;
						point.y -= this->position.y;
						this->_af8[id].trigger(&point, id, this->_12e8);
					}
				}
			}
		}
		segment++;
	} while (segment < end);
}

void Object199::func_ov118_0218f57c()
{
	Unk_ov118_0218f880 *segment;
	Unk_ov118_0218f880 *end = this->_12e0;
	segment = this->_3f8;
	do {
		Vec2_32 *top = &segment->collider.c;
		Vec2_32 start = *top;
		Vec2_32 *bottom = &segment->collider.d;
		Vec2_32 finish = *bottom;
		if (segment->_6e != 0) {
			start.y += 0x200;
			segment->_6e--;
		} else {
			s32 speed = segment->_6c + 0x500;
			if (speed > 0x2800) {
				speed = 0x2800;
			}
			segment->_6c = speed;
			s32 limit = (-start.y >> 4) + 0x200;
			if (limit > 0x2800) {
				limit = 0x2800;
			}
			if (speed <= limit) {
				limit = speed;
			}
			start.y += limit;
		}
		if (start.y > 0) {
			start.y = 0;
		}
		segment->collider.initRect(start, finish, NULL);
		segment++;
	} while (segment < end);
}

void Object199::func_ov118_0218f6a8()
{
	Unk_ov118_0218f880 *segment;
	Unk_ov118_0218f880 *end = this->_12e0;
	segment = this->_3f8;
	do {
		segment->collider.unlink();
		segment++;
	} while (segment < end);
}

void Object199::func_ov118_0218f6d8()
{
	Unk_ov118_0218f880 *segment;
	Unk_ov118_0218f880 *end = this->_12e0;
	segment = this->_3f8;
	do {
		segment->collider.updatePosition();
		segment++;
	} while (segment < end);
}

void Object199::func_ov118_0218f708(s32 bottom)
{
	s32 left = 0;
	s32 right;
	Unk_ov118_0218f880 *segment;
	Unk_ov118_0218f880 *end = this->_12e0;
	right = 0;
	segment = this->_3f8;
	do {
		right += 0x10000;
		segment->collider.initEx(this, left, 0, right, bottom, NULL, NULL, NULL, 0, 0, NULL);
		segment->collider.link();
		segment->_6c = 0x200;
		segment->_6e = 0;
		segment++;
		left += 0x10000;
	} while (segment < end);
}

void Object199Surface::setBottom(s32 height)
{
	this->bottom = height >> 6;
}

void Object199Surface::render(Vec3_32 *position, Vec2_32 *start, Vec2_32 *finish, Vec2_32 *points)
{
	Vec2_32 *end = func_ov010_020f4800(start, finish, points, 4, 0x400);
	translateMatrix(position->x, position->y, position->z);
	scaleMatrix(0x40000, 0x40000, 0x40000);
	GEOMETRY_PORT(0x040004c0) = 0x8000;
	GEOMETRY_PORT(0x040004c4) = 0;
	GEOMETRY_PORT(0x040004a4) = 0x100080;
	GEOMETRY_PORT(0x040004a8) = 0;
	beginQuadStrip();
	vertexColor(0x3ff);
	s16 x = points->x >> 6;
	s16 y = points->y >> 6;
	vertex(x, y, 0);
	vertexColor(0x210);
	vertexXY(x, this->bottom);
	points++;
	do {
		vertexColor(0x3ff);
		s16 x = points->x >> 6;
		s16 y = points->y >> 6;
		vertexXY(x, y);
		vertexColor(0x210);
		vertexXY(x, this->bottom);
		points++;
	} while (points < end);
	endVertices();
}

void Unk_ov118_0218f870::updateIdle()
{
}

void Unk_ov118_0218f870::updateFall()
{
	s32 y = this->position.y;
	s32 target = this->targetY;
	s32 distance = target - y;
	if (distance >= 0) {
		this->_1d = 0;
		this->updateFunction = &Unk_ov118_0218f870::updateIdle;
		return;
	}
	s32 speed = (distance >> 3) - 0x200;
	if (speed < -0x2000) {
		speed = -0x2000;
	}
	y += speed;
	if (y < target) {
		y = target;
	}
	this->position.y = y;
}

void Unk_ov118_0218f870::reset(s32 height)
{
	this->updateFunction = &Unk_ov118_0218f870::updateIdle;
	this->position.x = 0;
	this->position.y = 0;
	this->targetY = 0;
	this->baseHeight = height;
	this->playerID = 0;
	this->_1d = 0;
}

void Unk_ov118_0218f870::trigger(const Vec2_32 *point, u32 id, s32 limit)
{
	if (this->updateFunction == &Unk_ov118_0218f870::updateFall) {
		return;
	}
	if (id >= 2) {
		return;
	}
	PlayerBase *player = (PlayerBase *)Game::getPlayer(id);
	if (!player) {
		return;
	}
	if (player->powerup == 3 ? true : false) {
		this->_1d = 1;
	} else {
		this->_1d = 0;
	}
	this->position.x = point->x;
	this->position.y = point->y;
	this->playerID = id;
	s32 y = point->y - 0x20000;
	if (y < limit) {
		y = limit;
	}
	this->targetY = y;
	this->updateFunction = &Unk_ov118_0218f870::updateFall;
}

bool Unk_ov118_0218f870::getPosition(Vec2_32 *point)
{
	if (this->updateFunction == &Unk_ov118_0218f870::updateIdle) {
		return false;
	}
	point->x = this->position.x;
	point->y = this->position.y;
	return true;
}
