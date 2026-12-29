#include "ActiveCollider.hpp"

typedef BOOL (*AcIntersection)(ActiveCollider *, ActiveCollider *);

extern "C" {
fx32 FixedDiv(fx32, fx32);
s32 func_02045e10(const Vec2_32 *); // length
BOOL func_ov000_020a3e04(ActiveCollider *, ActiveCollider *);
BOOL func_ov000_020a40a4(ActiveCollider *, ActiveCollider *);
BOOL func_ov000_020a4344(ActiveCollider *, ActiveCollider *);
s32 func_ov000_020a4088(s32, s32, s32, s32);
s32 func_ov000_020a4328(s32, s32, s32, s32);
u16 func_ov000_020a44b0(ActiveCollider *, u32);
void func_ov000_020a4808(ActiveCollider *);
}
Vec2_32 func_0200b2ac(s32, s32, s16); // rotate

extern Actor *data_ov000_020ca8b8; // owner of the static colliders
extern ActiveCollider *data_ov000_020caac4; // first linked collider
extern ActiveCollider *data_ov000_020caac8; // last linked collider
extern AcIntersection data_ov000_020c6efc[]; // rectangle tests: precise, fast
extern AcIntersection data_ov000_020caacc[16]; // tests by pair of shapes

PlayerBase *func_ov000_020a3d68(ActiveCollider *collider)
{
	return (PlayerBase *)Game::getPlayer(collider->_a7);
}

extern "C" void func_ov000_020a3fc4(ActiveCollider *, ActiveCollider *);
extern "C" void func_ov000_020a4264(ActiveCollider *, ActiveCollider *);

// Selects the test between two rectangles and fills the table of the other shapes
extern "C" void func_ov000_020a3d78(s32 mode)
{
	data_ov000_020caacc[0] = data_ov000_020c6efc[mode];
	data_ov000_020caacc[1] = func_ov000_020a4344;
	data_ov000_020caacc[2] = func_ov000_020a40a4;
	data_ov000_020caacc[3] = func_ov000_020a3e04;
	data_ov000_020caacc[4] = func_ov000_020a4344;
	data_ov000_020caacc[5] = func_ov000_020a4344;
	data_ov000_020caacc[6] = func_ov000_020a40a4;
	data_ov000_020caacc[7] = func_ov000_020a3e04;
	data_ov000_020caacc[8] = (AcIntersection)func_ov000_020a4264;
	data_ov000_020caacc[9] = (AcIntersection)func_ov000_020a4264;
	data_ov000_020caacc[10] = (AcIntersection)func_ov000_020a4264;
	data_ov000_020caacc[11] = (AcIntersection)func_ov000_020a4264;
	data_ov000_020caacc[12] = (AcIntersection)func_ov000_020a3fc4;
	data_ov000_020caacc[13] = (AcIntersection)func_ov000_020a3fc4;
	data_ov000_020caacc[14] = (AcIntersection)func_ov000_020a3fc4;
	data_ov000_020caacc[15] = (AcIntersection)func_ov000_020a3fc4;
}

extern "C" s32 func_ov000_020a3fdc(s32 x1, s32 y1, s32 x2, s32 y2, s32 px, s32 py);

