#include "Object199.hpp"
#include "../Player/PlayerActor.hpp"

extern Mat4x3 data_02085b20;
extern "C" {
	void func_ov118_0218ed5c(void *, void *, void *, void *, void *);
	void func_ov118_0218eeec(void *, s32);
	bool func_ov118_0218f894(void *, void *);
	void func_ov118_0218f9d4(void *, s32);
	void func_ov118_0218f8f4(void *, void *, s32, s32);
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
	func_ov118_0218ed5c(&this->_3f4, &this->position, this->_b38, this->_12dc, this->_cd0);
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
	this->_12e0 = NULL;
	this->collisionType = 1;
	this->position.z = 0xc0000;
	Unk_ov118_0218f880 *segments = this->_3f8;
	u32 settings = this->settings;
	u32 count = (settings & 0xf) + 1;
	s32 bottom = -(s32)(((settings & 0xf0) >> 4) + 1) << 16;
	this->_12ec = count;
	this->_12e0 = segments + count;
	this->_12e8 = bottom + 0x8000;
	func_ov118_0218eeec(&this->_3f4, bottom);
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
		if (func_ov118_0218f894(wave, &point)) {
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
		func_ov118_0218f9d4(wave, height);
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
						func_ov118_0218f8f4(&this->_af8[id], &point, id, this->_12e8);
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
