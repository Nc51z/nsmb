#pragma once
#include "../Bases/StageEntity.hpp"
#include "../AAA.hpp"
#include "../Bases/UnkTypes.hpp"
#include "CollisionManager.hpp"

// Collider seen as a box, in the list of the level
struct ColliderBox {
	u8 _00[0x4];
	ColliderBox *next; // 0x04
	u8 _pad_08[0x20];
	s32 left;   // 0x28
	s32 top;    // 0x2c
	u8 _pad_30[0x4];
	s32 right;  // 0x34
	s32 bottom; // 0x38
	u8 _pad_3c[0x24];
	u32 flags; // 0x60
	u8 _pad_64[0x5];
	u8 area; // 0x69
	u8 type; // 0x6a
};

class CollisionUser;

// Platform that managers can stand on, one list per direction
struct CollisionSurface {
	u8 _00[0xc];
	CollisionUser *users[3]; // 0x0c
};

// Links of a CollisionManager with the surfaces that it touches
class CollisionUser {
public:
	u8 _pad_00[0x28];
	CollisionUser *nextUser[3];  // 0x28
	CollisionSurface *linked[3]; // 0x34
	CollisionSurface *found[3];  // 0x40
	s32 _4c;                     // 0x4c
	s32 _50;                     // 0x50
};
