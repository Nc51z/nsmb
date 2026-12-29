#include "Collider.hpp"
#include "../Bases/StageActor.hpp"
#include "../Bases/Player/PlayerBase.hpp"
#include "collisionmgr.hpp"

extern "C" {
	Vec2_32 func_02045fb8(const Vec2_32 *, const s32 *);
	extern Collider *data_ov000_020cabe4;
	extern Collider *data_ov000_020cabe8;
}

static inline bool isPlayer(const PlayerBase *player)
{
	return player->actorType == 1;
}
static inline s32 absolute(s32 value)
{
	return value < 0 ? -value : value;
}


Collider::Collider()
{
	this->Reset();
}
Collider::~Collider()
{
	this->unlink();
}

// Carry along everything standing on or pushed by the collider
void Collider::func_ov000_020ab18c()
{
	StageActor *owner = (StageActor *)this->owner;
	Vec3_32 delta = owner->position.sub((Vec3_32s *)&owner->lastPosition.x);
	u32 moves;
	s32 offsetX;
	CollisionManager *contact;
	contact = this->contacts[0];
	offsetX = delta.x + this->e.x;
	for (; contact != NULL; contact = contact->_28) {
		moves = 1;
		Vec3_32 *position = contact->_18;
		if ((this->_6b & 4) != 0) {
			moves = 0;
		} else {
			PlayerBase *player = (PlayerBase *)contact->owner;
			if (player != NULL && isPlayer(player) && offsetX != 0 && absolute(offsetX) <= 0x800) {
				// The player may be stuck against a wall on that side
				if (player->func_ov011_0212c8bc() && (player->collisionMgr._rawr & 0x15) != 0 && offsetX < 0) {
					moves = 0;
				} else if (player->func_ov011_0212c8cc() && (player->collisionMgr._rawr & 0x2a) != 0 && offsetX > 0) {
					moves = 0;
				}
			}
		}
		if (moves) {
			position->x += offsetX;
		}
		position->y += delta.y + this->e.y;
	}
	this->e.x = 0;
	this->e.y = 0;
}

void Collider::updatePosition()
{
	Vec3_32 *position = &((StageActor *)this->owner)->position;
	s32 x = position->x & data_02085aa4;
	this->a.x = this->c.x + x;
	this->a.y = this->c.y + position->y;
	this->b.x = this->d.x + x;
	this->b.y = this->d.y + position->y;
	this->func_ov000_020ab18c();
	this->contacts[0] = NULL;
	this->contacts[1] = NULL;
	this->contacts[2] = NULL;
	this->_6a &= ~4;
	this->_64 = 0;
}

void Collider::unlink()
{
	if (this->_68 == 0) {
		return;
	}
	if (this->previous != NULL) {
		this->previous->next = this->next;
	} else {
		data_ov000_020cabe4 = this->next;
	}
	if (this->next != NULL) {
		this->next->previous = this->previous;
	} else {
		data_ov000_020cabe8 = this->previous;
	}
	this->Reset();
}

void Collider::link()
{
	if (this->_68 != 0) {
		return;
	}
	this->previous = data_ov000_020cabe8;
	data_ov000_020cabe8 = this;
	if (this->previous == NULL) {
		this->next = data_ov000_020cabe4;
		data_ov000_020cabe4 = this;
	} else {
		this->next = this->previous->next;
		this->previous->next = this;
	}
	this->_68 = 1;
}

void Collider::initRect(const ColliderRect *rect, const Vec2_32 *scale)
{
	if (scale == NULL) {
		if ((this->_6b & 2) != 0) {
			this->e.x = rect->left - this->c.x;
			this->e.y = rect->top - this->c.y;
		}
		this->c.set(rect->left, rect->top);
		this->d.set(rect->right, rect->bottom);
	} else {
		Vec2_32 start;
		start.x = _FixedMul(rect->left, scale->x);
		start.y = _FixedMul(rect->top, scale->y);
		if ((this->_6b & 2) != 0) {
			this->e = func_02045fb8(&start, &this->c.x);
		}
		this->c = start;
		this->d.x = _FixedMul(rect->right, scale->x);
		this->d.y = _FixedMul(rect->bottom, scale->y);
	}
}