// Vertical trapezoid against rectangle
extern "C" BOOL func_ov000_020a3e04(ActiveCollider *a, ActiveCollider *b)
{
	s32 ay;
	Actor *ownerA;
	s32 bx;
	Actor *ownerB;
	s32 by;
	s32 right;
	s32 distance;
	s32 bottomLeft;
	FxRect *rectB;
	s32 topLeft;
	s32 bottomA;
	s32 left;
	s32 heightA;
	s32 topA;
	s32 topB;
	FxRect *rectA;
	s32 heightB;
	s32 bottomB;
	s32 ax;
	ownerA = a->owner;
	ownerB = b->owner;
	if (ownerA == ownerB) {
		return FALSE;
	}
	rectA = &a->rect;
	rectB = &b->rect;
	ay = rectA->y + ownerA->position.y;
	by = rectB->y + ownerB->position.y;
	heightB = rectB->halfHeight;
	heightA = rectA->halfHeight;
	distance = ay - by;
	if (distance < 0) {
		distance = -distance;
	}
	if (distance - (heightA + heightB) >= 0) {
		return FALSE;
	}
	ax = rectA->x + ownerA->position.x;
	bx = rectB->x + ownerB->position.x;
	topLeft = ax + a->_8c;
	s32 topRight = ax + a->_90;
	bottomLeft = ax + a->_94;
	s32 bottomRight = ax + a->_98;
	right = bx + rectB->halfWidth;
	left = bx - rectB->halfWidth;
	topA = ay + heightA;
	bottomA = ay - heightA;
	topB = by + heightB;
	bottomB = by - heightB;
	if (topLeft >= right && bottomLeft >= right) {
		return FALSE;
	}
	if (topRight <= left && bottomRight <= left) {
		return FALSE;
	}
	if (!func_ov000_020a4088(topA, bottomA, topB, bottomB)) {
		if (func_ov000_020a3fdc(topLeft, topA, bottomLeft, bottomA, right, topB) != 1
			&& func_ov000_020a3fdc(topLeft, topA, bottomLeft, bottomA, right, bottomB) != 1) {
			return FALSE;
		}
		if (func_ov000_020a3fdc(topRight, topA, bottomRight, bottomA, left, topB) != 2
			&& func_ov000_020a3fdc(topRight, topA, bottomRight, bottomA, left, bottomB) != 2) {
			return FALSE;
		}
	}
	return TRUE;
}

extern "C" void func_ov000_020a3fc4(ActiveCollider *a, ActiveCollider *b)
{
	func_ov000_020a3e04(b, a);
}

// Side of the point (px, py) from the line (x1, y1)-(x2, y2): 1 = right, 2 = left, 0 = out of range
extern "C" s32 func_ov000_020a3fdc(s32 x1, s32 y1, s32 x2, s32 y2, s32 px, s32 py)
{
	if (y1 < py) {
		return 0;
	}
	if (y2 > py) {
		return 0;
	}
	Vec2_32 line(x1 - x2, y1 - y2);
	Vec2_32 point;
	point.y = py - y2;
	point.x = FixedDiv(_FixedMul(point.y, line.x), line.y);
	if (point.x + x2 < px) {
		return 1;
	}
	return 2;
}

extern "C" s32 func_ov000_020a4088(s32 top, s32 bottom, s32 otherTop, s32 otherBottom)
{
	if (top > otherTop) {
		return 0;
	}
	return bottom >= otherBottom ? 1 : 0;
}

// Side of the point (px, py) from the line (x1, y1)-(x2, y2): 1 = above, 2 = below, 0 = out of range
extern "C" s32 func_ov000_020a427c(s32 x1, s32 y1, s32 x2, s32 y2, s32 px, s32 py);

// Horizontal trapezoid against rectangle
extern "C" BOOL func_ov000_020a40a4(ActiveCollider *a, ActiveCollider *b)
{
	Actor *ownerA;
	FxRect *rectA;
	s32 leftTop;
	s32 leftA;
	s32 by;
	s32 ay;
	s32 widthB;
	s32 rightB;
	s32 rightTop;
	s32 distance;
	s32 leftBottom;
	s32 leftB;
	s32 ax;
	s32 rightBottom;
	ownerA = a->owner;
	Actor *ownerB = b->owner;
	if (ownerA == ownerB) {
		return FALSE;
	}
	rectA = &a->rect;
	FxRect *rectB = &b->rect;
	ax = rectA->x + ownerA->position.x;
	s32 bx = rectB->x + ownerB->position.x;
	widthB = rectB->halfWidth;
	s32 widthA = rectA->halfWidth;
	distance = ax - bx;
	if (distance < 0) {
		distance = -distance;
	}
	if (distance - (widthA + widthB) >= 0) {
		return FALSE;
	}
	ay = rectA->y + ownerA->position.y;
	by = rectB->y + ownerB->position.y;
	leftTop = ay + a->_8c;
	leftBottom = ay + a->_90;
	rightTop = ay + a->_94;
	rightBottom = ay + a->_98;
	s32 bottom = by - rectB->halfHeight;
	s32 top = by + rectB->halfHeight;
	leftA = ax - widthA;
	s32 rightA = ax + widthA;
	leftB = bx - widthB;
	rightB = bx + widthB;
	if (leftTop <= bottom && rightTop <= bottom) {
		return FALSE;
	}
	if (leftBottom >= top && rightBottom >= top) {
		return FALSE;
	}
	if (!func_ov000_020a4328(leftA, rightA, leftB, rightB)) {
		if (func_ov000_020a427c(leftA, leftTop, rightA, rightTop, leftB, bottom) != 2
			&& func_ov000_020a427c(leftA, leftTop, rightA, rightTop, rightB, bottom) != 2) {
			return FALSE;
		}
		if (func_ov000_020a427c(leftA, leftBottom, rightA, rightBottom, leftB, top) != 1
			&& func_ov000_020a427c(leftA, leftBottom, rightA, rightBottom, rightB, top) != 1) {
			return FALSE;
		}
	}
	return TRUE;
}

