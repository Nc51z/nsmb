#pragma once
#include "../Bases/StageEntity.hpp"
#include "../AAA.hpp"
#include "../Bases/UnkTypes.hpp"
#include "../Collision/collisionmgr.hpp"

// Sensor of a tile collider: a point (flags & 1 = 0) or a segment
struct TileSensor {
	u32 flags;
	s32 a;
	s32 b;
	s32 c;
};

// Moving platform touched by a tile collider
class CollisionPlatform {
public:
	u8 _pad_00[0x18];
	class CollisionManagerImpl *user; // 0x18
	u8 _pad_1c[0x10];
	s16 angle; // 0x2c
	u8 _pad_2e[0x20];
	u16 flags; // 0x4e
};

// Full layout of CollisionManager, as seen by its own code
class CollisionManagerImpl {
public:
	void *vtable;
	StageEntity *owner; // 0x4
	TileSensor *bottom; // 0x8
	TileSensor *top; // 0xc
	TileSensor *side; // 0x10
	u32 _14;
	Vec3_32 *position; // 0x18
	Vec3_32 *velocity; // 0x1c
	s8 *playerIdSource; // 0x20
	CollisionPlatform *platform; // 0x24
	u8 _pad_28[0x30];
	s32 _58; // speed given by the ground
	s32 _5c;
	s32 _60;
	u8 _pad_64[0x4];
	s32 previousX; // 0x68
	u8 _pad_6c[0x8];
	s32 _74;
	s32 _78;
	u32 result; // 0x7c
	u32 _80;
	u32 _84;
	u8 _pad_88[0x4];
	s16 angle; // 0x8c
	s8 playerId; // 0x8e
	u8 _8f;
	u16 tileX; // 0x90
	u16 tileY; // 0x92
	u8 _pad_94[0x4];
	u16 bottomTile; // 0x98
	u8 bottomPriority; // 0x9a
	u8 _9b;
	u16 topTile; // 0x9c
	u8 topPriority; // 0x9e
	u8 _9f;
	u16 sideTile[2]; // 0xa0
	u8 sidePriority[2]; // 0xa4
	u8 _pad_a6[0x3];
	u8 bottomSlope; // 0xa9
	u8 topSlope; // 0xaa
	u8 onLedge; // 0xab
	u8 _ac;
	u8 wallMode; // 0xad
	u8 _ae;
	u8 _af;
	u8 _b0;
	s8 _b1;
	u8 _b2;
	u8 _b3;
	u8 _b4;
	u8 _b5;
	u8 _b6;
	u8 _b7;
};
NTR_SIZE_GUARD(CollisionManagerImpl, 0xb8);

// Pipe drawn in the tilemap, made of a start, a repeated middle and an end
struct TilePipe {
	u16 x; // in pixels
	u16 y;
	s16 length;
	s32 shape; // 0x8
	s32 color; // 0xc
};
NTR_SIZE_GUARD(TilePipe, 0x10);

// Block hit by an actor
struct TileHit {
	s32 result;
	u32 tile;
	u16 x; // 0x8
	u16 y;
	u8 direction; // 0xc
	s8 player;
};
NTR_SIZE_GUARD(TileHit, 0x10);

class Unk_ov000_020a70a0 {
public:
	u8 _pad_000[0x24];
};