void Collider::initRect(Vec2_32 start, Vec2_32 end, Vec2_32 *scale)
{
	if (scale == NULL) {
		if ((this->_6b & 2) != 0) {
			this->e = func_02045fb8(&start, &this->c.x);
		}
		this->c = start;
		this->d = end;
	} else {
		Vec2_32 scaledStart;
		scaledStart.x = _FixedMul(start.x, scale->x);
		scaledStart.y = _FixedMul(start.y, scale->y);
		if ((this->_6b & 2) != 0) {
			this->e = func_02045fb8(&scaledStart, &this->c.x);
		}
		this->c = scaledStart;
		this->d.x = _FixedMul(end.x, scale->x);
		this->d.y = _FixedMul(end.y, scale->y);
	}
}

void Collider::initRectEx(fx32 left, fx32 top, fx32 right, fx32 bottom, Vec2_32 *scale)
{
	if (scale == NULL) {
		if ((this->_6b & 2) != 0) {
			this->e.x = left - this->c.x;
			this->e.y = top - this->c.y;
		}
		this->c.x = left;
		this->c.y = top;
		this->d.x = right;
		this->d.y = bottom;
	} else {
		s32 x = _FixedMul(left, scale->x);
		s32 y = _FixedMul(top, scale->y);
		if ((this->_6b & 2) != 0) {
			this->e.x = x - this->c.x;
			this->e.y = y - this->c.y;
		}
		this->c.x = x;
		this->c.y = y;
		this->d.x = _FixedMul(right, scale->x);
		this->d.y = _FixedMul(bottom, scale->y);
	}
}

void Collider::init(Base *owner, Collider **config, u32 param_3, u8 param_4, u32 scale)
{
	const ColliderConfig *data = (const ColliderConfig *)config;
	this->owner = owner;
	this->_6b = 0;
	this->initRect(&data->rect, (const Vec2_32 *)scale);
	this->e.x = 0;
	this->e.y = 0;
	this->onContact[0] = data->onContact[0];
	this->onContact[1] = data->onContact[1];
	this->onContact[2] = data->onContact[2];
	this->_60 = param_3;
	this->_69 = param_4;
	this->updatePosition();
}

void Collider::initEx(Base *owner, fx32 left, fx32 top, fx32 right, fx32 bottom, void *onContact1, void *onContact2, void *onContact3, u32 param_9, u8 param_10, Vec2_32 *scale)
{
	this->owner = owner;
	this->_6b = 0;
	this->initRectEx(left, top, right, bottom, scale);
	this->e.x = 0;
	this->e.y = 0;
	this->onContact[0] = onContact1;
	this->onContact[1] = onContact2;
	this->onContact[2] = onContact3;
	this->_60 = param_9;
	this->_69 = param_10;
	this->updatePosition();
}

void Collider::Reset()
{
	this->previous = NULL;
	this->next = NULL;
	this->contacts[0] = NULL;
	this->contacts[1] = NULL;
	this->contacts[2] = NULL;
	this->_68 = 0;
}

void (Collider::*__1[3])() = {&Collider::func_ov000_020ac7bc, &Collider::func_ov000_020acc78, &Collider::func_ov000_020acc78};
void (Collider::*__2[3])() = {&Collider::func_ov000_020ac288, &Collider::func_ov000_020ac750, &Collider::func_ov000_020ac750};
void (Collider::*__3[3])() = {&Collider::func_ov000_020abcfc, &Collider::func_ov000_020ac21c, &Collider::func_ov000_020ac21c};
void (Collider::*__4[3])() = {&Collider::func_ov000_020aba68, &Collider::func_ov000_020abc90, &Collider::func_ov000_020abc90};