extern "C" void func_ov000_020a4264(ActiveCollider *a, ActiveCollider *b)
{
	func_ov000_020a40a4(b, a);
}

extern "C" s32 func_ov000_020a427c(s32 x1, s32 y1, s32 x2, s32 y2, s32 px, s32 py)
{
	if (x1 > px) {
		return 0;
	}
	if (x2 < px) {
		return 0;
	}
	Vec2_32 line(x2 - x1, y2 - y1);
	Vec2_32 point;
	point.x = px - x1;
	point.y = FixedDiv(_FixedMul(point.x, line.y), line.x);
	if (point.y + y1 < py) {
		return 1;
	}
	return 2;
}

extern "C" s32 func_ov000_020a4328(s32 left, s32 right, s32 otherLeft, s32 otherRight)
{
	if (left < otherLeft) {
		return 0;
	}
	return right <= otherRight ? 1 : 0;
}

// Circle against circle
extern "C" BOOL func_ov000_020a4344(ActiveCollider *a, ActiveCollider *b)
{
	Actor *ownerA = a->owner;
	Actor *ownerB = b->owner;
	if (ownerA == ownerB) {
		return FALSE;
	}
	FxRect *rectA = &a->rect;
	FxRect *rectB = &b->rect;
	Vec2_32 centerA;
	Vec2_32 centerB;
	Vec2_32 offset;
	centerA.x = rectA->x + ownerA->position.x;
	centerA.y = rectA->y + ownerA->position.y;
	centerB.x = rectB->x + ownerB->position.x;
	centerB.y = rectB->y + ownerB->position.y;
	offset.x = centerB.x - centerA.x;
	offset.y = centerB.y - centerA.y;
	s32 distance = func_02045e10(&offset);
	if (distance <= (rectA->halfWidth + rectA->halfHeight + rectB->halfWidth + rectB->halfHeight) / 2) {
		return TRUE;
	}
	return FALSE;
}

extern "C" void func_ov000_020a4434()
{
	data_ov000_020caac8 = NULL;
	data_ov000_020caac4 = NULL;
	func_ov000_020a3d78(0);
}

// Tests a collider without owner at the given position
extern "C" u16 func_ov000_020a445c(ActiveCollider *self, Vec3_32 *position, const AcConfig *config, u8 layer, u32 unused)
{
	self->init((StageActor *)data_ov000_020ca8b8, *config, layer);
	Actor *owner = data_ov000_020ca8b8;
	owner->position.x = position->x;
	owner->position.y = position->y;
	owner->position.z = position->z;
	return func_ov000_020a44b0(self, unused);
}

// Tests a collider against all the linked ones and calls the callbacks of both
extern "C" u16 func_ov000_020a44b0(ActiveCollider *self, u32 unused)
{
	ActiveCollider *other;
	u8 attack;
	AcConfig *config;
	u16 otherDetectGroups;
	u16 groupBit;
	u16 otherGroupBit;
	AcCallback callback;
	u16 detectGroups;
	other = data_ov000_020caac8;
	*(u16 *)&self->_pad_ab[1] = self->_1c0;
	if (!(u8)(self->_1c6 & 3)) {
		attack = self->_25;
		groupBit = 1 << self->_24;
		u16 attackBit = 1 << attack;
		detectGroups = self->_26;
		for (; other != NULL; other = other->prev) {
			if (other == self || (u8)(self->_1c6 & 3) || (u8)(other->_1c6 & 3)) {
				continue;
			}
			config = (AcConfig *)&other->rect;
			otherDetectGroups = config->detectGroups;
			otherGroupBit = 1 << config->group;
			u16 otherDetectAttacks = config->detectAttacks;
			if (!(detectGroups & otherGroupBit) || !(otherDetectGroups & groupBit)) {
				continue;
			}
			if (self->_a4 != 255 && other->_a4 != 255 && self->_a4 != other->_a4) {
				continue;
			}
			u8 test = self->_aa + other->_aa * 4;
			if (!data_ov000_020caacc[test](self, other)) {
				continue;
			}
			self->_1c0 |= otherGroupBit;
			other->_1c0 |= groupBit;
			if (attack != 0) {
				if (otherDetectAttacks & attackBit) {
					other->_a2 |= attackBit;
				} else {
					self->_a5 |= 1;
					other->_a5 |= 2;
				}
			}
			callback = (AcCallback)self->_2c;
			if (callback) {
				callback(*self, *other);
			}
			callback = config->callback;
			if (callback) {
				callback(*other, *self);
			}
		}
	}
	return self->_1c0;
}

void ActiveCollider::unlink()
{
	if (!this->_pad_a8[0]) {
		return;
	}
	if (this->prev != NULL) {
		this->prev->next = this->next;
	} else {
		data_ov000_020caac4 = this->next;
	}
	if (this->next != NULL) {
		this->next->prev = this->prev;
	} else {
		data_ov000_020caac8 = this->prev;
	}
	func_ov000_020a4808(this);
}

void ActiveCollider::link()
{
	if (this->_pad_a8[0]) {
		return;
	}
	this->prev = data_ov000_020caac8;
	data_ov000_020caac8 = this;
	if (this->prev == NULL) {
		this->next = data_ov000_020caac4;
		data_ov000_020caac4 = this;
	} else {
		this->next = this->prev->next;
		this->prev->next = this;
	}
	this->_pad_a8[0] = 1;
}

bool ActiveCollider::resetCollisionState()
{
	*(u16 *)&this->_pad_ab[1] = this->_1c0;
	this->_1c0 = 0;
	this->_a2 = 0;
	this->_a5 = 0;
	this->_1c6 &= ~2;
	for (s32 i = 0; i < 10; i++) {
		(&this->_3c)[i] = 0;
		(&this->_64)[i] = 0;
	}
}

// Moves the center of the collider to a rotated offset
extern "C" void func_ov000_020a4758(ActiveCollider *self, s16 angle, s32 x, s32 y)
{
	Vec2_32 offset = func_0200b2ac(x, y, angle);
	self->rect.x = offset.x;
	self->rect.y = offset.y;
}

void ActiveCollider::init(StageActor *owner, const AcConfig &config, u8 layerID)
{
	this->owner = (Actor *)owner;
	this->rect.x = config.rect.x;
	this->rect.y = config.rect.y;
	this->rect.halfWidth = config.rect.halfWidth;
	this->rect.halfHeight = config.rect.halfHeight;
	this->_24 = config.group;
	this->_25 = config.attack;
	this->_26 = config.detectGroups;
	this->_28 = config.detectAttacks;
	this->_2a = config.options;
	this->_2c = (void *)config.callback;
	this->_a4 = layerID;
	this->_a5 = 0;
	this->_1c6 = 0;
}

extern "C" void func_ov000_020a4808(ActiveCollider *self)
{
	self->prev = NULL;
	self->next = NULL;
	self->_pad_a8[1] = 0;
	self->_pad_a8[0] = 0;
}

ActiveCollider::~ActiveCollider() {}

ActiveCollider::ActiveCollider()
{
	func_ov000_020a4808(this);
	this->resetCollisionState();
}
