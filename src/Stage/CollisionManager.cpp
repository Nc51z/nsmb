#include "CollisionManager.hpp"
#include "../Bases/stubs/StageLayout.hpp"
#include "../Bases/Player/PlayerActor.hpp"

extern "C" {
u16 func_ov000_020a5af8(TilePipe *, u16);
u32 func_ov000_020a9cf4(u16, u16); // behavior of a tile
BOOL func_ov000_020a6c68(void *);
u32 func_ov000_020a764c(s32, s32, u32);
extern "C" s32 func_ov000_020a7ff8(s16);
s32 func_ov000_020a805c(CollisionManagerImpl *);
s32 func_ov000_020a7fd4(CollisionManagerImpl *);
u32 func_ov000_020a8078(CollisionManagerImpl *);
void func_ov000_020a8170(CollisionManagerImpl *, s32, s32);
void func_ov000_020a9030(CollisionManagerImpl *, u8, u8);
u32 func_ov000_020a9dd0(CollisionManagerImpl *, u32);
void func_ov000_020aa09c(CollisionManagerImpl *, u32, s32, u32);
u32 func_ov000_020aa11c(CollisionManagerImpl *, s32, s32, u32, struct LastTile *);
void func_ov000_020aad48(CollisionManagerImpl *, u16, u16, u32, Vec3_32 *);
void func_ov000_020aad00(Vec3_32 *, u32);
s32 func_ov000_020a5b28(u32, s32, s32, u8, s8);
void func_ov000_020a6b24(TileHit *);
u8 func_ov000_020a7f7c(void *, s32, u32);
void func_ov000_020a8154(CollisionManagerImpl *, u32, u32);
u32 func_ov000_020a8964(CollisionManagerImpl *);
u32 func_ov000_020a8c70(CollisionManagerImpl *);
u32 func_ov000_020a91dc(CollisionManagerImpl *, s32, s32, s32, s32);
u32 func_ov000_020a94c8(CollisionManagerImpl *, PlayerActor *);
u32 func_ov000_020a9a58(CollisionManagerImpl *, PlayerActor *);
BOOL func_ov000_020a9d3c(void *, u32, u32);
void func_ov000_020a9da4(CollisionManagerImpl *, u32);
void func_ov000_020a489c();
s32 func_0201d7a0(CollisionPlatform *, u32, u32, u32);
s32 func_0201e944(s32, s32, s8); // enters a pipe or a door
void func_0201e35c(u32, u32);
u32 func_ov000_020aa3c4(CollisionManagerImpl *, s32, s32, u32);
BOOL func_ov000_020aaba8(CollisionManagerImpl *, u32);
void func_ov000_020aad00(Vec3_32 *, u32);
void func_ov000_020aafc0(CollisionManagerImpl *, Vec3_32 *, Vec3_32 *, s8 *, TileSensor *, TileSensor *, TileSensor *, TileSensor *);
void func_ov000_020ab05c(CollisionManagerImpl *);
bool func_ov000_020ab918(s32, s32, s32);
void func_ov000_020a4aa4(TilePipe *);
BOOL func_ov000_020a4b50(TilePipe *);
void func_ov000_020a4e3c(TilePipe *);
BOOL func_ov000_020a4ee8(TilePipe *);
void func_ov000_020a5130(TilePipe *);
void func_ov000_020a5610(TilePipe *);
BOOL func_ov000_020a56f8(TilePipe *);
BOOL func_ov000_020a4c54(TilePipe *);
BOOL func_ov000_020a4f7c(TilePipe *);
BOOL func_ov000_020a521c(TilePipe *);
BOOL func_ov000_020a53b4(TilePipe *);
BOOL func_ov000_020a57dc(TilePipe *);
void func_ov000_020a5cbc(TileHit *);
void func_ov000_020a5ed0(TileHit *);
void func_ov000_020a62d0(TileHit *);
void func_ov000_020a6568(TileHit *);
PlatformObject *func_0201d940(CollisionPlatform *);
void func_0201d960(CollisionPlatform *, Vec3_32 *, u8, s8 *);
s32 func_0201d834(CollisionPlatform *, u32, u32, u32);
u32 func_01fff93c(CollisionManagerImpl *, u32);
u32 func_01ffe0e4(CollisionManagerImpl *, s32, s32, u32, s32, s32);
u32 func_01ffe8e0(CollisionManagerImpl *, u32, u32);
u32 func_01fff290(CollisionManagerImpl *, s32, s32, u32);
void func_020222ec(s32, s32, s32);
}
void func_02022b64(u32, Vec3_32 *);
void func_02020300(u32, u32);

// Last bouncing tile found along a sensor
struct LastTile {
	s32 x;
	s32 y;
	u32 tile;
};

// Heights of the slopes, by kind of tile
struct SlopeTile {
	s32 offset;
	s32 slope;
	s32 _8;
};

extern u32 data_02088bd8;
extern u8 data_0208b084;
extern u32 data_02085a84; // Mario vs Luigi
extern const u8 data_ov000_020c2598[16]; // priority of the ground types
extern const u8 data_ov000_020c25ac[]; // steepness of the slopes
extern const u8 data_ov000_020c25c0[]; // direction of the slopes
extern const s32 data_ov000_020c25d4[];
extern const s32 data_ov000_020c25fc[];
extern const SlopeTile data_ov000_020c28f4[]; // ceiling
extern const SlopeTile data_ov000_020c2abc[];
extern const s32 data_ov000_020c25e8[];
extern const s16 data_ov000_020c2614[][2]; // angles of the floor
extern const s16 data_ov000_020c2660[][2]; // angles of the ceiling
extern const s32 data_ov000_020c272c[][2];
extern const s32 data_ov000_020c27c4[][2];
extern const SlopeTile data_ov000_020c29d8[];
extern const s32 data_ov000_020c2ba0[][6];
extern const u32 data_ov000_020c6f68[2];
extern const u32 data_ov000_020c6f78[2];
extern const u32 data_ov000_020c6f80[2];
extern const u32 data_ov000_020c6fa8[2];
extern const s32 data_ov000_020c70a0[][2]; // directions
extern const u32 data_ov000_020c70c0[][2];
extern u16 data_ov000_020c7010[][2]; // tiles of the pipes
extern u16 data_ov000_020c7020[][2];
extern u16 data_ov000_020c7030[][2];
extern u16 data_ov000_020c7040[][2];
extern s32 data_ov000_020c7050[];
extern u16 data_ov000_020c7080[][2];
extern u16 data_ov000_020c70e0[][2];
extern u16 data_ov000_020c7100[][2];
extern u16 data_ov000_020c7134[][2];
extern u16 data_ov000_020c7168[32];
extern u16 data_ov000_020cab0c; // last tile tested
extern u16 data_ov000_020cab10;
extern u32 data_ov000_020cab14;
extern s32 data_ov000_020cab18; // ignore the solid blocks
extern s32 (CollisionManager::*data_ov000_020cab1c[])();
extern s32 (CollisionManager::*data_ov000_020cab3c[])();
extern u8 data_ov000_020cace0[];
extern u32 data_ov000_020cad40; // current level layout
extern s32 data_ov000_020cae0c[2]; // height of the liquid

static inline s32 fixedMul(s64 a, s32 b)
{
	return (s32)((a * b + 0x800) >> 12);
}

static inline StageLayout *getLayout()
{
	return (StageLayout *)data_ov000_020cad40;
}

static inline CollisionManagerImpl *getImpl(CollisionManager *manager)
{
	return (CollisionManagerImpl *)manager;
}

static inline BOOL isMini(s32 player)
{
	return ((PlayerActor *)Game::getPlayer(player))->hasPowerup(POWERUP_MINI);
}

static inline u16 toTile(s32 value)
{
	return value >> 12;
}

extern "C" void func_ov000_020a489c()
{
	data_ov000_020cab14 = data_02088bd8;
}

static inline void placeTile(s32 x, s32 y, s32 id)
{
	getLayout()->setTile(x, y, id, 0);
}

// Draws the two halves of a part of a wide pipe
static inline void placeHorizontal(TilePipe *pipe, s32 y, s32 id)
{
	getLayout()->setTile(pipe->x, y, id, 0);
	getLayout()->setTile(pipe->x, y + 16, id + 1, 0);
}

static inline void placeVertical(TilePipe *pipe, s32 x, s32 id)
{
	getLayout()->setTile(x, pipe->y, id, 0);
	getLayout()->setTile(x + 16, pipe->y, id + 1, 0);
}

// Whether the tile is an unused block
extern "C" BOOL func_ov000_020a48b8(u32 tile)
{
	if ((tile & 0x1000000) && (tile & 0x10000)) {
		switch (tile & 0x1f) {
		case 6:
		case 7:
		case 14:
		case 15:
		case 17:
		case 19:
		case 21:
		case 22:
		case 23:
		case 25:
		case 27:
		case 31:
			return FALSE;
		default:
			return TRUE;
		}
	}
	return FALSE;
}

// Draws a pipe in the tilemap
extern "C" void func_ov000_020a4970(s32 x, s32 y, u8 length, s32 shape, s32 color)
{
	TilePipe pipe;
	pipe.x = x >> 12;
	pipe.y = -y >> 12;
	pipe.length = length;
	pipe.shape = shape;
	pipe.color = color;
	if (shape < 25) {
		if (shape >= 0 && shape <= 16) {
			if (!func_ov000_020a57dc(&pipe) && !func_ov000_020a56f8(&pipe)) {
				func_ov000_020a5610(&pipe);
			}
		} else {
			if (!func_ov000_020a53b4(&pipe) && !func_ov000_020a521c(&pipe)) {
				func_ov000_020a5130(&pipe);
			}
		}
	} else {
		if (shape >= 25 && shape <= 41) {
			if (!func_ov000_020a4f7c(&pipe) && !func_ov000_020a4ee8(&pipe)) {
				func_ov000_020a4e3c(&pipe);
			}
		} else {
			if (!func_ov000_020a4c54(&pipe) && !func_ov000_020a4b50(&pipe)) {
				func_ov000_020a4aa4(&pipe);
			}
		}
	}
}

extern "C" void func_ov000_020a4aa4(TilePipe *pipe)
{
	u16 y = pipe->y;
	u16 index = pipe->shape - 42;
	u32 tile = func_ov000_020a9cf4(pipe->x, y);
	if (tile != 0) {
		if (!(tile & 0x1000000)) {
			return;
		}
		u32 kind = tile & 0x1f;
		if (kind != 8 && kind != 10 && kind != 12) {
			return;
		}
	}
	u16 id;
	if (tile & 0x20) {
		id = data_ov000_020c70e0[index][0];
	} else {
		id = data_ov000_020c70e0[index][1];
	}
	getLayout()->setTile(pipe->x, y, id, 0);
}

extern "C" BOOL func_ov000_020a4b50(TilePipe *pipe)
{
	u32 tile = func_ov000_020a9cf4(pipe->x, pipe->y);
	if (tile != 0) {
		if (!(tile & 0x1000000)) {
			return TRUE;
		}
		u32 kind = tile & 0x1f;
		if (kind != 24 && kind != 26 && kind != 29) {
			return TRUE;
		}
	}
	if (pipe->length == 0 && (pipe->shape == 46 || pipe->shape == 48)) {
		getLayout()->setTile(pipe->x, pipe->y, 126, 0);
		return TRUE;
	}
	while (pipe->length > 1) {
		getLayout()->setTile(pipe->x, pipe->y, 122, 0);
		pipe->x += 16;
		pipe->length--;
	}
	return FALSE;
}

extern "C" BOOL func_ov000_020a4c54(TilePipe *pipe)
{
	u16 x = pipe->x;
	u16 y = pipe->y;
	u16 index = pipe->shape - 46;
	u32 tile = func_ov000_020a9cf4(x, y);
	if (tile != 0) {
		if (!(tile & 0x1000000)) {
			if ((pipe->shape == 46 || pipe->shape == 48) && pipe->length != 0) {
				pipe->x += 16;
				return FALSE;
			}
			return TRUE;
		}
		u32 kind = tile & 0x1f;
		if (kind != 24 && kind != 26 && kind != 29) {
			if (pipe->length == 0) {
				return TRUE;
			}
			pipe->x += 16;
			x = pipe->x;
			func_ov000_020a9cf4(x, y);
			u16 id;
			if (pipe->length == 1) {
				id = 126;
			} else {
				id = 122;
			}
			id = func_ov000_020a5af8(pipe, id);
			getLayout()->setTile(x, y, id, 0);
			pipe->x += 16;
			pipe->length--;
			return pipe->length <= 0 ? TRUE : FALSE;
		}
	}
	u16 id;
	if (pipe->length == 0) {
		if (pipe->shape == 47 || pipe->shape == 49) {
			if (tile & 0x20) {
				id = 115;
			} else {
				id = 125;
			}
		} else {
			if (tile & 0x20) {
				id = 116;
			} else {
				id = 126;
			}
		}
	} else {
		if (tile & 0x20) {
			id = data_ov000_020c7030[index][0];
		} else {
			id = data_ov000_020c7030[index][1];
		}
	}
	getLayout()->setTile(x, y, id, 0);
	pipe->x += 16;
	pipe->length--;
	return pipe->length < 0 ? TRUE : FALSE;
}

extern "C" void func_ov000_020a4e3c(TilePipe *pipe)
{
	u16 x = pipe->x;
	u16 index = pipe->shape - 29;
	u32 tile = func_ov000_020a9cf4(x, pipe->y);
	if (tile != 0) {
		if (!(tile & 0x1000000)) {
			return;
		}
		u32 kind = tile & 0x1f;
		if (kind != 16 && kind != 24 && kind != 28) {
			return;
		}
	}
	u16 id;
	if (tile & 0x20) {
		id = data_ov000_020c7134[index][0];
	} else {
		id = data_ov000_020c7134[index][1];
	}
	getLayout()->setTile(x, pipe->y, id, 0);
}

extern "C" BOOL func_ov000_020a4ee8(TilePipe *pipe)
{
	u16 x = pipe->x;
	while (pipe->length > 1) {
		u16 id;
		if (func_ov000_020a9cf4(x, pipe->y) & 0x20) {
			id = 117;
		} else {
			id = 121;
		}
		getLayout()->setTile(x, pipe->y, id, 0);
		pipe->y += 16;
		pipe->length--;
	}
	return FALSE;
}

extern "C" BOOL func_ov000_020a4f7c(TilePipe *pipe)
{
	u16 x = pipe->x;
	u16 y = pipe->y;
	u16 index = pipe->shape - 38;
	u32 tile = func_ov000_020a9cf4(x, y);
	if (tile != 0) {
		if (!(tile & 0x1000000)) {
			return TRUE;
		}
		u32 kind = tile & 0x1f;
		if (kind != 16 && kind != 24 && kind != 28) {
			if (pipe->length == 0) {
				return TRUE;
			}
			pipe->y += 16;
			y = pipe->y;
			func_ov000_020a9cf4(x, y);
			u16 id;
			if (pipe->length == 1) {
				id = 124;
			} else {
				id = 121;
			}
			getLayout()->setTile(x, y, id, 0);
			pipe->y += 16;
			pipe->length--;
			return pipe->length <= 0 ? TRUE : FALSE;
		}
	}
	u16 id;
	if (pipe->length == 0) {
		if (pipe->shape == 39 || pipe->shape == 41) {
			if (tile & 0x20) {
				id = 114;
			} else {
				id = 124;
			}
		} else {
			if (tile & 0x20) {
				id = data_ov000_020c7040[index][0];
			} else {
				id = data_ov000_020c7040[index][1];
			}
		}
	} else {
		if (tile & 0x20) {
			id = data_ov000_020c7040[index][0];
		} else {
			id = data_ov000_020c7040[index][1];
		}
	}
	getLayout()->setTile(x, y, id, 0);
	pipe->y += 16;
	pipe->length--;
	return pipe->length <= 0 ? TRUE : FALSE;
}

extern "C" void func_ov000_020a5130(TilePipe *pipe)
{
	u16 y = pipe->y;
	u16 index = pipe->shape - 17;
	u32 tile = func_ov000_020a9cf4(pipe->x, y);
	if (tile != 0) {
		if (!(tile & 0x1000000)) {
			return;
		}
		u32 kind = tile & 0x1f;
		if (kind != 8 && kind != 10 && kind != 12) {
			return;
		}
	}
	u16 id;
	if (tile & 0x20) {
		id = data_ov000_020c7080[index][0];
	} else {
		id = data_ov000_020c7080[index][1];
	}
	id = func_ov000_020a5af8(pipe, id);
	getLayout()->setTile(pipe->x, y, id, 0);
	getLayout()->setTile(pipe->x, y + 16, id + 1, 0);
}

extern "C" BOOL func_ov000_020a521c(TilePipe *pipe)
{
	u16 y = pipe->y;
	u16 id;
	u32 tile = func_ov000_020a9cf4(pipe->x, y);
	if (tile != 0) {
		if (!(tile & 0x1000000)) {
			return TRUE;
		}
		u32 kind = tile & 0x1f;
		if (kind != 8 && kind != 10 && kind != 12) {
			return TRUE;
		}
	}
	if (pipe->length == 0) {
		id = func_ov000_020a5af8(pipe, 47);
		if (pipe->shape == 21 || pipe->shape == 23) {
			placeHorizontal(pipe, y, id);
			return TRUE;
		}
	}
	id = func_ov000_020a5af8(pipe, 45);
	while (pipe->length > 1) {
		placeHorizontal(pipe, y, id);
		pipe->x += 16;
		pipe->length--;
	}
	return FALSE;
}

extern "C" BOOL func_ov000_020a53b4(TilePipe *pipe)
{
	u16 x = pipe->x;
	u16 y = pipe->y;
	u16 index = pipe->shape - 21;
	u32 tile = func_ov000_020a9cf4(x, y);
	if (tile != 0) {
		if (!(tile & 0x1000000)) {
			if ((pipe->shape == 21 || pipe->shape == 23) && pipe->length != 0) {
				pipe->x += 16;
				return FALSE;
			}
			return TRUE;
		}
		u32 kind = tile & 0x1f;
		if (kind != 8 && kind != 10 && kind != 12) {
			if (pipe->length == 0) {
				return TRUE;
			}
			pipe->x += 16;
			x = pipe->x;
			func_ov000_020a9cf4(x, y);
			u16 id;
			if (pipe->length == 1) {
				id = 47;
			} else {
				id = 45;
			}
			id = func_ov000_020a5af8(pipe, id);
			getLayout()->setTile(x, y, id, 0);
			getLayout()->setTile(x, y + 16, id + 1, 0);
			pipe->x += 16;
			pipe->length--;
			return pipe->length <= 0 ? TRUE : FALSE;
		}
	}
	u16 id;
	if (pipe->length == 0) {
		if (pipe->shape == 22 || pipe->shape == 24) {
			if (tile & 0x20) {
				id = 25;
			} else {
				id = 43;
			}
		} else {
			if (tile & 0x20) {
				id = 27;
			} else {
				id = 47;
			}
		}
	} else {
		if (tile & 0x20) {
			id = data_ov000_020c7010[index][0];
		} else {
			id = data_ov000_020c7010[index][1];
		}
	}
	id = func_ov000_020a5af8(pipe, id);
	getLayout()->setTile(x, y, id, 0);
	getLayout()->setTile(x, y + 16, id + 1, 0);
	pipe->x += 16;
	pipe->length--;
	return pipe->length < 0 ? TRUE : FALSE;
}

extern "C" void func_ov000_020a5610(TilePipe *pipe)
{
	u16 x = pipe->x;
	u16 index = pipe->shape - 4;
	u32 tile = func_ov000_020a9cf4(x, pipe->y);
	if (tile != 0) {
		if (!(tile & 0x1000000)) {
			return;
		}
		u32 kind = tile & 0x1f;
		if (kind != 0 && kind != 2 && kind != 4) {
			return;
		}
	}
	u16 id;
	if (tile & 0x20) {
		id = data_ov000_020c7100[index][0];
	} else {
		id = data_ov000_020c7100[index][1];
	}
	id = func_ov000_020a5af8(pipe, id);
	getLayout()->setTile(x, pipe->y, id, 0);
	getLayout()->setTile(x + 16, pipe->y, id + 1, 0);
}

extern "C" BOOL func_ov000_020a56f8(TilePipe *pipe)
{
	u16 x = pipe->x;
	while (pipe->length > 1) {
		u16 id;
		if (func_ov000_020a9cf4(x, pipe->y) & 0x20) {
			id = func_ov000_020a5af8(pipe, 31);
		} else {
			id = func_ov000_020a5af8(pipe, 37);
		}
		placeVertical(pipe, x, id);
		pipe->y += 16;
		pipe->length--;
	}
	return FALSE;
}

extern "C" BOOL func_ov000_020a57dc(TilePipe *pipe)
{
	u16 x = pipe->x;
	u16 y = pipe->y;
	if (pipe->shape == 14 || pipe->shape == 16) {
		if (pipe->length >= 1) {
			pipe->y += 16;
		}
		if (pipe->length == 1) {
			u16 id = func_ov000_020a5af8(pipe, 39);
			getLayout()->setTile(x, y + 16, id, 0);
			x += 16;
			y += 16;
			getLayout()->setTile(x, y, id + 1, 0);
			return TRUE;
		}
	}
	y = pipe->y;
	u16 index = pipe->shape - 13;
	u32 tile = func_ov000_020a9cf4(x, y);
	if (tile != 0) {
		if (!(tile & 0x1000000)) {
			if ((pipe->shape == 14 || pipe->shape == 16) && pipe->length != 0) {
				pipe->y += 16;
				return FALSE;
			}
			return TRUE;
		}
		u32 kind = tile & 0x1f;
		if (kind != 0 && kind != 2 && kind != 4) {
			if (pipe->length == 0) {
				return TRUE;
			}
			pipe->y += 16;
			y = pipe->y;
			func_ov000_020a9cf4(x, y);
			u16 id;
			if (pipe->length == 1) {
				id = 39;
			} else {
				id = 37;
			}
			id = func_ov000_020a5af8(pipe, id);
			getLayout()->setTile(x, y, id, 0);
			getLayout()->setTile(x + 16, y, id + 1, 0);
			pipe->y += 16;
			pipe->length--;
			return pipe->length <= 0 ? TRUE : FALSE;
		}
	}
	u16 id;
	if (pipe->length == 0) {
		if (pipe->shape == 14 || pipe->shape == 16) {
			if (tile & 0x20) {
				id = 23;
			} else {
				id = 39;
			}
		} else {
			if (tile & 0x20) {
				id = data_ov000_020c7020[index][0];
			} else {
				id = data_ov000_020c7020[index][1];
			}
		}
	} else {
		if (tile & 0x20) {
			id = data_ov000_020c7020[index][0];
		} else {
			id = data_ov000_020c7020[index][1];
		}
	}
	id = func_ov000_020a5af8(pipe, id);
	getLayout()->setTile(x, y, id, 0);
	getLayout()->setTile(x + 16, y, id + 1, 0);
	pipe->y += 16;
	pipe->length--;
	return pipe->length <= 0 ? TRUE : FALSE;
}

extern "C" u16 func_ov000_020a5af8(TilePipe *pipe, u16 id)
{
	if (pipe->color == 1) {
		id += 36;
	} else if (pipe->color == 2) {
		id += 64;
	}
	return id;
}

// Hits a block, returns the object that comes out of it
extern "C" s32 func_ov000_020a5b28(u32 tile, s32 x, s32 y, u8 direction, s8 player)
{
	TileHit hit;
	if (!(tile & 0x1000000)) {
		return -1;
	}
	if (!(tile & 0x10000)) {
		return -1;
	}
	if (tile == 0x101001f) {
		return -1;
	}
	if (tile & 0x20) {
		return -1;
	}
	hit.tile = tile;
	hit.x = x & 0xfff0;
	hit.y = y & 0xfff0;
	hit.direction = direction;
	hit.player = player;
	u32 kind = tile & 0x1f;
	switch (kind) {
	case 0:
	case 1:
	case 2:
	case 3:
	case 4:
	case 5:
	case 20:
		func_ov000_020a6568(&hit);
		break;
	case 8:
	case 9:
	case 10:
	case 11:
	case 12:
	case 13:
		if (direction < 2) {
			if (kind - 8 <= 1) {
				hit.direction = 0;
			}
			if (kind - 10 <= 1) {
				hit.direction = 1;
			}
			func_ov000_020a62d0(&hit);
		}
		break;
	case 16:
	case 18:
	case 28:
		func_ov000_020a5ed0(&hit);
		break;
	case 24:
	case 26:
	case 29:
		func_ov000_020a5cbc(&hit);
		break;
	case 6:
	case 7:
	case 14:
	case 15:
	case 17:
	case 19:
	case 21:
	case 22:
	case 23:
	case 25:
	case 27:
	case 31:
		return -1;
	}
	if (hit.result >= 50) {
		return -1;
	}
	return data_ov000_020c7168[hit.result & 0x1f];
}

static inline bool isPipePart(u32 kind)
{
	return kind == 24 || kind == 26 || kind == 29;
}

// Breaks a horizontal pipe that comes out of a wall
extern "C" void func_ov000_020a5cbc(TileHit *hit)
{
	u16 count;
	u16 x;
	u16 y;
	u32 tile;
	u16 end;
	u32 kind;
	u16 start;
	u32 first;
	if (hit->direction == 2 || hit->direction == 3) {
		hit->result = 50;
		return;
	}
	tile = hit->tile;
	kind = tile & 0x1f;
	if (kind == 24) {
		hit->direction = 0;
	}
	if (kind == 26) {
		hit->direction = 1;
	}
	kind = (u16)kind;
	x = hit->x;
	y = hit->y;
	while ((tile & 0x1000000) && (kind == 24 || kind == 26 || kind == 29)) {
		x -= 16;
		tile = func_ov000_020a9cf4(x, y);
		kind = tile & 0x1f;
	}
	x += 16;
	tile = func_ov000_020a9cf4(x, y);
	end = x;
	first = tile & 0x1f;
	count = 0;
	do {
		if (!(tile & 0x20)) {
			if (count == 0) {
				start = end;
			}
			count++;
		}
		end += 16;
		tile = func_ov000_020a9cf4(end, y);
		kind = tile & 0x1f;
	} while ((tile & 0x1000000) && (kind == 24 || kind == 26 || kind == 29));
	if (count == 0) {
		hit->result = 50;
		return;
	}
	if (first == 24 && kind == 26) {
		if (hit->direction == 1) {
			hit->result = 48;
			x = start;
		} else {
			hit->result = 49;
		}
	} else {
		if (hit->direction == 1) {
			hit->result = 46;
			x = start;
		} else {
			hit->result = 47;
		}
	}
	if (StageEntity::spawnBrokenPipe(x << 12, -(y << 12), (u16)hit->result, (u8)count, count, hit->direction, hit->player)) {
		s32 tileY = y;
		while (count != 0) {
			getLayout()->setTile(x, tileY, 0, 0);
			x += 16;
			count--;
		}
	}
}

// Breaks a vertical pipe
extern "C" void func_ov000_020a5ed0(TileHit *hit)
{
	u32 tile;
	u16 count;
	s32 above;
	u16 end;
	u32 next;
	u32 first;
	u16 x;
	s32 size;
	u16 y;
	x = hit->x;
	y = hit->y;
	tile = hit->tile;
	u32 kind = tile & 0x1f;
	while ((tile & 0x1000000) && (kind == 16 || kind == 18 || kind == 25 || kind == 27 || kind == 28)) {
		y -= 16;
		tile = func_ov000_020a9cf4(x, y);
		kind = tile & 0x1f;
	}
	y += 16;
	tile = func_ov000_020a9cf4(x, y);
	first = tile;
	end = y;
	count = 0;
	u16 start;
	do {
		if (!(tile & 0x20)) {
			if (count == 0) {
				start = end;
			}
			count++;
		}
		end += 16;
		tile = func_ov000_020a9cf4(x, end);
		kind = tile & 0x1f;
	} while ((tile & 0x1000000) && (kind == 18 || kind == 25 || kind == 28));
	if (count == 0) {
		hit->result = 50;
		return;
	}
	u32 last = func_ov000_020a9cf4(x, (u16)(end - 16));
	u8 whole = 0;
	if (hit->direction == 2 && !(first & 0x20)) {
		whole = whole + 1;
	}
	if (hit->direction == 3 && !(last & 0x20)) {
		whole = whole + 1;
	}
	if (whole) {
		first &= 0x1f;
		if (first == 16 && (last & 0x1f) == 18) {
			if (hit->direction == 2) {
				hit->result = 40;
			} else {
				hit->result = 41;
			}
		} else {
			if (first == 16) {
				hit->result = 38;
			}
			if ((last & 0x1f) == 18) {
				hit->result = 39;
				y = start;
			}
		}
	} else {
		size = count * 16;
		first = func_ov000_020a9cf4(x, start) & 0x1f;
		last = func_ov000_020a9cf4(x, (u16)(start + size - 16)) & 0x1f;
		if (first == 16 && last == 18) {
			hit->result = 28;
		} else if (first == 27 && last == 25) {
			above = start - 16;
			hit->result = 27;
			next = func_ov000_020a9cf4(x, (u16)above);
			if ((next & 0x1000000) && (next & 0x1f) == 28) {
				getLayout()->setTile(x, above, 120, 0);
			}
			start = start + size;
			next = func_ov000_020a9cf4(x, start);
			if ((next & 0x1000000) && (next & 0x1f) == 28) {
				getLayout()->setTile(x, start, 119, 0);
			}
		} else {
			if (last == 18) {
				above = start - 16;
				y = start;
				hit->result = 26;
				first = func_ov000_020a9cf4(x, (u16)above);
				if ((first & 0x1000000) && (first & 0x1f) == 28) {
					getLayout()->setTile(x, above, 119, 0);
				}
			}
			if (first == 16) {
				y = start;
				start = start + size;
				hit->result = 25;
				next = func_ov000_020a9cf4(x, start);
				if ((next & 0x1000000) && (next & 0x1f) == 28) {
					getLayout()->setTile(x, start, 120, 0);
				}
			}
		}
		func_ov000_020a6b24(hit);
		func_020200d4(hit->player, 100);
	}
	if (StageEntity::spawnBrokenPipe(x << 12, -(y << 12), (u16)hit->result, (u8)count, count, hit->direction, hit->player)) {
		while (count != 0) {
			getLayout()->setTile(x, y, 0, 0);
			y += 16;
			count--;
		}
	}
}

// Breaks a wide horizontal pipe
extern "C" void func_ov000_020a62d0(TileHit *hit)
{
	u16 count;
	u16 y;
	u32 tile;
	u32 kind;
	if (hit->direction == 2 || hit->direction == 3) {
		hit->result = 50;
		return;
	}
	tile = hit->tile;
	u16 x = hit->x;
	y = hit->y;
	u8 color = (tile & 0xc0) >> 5;
	switch (tile & 0x1f) {
	case 9:
	case 11:
	case 13:
	case 15:
		y -= 16;
		tile = func_ov000_020a9cf4(x, y);
		break;
	}
	kind = (u16)(tile & 0x1f);
	while ((tile & 0x1000000) && (kind == 8 || kind == 10 || kind == 12)) {
		x -= 16;
		tile = func_ov000_020a9cf4(x, y);
		kind = tile & 0x1f;
	}
	x += 16;
	tile = func_ov000_020a9cf4(x, y);
	u16 end = x;
	u32 first = tile & 0x1f;
	count = 0;
	u16 start;
	do {
		if (!(tile & 0x20)) {
			if (count == 0) {
				start = end;
			}
			count++;
		}
		end += 16;
		tile = func_ov000_020a9cf4(end, y);
		kind = tile & 0x1f;
	} while ((tile & 0x1000000) && (kind == 8 || kind == 10 || kind == 12));
	if (count == 0) {
		hit->result = 50;
		return;
	}
	kind = func_ov000_020a9cf4((u16)(end - 16), y) & 0x1f;
	if (first == 8 && kind == 10) {
		if (hit->direction == 1) {
			hit->result = 23;
			x = start;
		} else {
			hit->result = 24;
		}
	} else {
		if (hit->direction == 1) {
			hit->result = 21;
			x = start;
		} else {
			hit->result = 22;
		}
	}
	hit->result |= color << 5;
	if (StageEntity::spawnBrokenPipe(x << 12, -(y << 12), (u16)hit->result, (u8)count, count, hit->direction, hit->player)) {
		s32 tileY = y;
		while (count != 0) {
			getLayout()->setTile(x, tileY, 0, 0);
			getLayout()->setTile(x, tileY + 16, 0, 0);
			x += 16;
			count--;
		}
	}
}

// Plays the sound of a hit block
extern "C" void func_ov000_020a6b24(TileHit *hit)
{
	Vec3_32 position;
	position.x = hit->x << 12;
	position.y = -(hit->y << 12);
	position.z = 0;
	func_02012398(369, &position);
}

s32 CollisionManager::func_ov000_020a6b7c()
{
	if (!func_ov000_020a6c68(this)) {
		return 0;
	}
	if ((this->_rawr & 0x4000000) != 0) {
		return 0;
	}
	if (this->func_ov000_020a8140() == 0xb000) {
		return 0;
	}
	return this->func_ov000_020a8140() != 0xc000 ? 1 : 0;
}

extern "C" BOOL func_ov000_020a6bd0(CollisionManager *self)
{
	if (!func_ov000_020a6c68(self)) {
		return FALSE;
	}
	if (func_ov000_020a805c(getImpl(self)) != 3) {
		return FALSE;
	}
	if (self->func_ov000_020a8140() == 0xb000) {
		return FALSE;
	}
	return self->func_ov000_020a8140() != 0xc000 ? TRUE : FALSE;
}

s32 CollisionManager::func_ov000_020a6c28()
{
	return this->_rawr & 0x200;
}

// On a slope
extern "C" BOOL func_ov000_020a6c34(CollisionManagerImpl *self)
{
	if (!(self->result & 0x200)) {
		return FALSE;
	}
	return func_ov000_020a805c(self) != 0 ? TRUE : FALSE;
}

// On a slope
extern "C" BOOL func_ov000_020a6c68(void *manager)
{
	CollisionManagerImpl *self = (CollisionManagerImpl *)manager;
	if (!(self->result & 0x200)) {
		return FALSE;
	}
	return func_ov000_020a805c(self) != 0 ? TRUE : FALSE;
}

s32 CollisionManager::func_ov000_020a6ca8()
{
	return this->owner != 0 ? this->owner->actorType : 0;
}

extern "C" s32 func_ov000_020a6cbc(s32 arg0, s32 arg1)
{
	return fixedMul(arg0, data_ov000_020c25e8[arg1]);
}

extern "C" BOOL func_ov000_020a6ce4(s32 x, s32 y, u32 kind)
{
	u32 tile = func_ov000_020a9cf4(toTile(x), toTile(-y)) & 0xf000;
	return tile == kind ? TRUE : FALSE;
}

u32 func_ov000_020a6d18(u32 x, u32 y)
{
	return func_ov000_020a9cf4(toTile(x), -((s32)y >> 12));
}

// Finds the floor under a position
extern "C" BOOL func_ov000_020a6d3c(Vec3_32 *position, Vec3_32 *floor)
{
	s32 height;
	u16 x;
	u32 tile;
	u16 top;
	s32 i;
	x = toTile(position->x);
	u16 y = toTile(-position->y);
	for (i = 0; i < 16; i++) {
		tile = func_ov000_020a9cf4(x, y);
		if (tile & 0x200000) {
			u32 kind = tile & 0xff;
			height = data_ov000_020c29d8[kind].offset + _FixedMul(position->x & 0xffff, data_ov000_020c29d8[kind].slope);
			height = ((y << 12) & ~0xffff) + height;
			floor->x = position->x;
			floor->y = -height;
			floor->z = position->z;
			return TRUE;
		}
		if (tile & 0x88990000) {
			top = y & 0xfff0;
			floor->x = position->x;
			floor->y = -top << 12;
			floor->z = position->z;
			return TRUE;
		}
		y += 16;
	}
	return FALSE;
}

// Whether a position is in the liquid of the level or in a liquid tile, and its height
u32 func_ov000_020a6e70(s32 x, s32 y, u32 surface, s32 kind)
{
	s32 *height = (s32 *)surface;
	s32 level = data_ov000_020cae0c[data_02085a7c];
	if (height != NULL) {
		*height = level;
	}
	if (level >= y) {
		if (kind == -1) {
			return 1;
		}
		return data_ov000_020cace0[kind];
	}
	u16 tileX = toTile(x);
	u16 tileY = toTile(-y);
	if (func_ov000_020a9cf4(tileX, tileY) & 0x2000000) {
		if (height != NULL) {
			tileY = tileY & 0xfff0;
			while (tileY != 0) {
				tileY -= 16;
				if (!(func_ov000_020a9cf4(tileX, tileY) & 0x2000000)) {
					tileY += 16;
					break;
				}
			}
			*height = -tileY << 12;
		}
		return 1;
	}
	return 0;
}

// First solid tile along a segment, in one of the four directions
extern "C" u32 func_ov000_020a6f50(s32 x, s32 y, s32 length, u32 direction)
{
	u16 tileY;
	u16 tileX;
	u32 mask;
	s32 i;
	y = -y;
	s32 currentX = x;
	s32 currentY = y;
	mask = data_ov000_020c70c0[direction][1];
	for (i = 0; i < length; i += 0x10000) {
		tileX = toTile(currentX);
		tileY = toTile(currentY);
		u32 tile = func_ov000_020a9cf4(tileX, tileY);
		if (tile & 0x8000000) {
			tile &= 1 << (((tileX & 8) >> 3) + ((tileY & 8) >> 2));
			if (tile) {
				return tile;
			}
		} else if (tile & mask) {
			return tile;
		}
		currentX += data_ov000_020c70a0[direction][0] << 16;
		currentY += data_ov000_020c70a0[direction][1] << 16;
		mask = data_ov000_020c70c0[direction][0];
	}
	tileX = toTile(x + length * data_ov000_020c70a0[direction][0]);
	tileY = toTile(y + length * data_ov000_020c70a0[direction][1]);
	u32 tile = func_ov000_020a9cf4(tileX, tileY);
	if (tile & 0x8000000) {
		return tile & (1 << (((tileX & 8) >> 3) + ((tileY & 8) >> 2)));
	}
	if (!(tile & mask)) {
		return 0;
	}
	return tile;
}

// Tests the tiles along a horizontal segment
extern "C" u32 func_ov000_020a7560(s32 x, s32 y, s32 width, u32 mask)
{
	s32 count = width / 0x10000;
	s32 tileX = x;
	for (s32 i = 0; i < count; i++) {
		u32 tile = func_ov000_020a764c(tileX, y, mask);
		if (tile) {
			return tile;
		}
		tileX += 0x10000;
	}
	return func_ov000_020a764c(x + width, y, mask);
}

// Solid part of the tile at a position
extern "C" u32 func_ov000_020a75cc(s32 x, s32 y)
{
	u16 tileX = toTile(x);
	u16 tileY = toTile(-y);
	u32 tile = func_ov000_020a9cf4(tileX, tileY);
	if (data_ov000_020cab18) {
		if (tile & 0x40000) {
			tile &= ~0x10000;
		}
		tile &= ~0x1c0000;
	}
	if (!(tile & 0x8000000)) {
		return tile & 0x8990000;
	}
	return tile & (1 << (((tileX & 8) >> 3) + ((tileY & 8) >> 2)));
}

extern "C" u32 func_ov000_020a764c(s32 x, s32 y, u32 mask)
{
	x &= data_02085aa4;
	u32 tile = func_ov000_020a9cf4(toTile(x), toTile(-y));
	return tile & mask;
}

extern "C" s32 func_ov000_020a7684(s32 arg0, s32 arg1)
{
	if (func_ov000_020a764c(arg0, arg1, 0x8990000)) {
		return 1;
	}
	return func_ov000_020ab918(arg0, arg1, 0) ? TRUE : FALSE;
}

u32 CollisionManager::getSolidTileType(fx32 arg0, fx32 arg1)
{
	return func_ov000_020a764c(arg0, arg1, 0x8990000);
}

extern "C" void func_ov000_020a76e8()
{
}

// Enters the door behind the collider
extern "C" s32 func_ov000_020a76ec(CollisionManagerImpl *self, Vec3_32 *out)
{
	s32 x;
	s32 y;
	u32 kind;
	s32 z;
	u32 tile;
	Vec3_32 *position = self->position;
	y = position->y;
	x = position->x;
	z = position->z;
	tile = func_ov000_020a9cf4(toTile(x), toTile(-(y + self->bottom->c + 0x1000)));
	if ((tile & 0x1000000) && !(tile & 0x10000)) {
		if (tile == 0x1000002) {
			if (self->playerId < 0) {
				return 0;
			}
			if (!isMini(self->playerId)) {
				return 0;
			}
		}
		out->x = x & ~0xffff;
		out->y = y;
		out->z = z;
		kind = tile & 0xff;
		out->x += data_ov000_020c25fc[kind];
		if (func_0201e944(out->x, out->y + 0x1000, self->playerId)) {
			func_0201e35c(data_0208b084, self->playerId);
			return data_ov000_020c7050[kind];
		}
	}
	return 0;
}

// Enters the pipe on the side of the collider
extern "C" s32 func_ov000_020a7818(CollisionManagerImpl *self, Vec3_32 *out, s32 left)
{
	s32 y;
	s32 offset;
	u32 middle;
	s32 z;
	TileSensor *sensor;
	u32 end;
	s32 low;
	u32 tile;
	u32 mini;
	s32 high;
	Vec3_32 *position;
	sensor = self->side;
	high = sensor->b;
	if (sensor->a < high) {
		low = sensor->a;
	} else {
		low = high;
		high = sensor->a;
	}
	position = self->position;
	offset = sensor->c + 0x1000;
	s32 x = position->x;
	y = position->y;
	z = position->z;
	end = 0x1010008;
	middle = 0x1010009;
	mini = 0x1010018;
	if (left) {
		end = 0x101000a;
		middle = 0x101000b;
		mini = 0x101001a;
		offset = -0x1000 - offset;
	}
	x += offset;
	s32 tileX = x >> 12;
	tile = func_ov000_020a9cf4((u16)tileX, (u16)-((y + low) >> 12)) & ~0xe0;
	if (tile == mini) {
		if (self->playerId < 0) {
			return 0;
		}
		if (!isMini(self->playerId)) {
			return 0;
		}
	} else if (tile != middle) {
		return 0;
	}
	tile = func_ov000_020a9cf4((u16)tileX, (u16)-((y + high) >> 12)) & ~0xe0;
	if (tile == mini) {
		if (self->playerId < 0) {
			return 0;
		}
		if (!isMini(self->playerId)) {
			return 0;
		}
	} else if (tile != end && tile != middle) {
		return 0;
	}
	out->x = x & ~0xffff;
	out->y = y;
	out->z = z;
	s32 contact = func_0201e944(out->x, out->y + 0x1000, self->playerId);
	if (contact) {
		if (contact == 1) {
			func_0201e35c(data_0208b084, self->playerId);
		}
		if (tile == mini) {
			contact |= 0x10;
			out->x += 0x8000;
		} else if (left == 0) {
			out->x += 0x10000;
		}
	}
	return contact;
}

// Enters the pipe above the collider
extern "C" s32 func_ov000_020a7a4c(CollisionManagerImpl *self, Vec3_32 *out)
{
	Vec3_32 *position;
	s32 contact;
	TileSensor *sensor;
	s32 right;
	s32 left;
	s32 y;
	s32 x;
	s32 z;
	s32 width;
	u16 tileX;
	u16 tileY;
	u32 tile;
	u16 edge;
	sensor = self->top;
	right = sensor->b;
	contact = 0;
	if (sensor->a < right) {
		left = sensor->a;
	} else {
		left = right;
		right = sensor->a;
	}
	if (right - left > 0x1f000) {
		return 0;
	}
	position = self->position;
	y = position->y;
	x = position->x;
	z = position->z;
	width = 16;
	tileX = toTile(x + left);
	tileY = toTile(-(y + sensor->c + 0x1000));
	tile = func_ov000_020a9cf4(tileX, tileY) & ~0xe0;
	if (tile == 0x1010002) {
		width = 32;
	} else if (tile == 0x1010012) {
		if (self->playerId < 0) {
			return 0;
		}
		if (!isMini(self->playerId)) {
			return 0;
		}
	} else if (tile != 0x1010003) {
		return 0;
	}
	edge = width + (tileX & 0xfff0);
	if (toTile(x + right) < edge) {
		if (tile == 0x1010012) {
			out->x = ((s16)edge - 8) << 12;
		} else {
			out->x = ((s16)edge - 16) << 12;
		}
		out->y = -(tileY & 0xfff0) << 12;
		out->z = z;
		contact = func_0201e944(out->x, out->y, self->playerId);
		if (contact) {
			if (contact == 1) {
				func_0201e35c(data_0208b084, self->playerId);
			}
			out->y -= 0x10000;
			if (tile == 0x1010012) {
				contact |= 0x10;
			}
		}
	}
	return contact;
}

// Enters the pipe under the collider
extern "C" s32 func_ov000_020a7c34(CollisionManagerImpl *self, Vec3_32 *out)
{
	TileSensor *sensor;
	s32 left;
	s32 contact;
	s32 right;
	Vec3_32 *position;
	s32 y;
	s32 x;
	s32 z;
	s32 width;
	u16 tileX;
	u16 tileY;
	u32 tile;
	u16 edge;
	sensor = self->bottom;
	right = sensor->b;
	contact = 0;
	if (sensor->a < right) {
		left = sensor->a;
	} else {
		left = right;
		right = sensor->a;
	}
	if (right - left > 0x1f000) {
		return 0;
	}
	position = self->position;
	y = position->y;
	x = position->x;
	z = position->z;
	width = 16;
	tileX = toTile(x + left);
	tileY = toTile(-y);
	tile = func_ov000_020a9cf4(tileX, tileY) & ~0xe0;
	if (tile == 0x1010000) {
		width = 32;
	} else if (tile == 0x1010010) {
		if (self->playerId < 0) {
			return 0;
		}
		if (!isMini(self->playerId)) {
			return 0;
		}
	} else if (tile != 0x1010001) {
		return 0;
	}
	if (out == NULL) {
		return 1;
	}
	edge = width + (tileX & 0xfff0);
	if (toTile(x + right) < edge) {
		if (tile == 0x1010010) {
			out->x = ((s16)edge - 8) << 12;
		} else {
			out->x = ((s16)edge - 16) << 12;
		}
		out->y = y;
		out->z = z;
		contact = func_0201e944(out->x, out->y, self->playerId);
		if (contact) {
			if (contact == 1) {
				func_0201e35c(data_0208b084, self->playerId);
				if (tile == 0x1010010) {
					out->y -= 0x10000;
				} else {
					out->y -= 0x20000;
				}
			}
			if (tile == 0x1010010) {
				contact |= 0x10;
			}
		}
	}
	return contact;
}

extern "C" s32 func_ov000_020a7e20(CollisionManagerImpl *self, u32 index)
{
	return data_ov000_020c2ba0[func_ov000_020a8078(self)][index];
}

extern "C" s32 func_ov000_020a7e44(CollisionManagerImpl *self, u32 index)
{
	return data_ov000_020c2ba0[func_ov000_020a8078(self)][index + 2];
}

extern "C" s32 func_ov000_020a7e68(CollisionManagerImpl *self, u32 index)
{
	return data_ov000_020c27c4[func_ov000_020a8078(self)][index];
}

extern "C" s32 func_ov000_020a7e88(CollisionManagerImpl *self, u32 index)
{
	return data_ov000_020c272c[func_ov000_020a8078(self)][index];
}

u32 CollisionManager::func_ov000_020a6c9c()
{
	return getImpl(this)->result & 0x1c40;
}

s16 CollisionManager::func_ov000_020a7ecc(u32 flip)
{
	CollisionManagerImpl *self = getImpl(this);
	s16 angle = data_ov000_020c2614[self->bottomSlope][flip];

	if ((self->result & 0x400) && self->platform != NULL) {
		if (func_0201d940(self->platform) != NULL && (u16)(func_0201d940(self->platform)->flags & 0x4000)) {
			angle = 0;
		} else {
			angle = self->platform->angle;
			if (flip != 0) {
				angle = -angle;
			}
		}
	}
	return angle;
}

s32 func_ov000_020a7fd4(CollisionManagerImpl *self)
{
	return ((CollisionManager *)self)->func_ov000_020a7ecc(0) > 0;
}

s32 func_ov000_020a805c(CollisionManagerImpl *self)
{
	return func_ov000_020a7ff8(((CollisionManager *)self)->func_ov000_020a7ecc(0));
}

u32 CollisionManager::func_ov000_020a7ea8(u8 arg0)
{
	s16 value = this->func_ov000_020a7ecc(0);
	return arg0 != 0 ? (s16)(value + 0x8000) : value;
}

extern "C" s32 func_ov000_020a7f5c(CollisionManagerImpl *self)
{
	return data_ov000_020c25d4[func_ov000_020a805c(self)];
}

extern "C" u8 func_ov000_020a7f7c(void *self, s32 flipped, u32 slope)
{
	s16 angle = data_ov000_020c2614[slope][0];
	u8 side = 0;
	if (angle == 0) {
		return 2;
	}
	if (angle > 0) {
		side = 1;
	}
	if (flipped) {
		side ^= 1;
	}
	return side;
}

extern "C" u8 func_ov000_020a7fb4(CollisionManagerImpl *self, s32 flipped)
{
	u8 side = func_ov000_020a7fd4(self);
	if (flipped) {
		side ^= 1;
	}
	return side;
}

// Steepness of a slope, from 0 (flat) to 4
extern "C" s32 func_ov000_020a7ff8(s16 angle)
{
	if (angle < 0) {
		angle = -angle;
	}
	if (angle < 0x4fd) {
		return 0;
	}
	if (angle < 0xe72) {
		return 1;
	}
	if (angle < 0x1975) {
		return 2;
	}
	if (angle < 0x268b) {
		return 3;
	}
	return 4;
}

// Kind of slope under the collider, tile or platform
extern "C" u32 func_ov000_020a8078(CollisionManagerImpl *self)
{
	u32 slope = self->bottomSlope;
	if ((self->result & 0x400) && self->platform != NULL) {
		s16 angle = self->platform->angle;
		s16 steepness = angle < 0 ? (s16)-angle : angle;
		if (steepness < 0x975) {
			slope = 10;
		} else if (steepness < 0x1975) {
			slope = angle > 0 ? 2 : 4;
		} else if (steepness < 0x268b) {
			if (angle > 0) {
				slope = 0;
			} else {
				slope = 1;
			}
		} else {
			slope = angle > 0 ? 6 : 8;
		}
	}
	return slope;
}

extern "C" u16 func_ov000_020a8114(CollisionManagerImpl *self, u32 side)
{
	return self->sideTile[side] & 0xf000;
}

extern "C" u16 func_ov000_020a812c(CollisionManagerImpl *self)
{
	return self->topTile & 0xf000;
}

u32 CollisionManager::func_ov000_020a8140()
{
	return (u16)(getImpl(this)->bottomTile & 0xf000);
}

extern "C" void func_ov000_020a8154(CollisionManagerImpl *self, u32 x, u32 y)
{
	self->tileX = x & 0xfffff0;
	self->tileY = y & 0xfffff0;
}

extern "C" void func_ov000_020a8170(CollisionManagerImpl *self, s32 x, s32 y)
{
	self->tileX = (u32)(x & ~0xffff) >> 12;
	self->tileY = (u32)(-y & ~0xffff) >> 12;
}

// Turns around a corner, to the right
extern "C" u32 func_ov000_020a8198(CollisionManagerImpl *self)
{
	u32 contact;
	u16 x;
	u16 y;
	u32 side;
	x = (u32)(self->position->x & ~0xffff) >> 12;
	y = (u32)(-self->position->y & ~0xffff) >> 12;
	s32 nextX = x + 16;
	side = self->_ae;
	contact = 0;
	if (data_ov000_020c6f78[side] & func_ov000_020a9cf4((u16)nextX, y)) {
		if (side) {
			self->wallMode = 2;
			self->position->y = -((y << 12) + 0xffff);
			self->angle = -0x8000;
			contact = 0x2000;
		} else {
			self->wallMode = 0;
			self->position->y = -y << 12;
			self->angle = 0;
			contact = 0x100;
		}
		self->position->x = (x << 12) + 0x10000;
		func_ov000_020a8154(self, (u16)nextX, y);
	} else {
		side = self->_ae;
		if (data_ov000_020c6fa8[side] & func_ov000_020a9cf4(x, y)) {
			if (side) {
				self->wallMode = 0;
				self->angle = 0;
				contact = 2;
			} else {
				self->wallMode = 2;
				self->angle = -0x8000;
				contact = 1;
			}
			self->position->x = (x << 12) + 0xffff;
			func_ov000_020a8154(self, x, self->tileY);
		} else if (!(func_ov000_020a9cf4(x, y) & 0x8190000)) {
			if (self->_ae) {
				self->wallMode = 0;
				self->position->y = -self->tileY << 12;
				self->angle = 0;
				contact = 2;
			} else {
				self->wallMode = 2;
				self->position->y = -((self->tileY << 12) + 0xffff);
				self->angle = -0x8000;
				contact = 1;
			}
			self->position->x = (x << 12) + 0xffff;
			func_ov000_020a8154(self, x, self->tileY);
		}
	}
	return contact;
}

// Tests the wall on the left of a climbing collider
extern "C" u32 func_ov000_020a83ac(CollisionManagerImpl *self)
{
	self->_b0 &= ~4;
	self->position->x -= 0x1000;
	u32 contact = func_01ffe0e4(self, 0, 0, self->side->flags & ~0x7c00000, 1, 1);
	self->result &= 0x7ffffffc;
	self->result |= contact;
	if (contact) {
		self->position->x &= ~0xfff;
		self->position->x |= 0xfff;
		self->angle = -0x4000;
		func_ov000_020a8170(self, self->position->x, self->position->y);
	}
	return contact;
}

// Turns around a corner, to the left
extern "C" u32 func_ov000_020a8474(CollisionManagerImpl *self)
{
	u32 contact;
	u16 x;
	u16 y;
	u32 side;
	s32 nextX;
	x = (u32)(self->position->x & ~0xffff) >> 12;
	y = (u32)(-self->position->y & ~0xffff) >> 12;
	nextX = x - 16;
	side = self->_ae;
	contact = 0;
	if (data_ov000_020c6f80[side] & func_ov000_020a9cf4((u16)nextX, y)) {
		if (side) {
			self->wallMode = 0;
			self->position->y = -y << 12;
			self->angle = 0;
			contact = 0x100;
		} else {
			self->wallMode = 2;
			self->position->y = -((y << 12) + 0xffff);
			self->angle = -0x8000;
			contact = 0x2000;
		}
		self->position->x = (x << 12) - 1;
		func_ov000_020a8154(self, (u16)nextX, y);
	} else {
		side = self->_ae;
		if (data_ov000_020c6f68[side] & func_ov000_020a9cf4(x, y)) {
			if (side) {
				self->wallMode = 2;
				self->angle = -0x8000;
				contact = 0x2000;
			} else {
				self->wallMode = 0;
				self->angle = 0;
				contact = 0x100;
			}
			self->position->x = x << 12;
			func_ov000_020a8154(self, x, self->tileY);
		} else if (!(func_ov000_020a9cf4(x, y) & 0x8190000)) {
			if (self->_ae) {
				self->wallMode = 2;
				self->position->y = -((self->tileY << 12) + 0xffff);
				self->angle = -0x8000;
				contact = 0x2000;
			} else {
				self->wallMode = 0;
				self->position->y = -self->tileY << 12;
				self->angle = 0;
				contact = 0x100;
			}
			self->position->x = x << 12;
			func_ov000_020a8154(self, x, self->tileY);
		}
	}
	return contact;
}

extern "C" u32 func_ov000_020a8680(CollisionManagerImpl *self)
{
	self->_b0 &= ~8;
	self->position->x += 0x1000;
	u32 contact = func_01ffe0e4(self, 0, 0, self->side->flags & ~0x7c00000, 0, 0);
	self->result &= 0x7ffffffc;
	self->result |= contact;
	if (contact) {
		self->position->x &= ~0xfff;
		self->angle = 0x4000;
		func_ov000_020a8170(self, self->position->x, self->position->y);
	}
	return contact;
}

// Turns around a corner, downwards
extern "C" u32 func_ov000_020a8728(CollisionManagerImpl *self)
{
	u32 contact;
	u16 x;
	s32 oldY;
	u32 tile;
	u16 y;
	y = (u32)(-self->position->y & ~0xffff) >> 12;
	x = (u32)(self->position->x & ~0xffff) >> 12;
	contact = 0;
	if (y > self->tileY) {
		tile = func_ov000_020a9cf4(x, y);
	} else {
		tile = func_ov000_020a9cf4(x, (u16)(y + 16));
	}
	if (tile & 0x8190000) {
		if (self->_ae) {
			self->wallMode = 1;
			self->position->x = x << 12;
			self->angle = 0x4000;
			contact = 1;
		} else {
			self->wallMode = 3;
			self->position->x = (x << 12) + 0xffff;
			self->angle = -0x4000;
			contact = 2;
		}
		if (y > self->tileY) {
			func_ov000_020a8154(self, x, y);
		} else {
			self->position->y = -(y + 16) << 12;
			func_ov000_020a8154(self, x, (u16)(y + 16));
		}
	} else if (y > self->tileY && func_ov000_020a9cf4(x, y) == 0 && (func_ov000_020a9cf4(x, self->tileY) & 0x48d90000)) {
		oldY = self->position->y;
		self->position->y = oldY + 0x10000;
		contact = func_ov000_020a8964(self);
		if (!contact) {
			self->position->y = oldY;
		}
		func_ov000_020a8154(self, x, self->tileY);
	} else if (!(func_ov000_020a9cf4(x, y) & 0x48d90000)) {
		if (self->_ae) {
			self->wallMode = 3;
			self->position->x = (self->tileX << 12) + 0xffff;
			self->angle = -0x4000;
			contact = 2;
		} else {
			self->wallMode = 1;
			self->position->x = self->tileX << 12;
			self->angle = 0x4000;
			contact = 1;
		}
		self->position->y = -((y << 12) + 0xffff);
		func_ov000_020a8154(self, self->tileX, y);
	}
	return contact;
}

// Tests the ceiling
extern "C" u32 func_ov000_020a8964(CollisionManagerImpl *self)
{
	data_ov000_020cab10 = 0xffff;
	data_ov000_020cab0c = 0xffff;
	self->_b0 &= ~2;
	u32 flags = self->top->flags;
	u32 contact = func_ov000_020a9dd0(self, flags & ~0x7c00000);
	if (!contact) {
		flags &= ~0x7c00000;
		self->topSlope = 10;
		contact = func_ov000_020aa3c4(self, 0, 0, flags);
		func_ov000_020aa09c(self, contact, 0, flags);
	}
	self->result &= 0x7fff1fff;
	self->result |= contact;
	if (contact) {
		self->angle = data_ov000_020c2660[self->topSlope][0];
		func_ov000_020a8170(self, self->position->x, self->position->y);
	}
	return contact;
}

// Turns around a corner, upwards
extern "C" u32 func_ov000_020a8a44(CollisionManagerImpl *self)
{
	s32 oldY;
	u32 tile;
	u32 contact;
	u16 x;
	u16 y = (u32)(-self->position->y & ~0xffff) >> 12;
	x = (u32)(self->position->x & ~0xffff) >> 12;
	contact = 0;
	if (y < self->tileY) {
		tile = func_ov000_020a9cf4(x, y);
	} else {
		tile = func_ov000_020a9cf4(x, (u16)(y - 16));
	}
	if (tile & 0x8190000) {
		if (self->_ae) {
			self->wallMode = 3;
			self->position->x = (x << 12) + 0xffff;
			self->angle = -0x4000;
			contact = 2;
		} else {
			self->wallMode = 1;
			self->position->x = (x << 12) + 0xfff;
			self->angle = 0x4000;
			contact = 1;
		}
		if (y < self->tileY) {
			func_ov000_020a8154(self, x, y);
		} else {
			self->position->y = -((y << 12) - 1);
			func_ov000_020a8154(self, x, (u16)(y - 16));
		}
	} else if (y < self->tileY && (func_ov000_020a9cf4(x, self->tileY) & 0x88b90000)) {
		oldY = self->position->y;
		self->position->y = oldY - 0x10000;
		contact = func_ov000_020a8c70(self);
		if (!contact) {
			self->position->y = oldY;
		}
		func_ov000_020a8154(self, x, self->tileY);
	} else if (!(func_ov000_020a9cf4(x, y) & 0x88b90000)) {
		if (self->_ae) {
			self->wallMode = 1;
			self->position->x = self->tileX << 12;
			self->angle = 0x4000;
			contact = 1;
		} else {
			self->wallMode = 3;
			self->position->x = (self->tileX << 12) + 0xffff;
			self->angle = -0x4000;
			contact = 2;
		}
		self->position->y = -(y << 12);
		func_ov000_020a8154(self, self->tileX, y);
	}
	return contact;
}

// Tests the floor
extern "C" u32 func_ov000_020a8c70(CollisionManagerImpl *self)
{
	self->_b0 &= ~1;
	u32 flags = self->bottom->flags & ~0x7c00000;
	u32 contact = func_01ffe8e0(self, flags, 0);
	if (!contact) {
		self->bottomSlope = 10;
		contact = func_01fff290(self, 0, 0, flags);
	}
	self->result &= 0x6fffe0bf;
	self->result |= contact;
	if (contact) {
		self->angle = data_ov000_020c2614[self->bottomSlope][0];
		func_ov000_020a8170(self, self->position->x, self->position->y);
	}
	return contact;
}

extern "C" s32 func_ov000_020a8d20(CollisionManager *manager)
{
	CollisionManagerImpl *self = getImpl(manager);
	self->_b1 = -1;
	u16 x = (u32)(self->position->x & ~0xffff) >> 12;
	u16 y = (u32)(-self->position->y & ~0xffff) >> 12;
	s32 contact = 0;
	if (x != self->tileX || y != self->tileY) {
		contact = (manager->*data_ov000_020cab3c[self->wallMode])();
	}
	if (contact) {
		return contact;
	}
	return (manager->*data_ov000_020cab1c[self->wallMode])();
}

// Turns back a climbing collider
extern "C" void func_ov000_020a8de8(CollisionManagerImpl *self, Vec2_32 *target)
{
	Vec2_32 previous(target->x, target->y);
	Vec2_32 current(self->position->x, self->position->y);
	switch (self->wallMode) {
	case 0:
		if (current.y != previous.y) {
			if (current.y > previous.y) {
				if ((current.x & 0xffff) < 0x8000) {
					if (current.x >= previous.x) {
						self->wallMode = 1;
					} else {
						self->wallMode = 3;
					}
				} else {
					if (current.x > previous.x) {
						self->wallMode = 1;
					} else {
						self->wallMode = 3;
					}
				}
			} else {
				if (current.x > previous.x) {
					self->wallMode = 3;
				} else {
					self->wallMode = 1;
				}
			}
		}
		break;
	case 1:
		if (current.x != previous.x) {
			if (current.x > previous.x) {
				if (current.y > previous.y) {
					self->wallMode = 0;
				} else {
					self->wallMode = 2;
				}
			} else {
				if ((-current.y & 0xffff) < 0x8000) {
					if (current.y > previous.y) {
						self->wallMode = 2;
					} else {
						self->wallMode = 0;
					}
				} else {
					if (current.y >= previous.y) {
						self->wallMode = 2;
					} else {
						self->wallMode = 0;
					}
				}
			}
		}
		break;
	case 2:
		if (current.y != previous.y) {
			if (current.y < previous.y) {
				if ((current.x & 0xffff) < 0x8000) {
					if (current.x >= previous.x) {
						self->wallMode = 1;
					} else {
						self->wallMode = 3;
					}
				} else {
					if (current.x > previous.x) {
						self->wallMode = 1;
					} else {
						self->wallMode = 3;
					}
				}
			} else {
				if (current.x > previous.x) {
					self->wallMode = 3;
				} else {
					self->wallMode = 1;
				}
			}
		}
		break;
	case 3:
		if (current.x != previous.x) {
			if (current.x < previous.x) {
				if (current.y >= previous.y) {
					self->wallMode = 0;
				} else {
					self->wallMode = 2;
				}
			} else {
				if ((-current.y & 0xffff) < 0x8000) {
					if (current.y > previous.y) {
						self->wallMode = 2;
					} else {
						self->wallMode = 0;
					}
				} else {
					if (current.y >= previous.y) {
						self->wallMode = 2;
					} else {
						self->wallMode = 0;
					}
				}
			}
		}
		break;
	}
	self->position->x = previous.x;
	self->position->y = previous.y;
	self->_ae ^= 1;
	func_ov000_020a9030(self, self->wallMode, self->_ae);
}

extern "C" void func_ov000_020a9030(CollisionManagerImpl *self, u8 mode, u8 arg)
{
	self->wallMode = mode;
	self->_ae = arg;
	self->angle = mode << 14;
	func_ov000_020a8170(self, self->position->x, self->position->y);
}

extern "C" void func_ov000_020a9058(CollisionManagerImpl *self, u8 enabled, u8 arg)
{
	if (self->_af == 0 && enabled != 0) {
		func_ov000_020a9030(self, 0, arg);
	}
	self->_ae = arg;
	self->_af = enabled;
}

extern "C" u32 func_ov000_020a9090(CollisionManagerImpl *self, Vec3_32 *position, Vec3_32 *velocity, s8 *playerId, TileSensor *bottom, TileSensor *top, TileSensor *side, CollisionPlatform *platform, u8 arg)
{
	self->platform = platform;
	func_0201d960(platform, position, arg, playerId);
	platform->user = self;
	func_ov000_020aafc0(self, position, velocity, playerId, bottom, top, side, NULL);
	self->_b1 = -1;
	u32 contact = 0;
	contact |= func_01fff93c(self, 0);
	if (self->platform != NULL && func_0201d834(self->platform, contact, 0, 0)) {
		self->result |= 0x400;
	}
	((CollisionManager *)self)->func_ov000_020aa990(0);
	((CollisionManager *)self)->func_01ffe778(NULL, 0);
	return self->result;
}

u32 CollisionManager::func_ov000_020a915c(s32 *arg0, u32 arg1)
{
	u32 contact = 0;
	contact |= this->func_01ffe778(arg0, arg1);
	getImpl(this)->previousX = getImpl(this)->position->x;
	return contact;
}

u32 CollisionManager::func_ov000_020a917c()
{
	CollisionManagerImpl *self = getImpl(this);
	u32 contact = 0;
	self->_b1 = -1;
	contact |= func_01fff93c(self, 0);
	if (self->platform != NULL && func_0201d834(self->platform, contact, 0, 0)) {
		contact |= 0x400;
		self->result |= 0x400;
	}
	return contact;
}

// Tests the four corners of a climbing collider
extern "C" u32 func_ov000_020a91dc(CollisionManagerImpl *self, s32 top, s32 bottom, s32 left, s32 right)
{
	u32 contact;
	u32 tile;
	s32 tileLeft;
	s32 tileTop;
	s32 tileBottom;
	s32 tileRight;
	contact = 0;
	tileTop = -(top >> 12);
	tileLeft = left >> 12;
	tile = func_ov000_020a9cf4((u16)tileLeft, (u16)tileTop);
	if (tile & 0x4000000) {
		contact |= 0x20000;
		if (tile >= 0x4000002) {
			self->onLedge = 1;
		}
	}
	tileBottom = -(bottom >> 12);
	tile = func_ov000_020a9cf4((u16)tileLeft, (u16)tileBottom);
	if (tile & 0x4000000) {
		contact |= 0x80000;
		if (tile >= 0x4000002) {
			self->onLedge = 1;
		}
	}
	tileRight = right >> 12;
	tile = func_ov000_020a9cf4((u16)tileRight, (u16)tileTop);
	if (tile & 0x4000000) {
		contact |= 0x10000;
		if (tile >= 0x4000002) {
			self->onLedge = 1;
		}
	}
	tile = func_ov000_020a9cf4((u16)tileRight, (u16)tileBottom);
	if (tile & 0x4000000) {
		contact |= 0x40000;
		if (tile >= 0x4000002) {
			self->onLedge = 1;
		}
	}
	return contact;
}

// Updates the collider of a player
extern "C" u32 func_ov000_020a92c0(CollisionManagerImpl *self, PlayerActor *player)
{
	s32 x;
	s32 height;
	s32 y;
	u32 corners;
	u32 sides;
	s32 width;
	self->_b1 = -1;
	u32 contact = 0;
	self->_b0 = 0;
	self->_a8 &= ~2;
	if (data_02088bd8 - data_ov000_020cab14 > 1) {
		self->previousX = player->lastPosition.x;
		self->previousY = player->lastPosition.y;
	}
	self->_74 = self->position->x - self->previousX;
	self->_78 = self->position->y - self->previousY;
	if (self->_78 > 0) {
		if (self->_78 < 0x1000) {
			self->_78 = 0x1000;
		}
	} else {
		if (self->_78 > -0x1000) {
			self->_78 = -0x1000;
		}
	}
	self->angle = 0;
	contact |= func_ov000_020a9a58(self, player);
	contact |= func_ov000_020a94c8(self, player);
	if ((self->result & 3) && self->platform != NULL) {
		sides = 0;
		if (self->velocity->y > 0) {
			sides |= 1;
		}
		if (!func_0201d7a0(self->platform, contact & 8000, sides, 0)) {
			self->result &= ~0x400;
		}
	}
	self->onLedge = 0;
	height = self->body->b;
	width = self->body->c;
	if (self->body->a >= height) {
		height = self->body->a;
	}
	y = self->position->y;
	x = self->position->x;
	s32 top = y + height;
	corners = func_ov000_020a91dc(self, top, y + 0x1000, x + width, x - (width + 0x1000));
	if ((u8)(self->_a8 & 1) && corners && self->velocity->y > 0 && !(corners & 0x30000)) {
		self->position->y = -(((0xf000 - top) & ~0xffff) + height);
		corners |= 0x30000;
	}
	contact |= corners;
	self->result &= ~0xf0000;
	self->result |= corners;
	self->previousX = self->position->x;
	self->previousY = self->position->y;
	func_ov000_020a489c();
	return contact;
}

// Updates the floor and the ceiling of a player
extern "C" u32 func_ov000_020a9a58(CollisionManagerImpl *self, PlayerActor *player)
{
	u32 contact = 0;
	u32 mode = 0;
	if (player->hasPowerup(POWERUP_MEGA)) {
		mode = 1;
	}
	u32 ground = func_01fff93c(self, mode);
	contact |= ground;
	if (self->_34 != NULL && (player->_778 & 0x800000)) {
		self->_34->_6a |= 1;
	}
	if (self->platform != NULL) {
		u8 sides = self->platform->sides;
		if (self->velocity->y > 0) {
			sides |= 1;
		}
		if (func_0201d834(self->platform, ground, sides, mode) && !(sides & 1)) {
			self->result |= 0x400;
			contact |= 0x400;
			if (self->platform->kind == 4) {
				contact |= 0x4000800;
				self->result |= 0x4000800;
			}
			if (func_ov000_020a805c(self)) {
				contact |= 0x200;
				self->result |= 0x200;
			}
			PlatformObject *object = func_0201d940(self->platform);
			if (object) {
				if (player->_778 & 0x800000) {
					object->_54 |= 1;
				}
				if (object->groundType) {
					func_ov000_020aaba8(self, object->groundType << 12);
				}
				if ((u16)(object->flags & 0x200)) {
					contact &= ~0x600;
					self->result &= ~0x600;
				}
			}
		}
	}
	if (!(self->result & 8000)) {
		contact |= 0x800000;
		TileSensor *sensor = self->bottom;
		s32 right = sensor->b;
		s32 y = sensor->c;
		s32 left;
		if (sensor->a < right) {
			left = sensor->a;
		} else {
			left = right;
			right = sensor->a;
		}
		for (; left < right; left += 0x10000) {
			if (func_ov000_020a9cf4(toTile(self->position->x + left), toTile(-(self->position->y + y))) != 0xa000) {
				contact &= ~0x800000;
			}
		}
		if (func_ov000_020a9cf4(toTile(self->position->x + right), toTile(-(self->position->y + y))) != 0xa000) {
			contact &= ~0x800000;
		}
	}
	u32 flags = contact & ~0x400;
	if (player->hasPowerup(POWERUP_MINI)) {
		flags &= ~0x1000;
	}
	return contact | ((CollisionManager *)self)->func_ov000_020aa990(flags);
}

extern "C" u32 func_ov000_020a9c8c(CollisionManagerImpl *self)
{
	u32 contact = 0;
	self->_b1 = -1;
	self->_74 = 0;
	self->_78 = 0;
	contact |= func_01fff93c(self, 0);
	if (self->platform != NULL && func_0201d834(self->platform, contact, 0, 0)) {
		contact |= 0x400;
		self->result |= 0x400;
	}
	return contact;
}

extern "C" u32 func_ov000_020a9cf4(u16 x, u16 y)
{
	return ((StageLayout *)data_ov000_020cad40)->func_ov000_020af8f0((u16)(x & (data_02085aa4 >> 12)), y, data_02085a7c);
}

// Whether the tile is not the one tested just before
extern "C" BOOL func_ov000_020a9d3c(void *self, u32 x, u32 y)
{
	if (data_ov000_020cab0c != (u16)(x & 0xfff0) || data_ov000_020cab10 != (u16)(y & 0xfff0)) {
		data_ov000_020cab0c = x & 0xfff0;
		data_ov000_020cab10 = y & 0xfff0;
		return TRUE;
	}
	return FALSE;
}

// Keeps the ceiling tile that has the best priority
extern "C" void func_ov000_020a9da4(CollisionManagerImpl *self, u32 tile)
{
	tile &= 0xf0ff;
	u8 priority = data_ov000_020c2598[tile >> 12];
	if (self->topPriority > priority) {
		self->topPriority = priority;
		self->topTile = tile;
	}
}

// Follows a sloped ceiling
extern "C" u32 func_ov000_020a9dd0(CollisionManagerImpl *self, u32 flags)
{
	u32 kind;
	s32 below;
	s32 tileX;
	u32 tile;
	s32 tileY;
	s32 top;
	s32 height;
	s32 y;
	s32 x;
	u32 contact = 0;
	Vec3_32 *position = self->position;
	y = position->y;
	x = position->x;
	tileY = -y;
	switch (self->top->flags & 1) {
	case 0:
		tileY -= self->top->b;
		break;
	case 1:
		tileY -= self->top->c;
		break;
	}
	tileX = x >> 12;
	top = tileY;
	tile = func_ov000_020a9cf4((u16)tileX, toTile(tileY));
	if (tile & 0x400000) {
		if ((tile & 0x4000ff) == 0x40000a) {
			below = (tileY + 0x1000) & ~0xffff;
			u32 next = func_ov000_020a9cf4((u16)tileX, toTile(below));
			if (next & 0x400000) {
				tile = next;
				tileY = below;
			}
		}
		kind = tile & 0xff;
		height = data_ov000_020c28f4[kind].offset + _FixedMul(x & 0xffff, data_ov000_020c28f4[kind].slope);
		height = (tileY & ~0xffff) + height + 1;
		self->position->y = y + (top - height);
		self->topSlope = kind;
		contact = 0x4000;
		if (tile == 0x40000a) {
			contact = 0x2000;
		}
		func_ov000_020a9da4(self, tile);
	}
	return contact;
}

// Tests a sloped ceiling
extern "C" u32 func_ov000_020a9f28(CollisionManagerImpl *self, u32 flags)
{
	s32 tileX;
	s32 y;
	Vec3_32 *position;
	s32 x;
	u32 contact;
	u32 kind;
	s32 tileY;
	u32 tile;
	u32 next;
	s32 below;
	contact = 0;
	position = self->position;
	y = position->y;
	x = position->x;
	tileY = -y;
	switch (self->top->flags & 1) {
	case 0:
		tileY -= self->top->b;
		break;
	case 1:
		tileY -= self->top->c;
		break;
	}
	tileX = x >> 12;
	tile = func_ov000_020a9cf4((u16)tileX, toTile(tileY));
	if (tile & 0x400000) {
		if ((tile & 0x4000ff) == 0x40000a) {
			below = (tileY + 0x1000) & ~0xffff;
			next = func_ov000_020a9cf4((u16)tileX, toTile(below));
			if (next & 0x400000) {
				tile = next;
				tileY = below;
			}
		}
		kind = tile & 0xff;
		s32 height = data_ov000_020c2abc[kind].offset + _FixedMul(x & 0xffff, data_ov000_020c2abc[kind].slope);
		if ((tileY & 0xffff) <= height - 1) {
			if (!(flags & 0xc0000000)) {
				height = (tileY & ~0xffff) + height + 1;
				self->position->y = y + (tileY - height);
				self->topSlope = kind;
			}
			contact = 0x4000;
			if (tile == 0x40000a) {
				contact = 0x2000;
			}
			func_ov000_020a9da4(self, tile);
		}
	}
	return contact;
}

// Moves the collider out of the ceiling
extern "C" void func_ov000_020aa09c(CollisionManagerImpl *self, u32 contact, s32 offset, u32 flags)
{
	s32 tileY = -(self->position->y + offset);
	if (flags & 0xc0000000) {
		return;
	}
	if (contact & 0x8000) {
		s32 y = -self->position->y;
		s32 gap = 0x7000 - (tileY & 0x7000);
		if (gap > 0) {
			y = (y + gap) & ~0xfff;
		}
		self->position->y = -y;
	} else if (contact) {
		s32 y = -self->position->y;
		s32 gap = 0xf000 - (tileY & 0xf000);
		if (gap > 0) {
			y = (y + gap) & ~0xfff;
		}
		self->position->y = -y;
	}
}

static inline BOOL isBreakable(u32 tile, u32 flags)
{
	if (!(tile & 0x100000)) {
		return FALSE;
	}
	if (!(flags & 0x2000000)) {
		return FALSE;
	}
	if ((tile & 0x100) && !(flags & 0x8000000)) {
		return FALSE;
	}
	return TRUE;
}

// Breaks or hits the block above the collider
extern "C" u32 func_ov000_020aa11c(CollisionManagerImpl *self, s32 x, s32 y, u32 flags, LastTile *last)
{
	s32 worldY = -(self->position->y + y);
	s32 worldX = self->position->x + x;
	u16 tileX = toTile(worldX);
	u16 tileY = toTile(worldY);
	s32 blockX = (tileX & 0xfff0) << 12;
	s32 blockY = -((tileY & 0xfff0) << 12);
	u32 contact = 0;
	if (func_ov000_020a9d3c(self, tileX, tileY)) {
		u32 tile = func_ov000_020a9cf4(tileX, tileY);
		if (data_ov000_020cab18) {
			if (tile & 0x40000) {
				tile &= ~0x10000;
			}
			tile &= ~0x1c0000;
		}
		Vec3_32 position(tileX << 12, -(tileY << 12), 0);
		BOOL inside = FALSE;
		if (tile & 0x20000000) {
			if (self->velocity->y > 0 && (tileY & 0xf) >= 8) {
				inside = TRUE;
			}
		} else {
			inside = TRUE;
		}
		if (inside) {
			if (tile & 0x40000) {
				if (flags & 0x400000) {
					s32 type = ((CollisionManager *)self)->func_ov000_020a6ca8();
					StageEntity::func_ov000_0209e7d0(blockX, blockY, tile & 0x3f, 0, 2, 0, self->playerId, type);
					contact |= 0x80002000;
				}
			} else if (tile & 0x100000) {
				if (isBreakable(tile, flags)) {
					s32 type = ((CollisionManager *)self)->func_ov000_020a6ca8();
					if (StageEntity::func_ov000_0209e7d0(blockX, blockY, tile & 0xff, 1, 2, 0, self->playerId, type)) {
						contact |= 0x80000000;
					} else {
						contact |= 0x100000;
					}
					if (flags & 0x4000000) {
						func_02012398(376, &position);
					}
				} else if (flags & 0x1000000) {
					s32 type = ((CollisionManager *)self)->func_ov000_020a6ca8();
					StageEntity::func_ov000_0209e7d0(blockX, blockY, tile & 0xff, 1, 2, 1, self->playerId, type);
					contact |= 0x80000000;
				}
			}
		}
	}
	if (last != NULL && last->tile != 0) {
		if (last->tile & 0x40000) {
			s32 type = ((CollisionManager *)self)->func_ov000_020a6ca8();
			StageEntity::func_ov000_0209e7d0(last->x, last->y, last->tile & 0xc3f, 0, 2, 0, self->playerId, type);
		}
		last->tile = 0;
	}
	return contact;
}

// Tests a point of the ceiling
extern "C" u32 func_ov000_020aa3c4(CollisionManagerImpl *self, s32 x, s32 y, u32 flags)
{
	s32 worldY = -(self->position->y + y);
	s32 worldX = self->position->x + x;
	u16 tileX = toTile(worldX);
	u16 tileY = toTile(worldY);
	s32 blockX = (tileX & 0xfff0) << 12;
	s32 blockY = -((tileY & 0xfff0) << 12);
	u32 contact = 0;
	if (func_ov000_020a9d3c(self, tileX, tileY)) {
		u32 tile = func_ov000_020a9cf4(tileX, tileY);
		if (data_ov000_020cab18) {
			if (tile & 0x40000) {
				tile &= ~0x10000;
			}
			tile &= ~0x1c0000;
		}
		Vec3_32 position(blockX + 0x8000, blockY - 0x8000, 0);
		if (tile >= 40 && tile < 43) {
			if (flags & 0x200000) {
				getLayout()->func_ov000_020ae638(tile, tileX, tileY);
			}
		} else if (tile & 0x20000) {
			if (flags & 0x100000) {
				func_ov000_020aad48(self, tileX, tileY, tile, &position);
			} else if (flags & 0x80000) {
				StageEntity::func_ov000_0209e5a8(blockX, blockY, self->playerId);
			}
		} else {
			if ((tile & 0x10000000) && ((tile & 4) || (tile & 3) == 3)) {
				self->_b0 |= 2;
				s8 kind = tile & 0xff;
				if (self->_b1 < kind) {
					self->_b1 = kind;
				}
			} else if (tile & 0x48990000) {
				self->_b0 |= 0x80;
			}
			if ((flags & 0x2000) && (tile & 0x1c0000) && (!(tile & 0x20000000) || self->velocity->y > 0)) {
				u32 mode = 1;
				if (tile & 0x40000) {
					mode = 0;
				}
				if (tile & 0x80000) {
					mode = 2;
				}
				s32 type = ((CollisionManager *)self)->func_ov000_020a6ca8();
				StageEntity::func_ov000_0209e660(blockX, blockY, tile & 0xff, mode, 2, self->playerId, type);
				if (((CollisionManager *)self)->func_ov000_020a6ca8() == 1) {
					func_020200d4(self->playerId, 10);
				}
				if (flags & 0x4000000) {
					func_02012398(376, &position);
				}
				contact |= 0x100000;
			} else if (tile & 0x48990000) {
				if (tile & 0x140000) {
					contact |= 0x80000000;
				}
				if (tile & 0x100000) {
					if (flags & 0x10000000) {
						tile = 0;
					}
				} else if ((tile & 0x1000000) && (flags & 0x1800)) {
					func_ov000_020a5b28(tile, tileX, tileY, 3, self->playerId);
				}
				if (!(tile & 0x20000000) || self->velocity->y > 0) {
					if (tile != 0 && (tile & 0x8000000)) {
						if ((tile & 0xf) & (1 << (((tileX & 8) >> 3) + ((tileY & 8) >> 2)))) {
							contact |= 0x8000;
							func_ov000_020a9da4(self, tile);
						}
					} else {
						contact |= 0x2000;
						func_ov000_020a9da4(self, tile);
					}
				}
			}
		}
	}
	return contact;
}

// Tests the ceiling along a horizontal sensor
extern "C" u32 func_ov000_020aa6e0(CollisionManagerImpl *self, TileSensor *sensor, u32 flags)
{
	LastTile hit;
	s32 right = sensor->b;
	s32 left;
	if (sensor->a < right) {
		left = sensor->a;
	} else {
		left = right;
		right = sensor->a;
	}
	s32 y = sensor->c;
	s32 solid = 0;
	u32 contact = 0;
	s32 broken = 0;
	s32 x;
	for (x = left; x < right; x += 0x10000) {
		contact |= func_ov000_020aa3c4(self, x, y, flags);
		if (contact & 0x100000) {
			broken++;
		}
		if (contact & 0xe000) {
			solid++;
		}
	}
	contact |= func_ov000_020aa3c4(self, right, y, flags);
	if (contact & 0x100000) {
		broken++;
	}
	if (contact & 0xe000) {
		solid++;
	}
	data_ov000_020cab0c = 0xffff;
	data_ov000_020cab10 = 0xffff;
	if (contact & 0x80000000) {
		left -= 0x1000;
		right += 0x1000;
		contact &= ~0x80000000;
	}
	y = sensor->c;
	hit.tile = 0;
	for (x = left; x < right; x += 0x10000) {
		contact |= func_ov000_020aa11c(self, x, y, flags, &hit);
		if (contact & 0x100000) {
			broken++;
		}
	}
	contact |= func_ov000_020aa11c(self, right, y, flags, &hit);
	if (contact & 0x100000) {
		broken++;
	}
	if (hit.tile != 0 && (hit.tile & 0x40000)) {
		s32 type = ((CollisionManager *)self)->func_ov000_020a6ca8();
		StageEntity::func_ov000_0209e7d0(hit.x, hit.y, hit.tile & 0xc3f, 0, 2, 0, self->playerId, type);
	}
	func_ov000_020aa09c(self, contact, y, flags);
	if (solid != broken) {
		contact &= ~0x100000;
	}
	return contact;
}

extern "C" u32 func_ov000_020aa8ac(CollisionManagerImpl *self, TileSensor *sensor, u32 flags)
{
	LastTile hit;
	u32 contact = func_ov000_020aa3c4(self, sensor->a, sensor->b, flags) & ~0x80000000;
	data_ov000_020cab10 = 0xffff;
	data_ov000_020cab0c = 0xffff;
	hit.tile = 0;
	contact |= func_ov000_020aa11c(self, sensor->a, sensor->b, flags, &hit);
	if (hit.tile != 0 && (hit.tile & 0x40000)) {
		s32 type = ((CollisionManager *)self)->func_ov000_020a6ca8();
		StageEntity::func_ov000_0209e7d0(hit.x, hit.y, hit.tile & 0xc3f, 0, 2, 0, self->playerId, type);
	}
	func_ov000_020aa09c(self, contact, sensor->b, flags);
	return contact;
}

// Conveyor belt, faster when the switch is on
extern "C" void func_ov000_020aaae4(CollisionManagerImpl *self)
{
	if (self->bottom->flags & 0x10000) {
		return;
	}
	if (self->_84 & 1) {
		self->_58 = -0x1000;
	} else {
		self->_58 = -0x800;
	}
}

// Conveyor belt, faster when the switch is on
extern "C" void func_ov000_020aab18(CollisionManagerImpl *self)
{
	if (self->bottom->flags & 0x10000) {
		return;
	}
	if (self->_84 & 1) {
		self->_58 = 0x1000;
	} else {
		self->_58 = 0x800;
	}
}

// Quicksand
extern "C" void func_ov000_020aab44(CollisionManagerImpl *self)
{
	if (self->bottom->flags & 0x20000) {
		return;
	}
	if (self->velocity->y <= 0) {
		self->_5c = -864;
	}
}

extern "C" void func_ov000_020aab70()
{
}

extern "C" BOOL func_ov000_020aab74(CollisionManagerImpl *self, u32 type)
{
	u32 tile = (type << 12) & 0xf0ff;
	self->bottomPriority = data_ov000_020c2598[tile >> 12];
	self->bottomTile = tile;
	return self->bottomPriority != 4 ? TRUE : FALSE;
}

// Keeps the floor tile that has the best priority
extern "C" BOOL func_ov000_020aaba8(CollisionManagerImpl *self, u32 tile)
{
	tile &= 0xf0ff;
	u8 priority = data_ov000_020c2598[tile >> 12];
	if (self->bottomPriority > priority) {
		self->bottomPriority = priority;
		self->bottomTile = tile;
	}
	if (self->bottomPriority == 4) {
		return FALSE;
	}
	return TRUE;
}

extern "C" void func_ov000_020aabe4(CollisionManagerImpl *self, s32 tile)
{
	func_ov000_020aaba8(self, (tile & 0xf000) == 0x7000 ? (tile & ~0xf000) : tile);
}

// Whether the collider slides on a slope
extern "C" u32 func_ov000_020aabfc(CollisionManagerImpl *self, u32 kind, u32 contact)
{
	u8 slope = kind;
	s32 speed = self->velocity->x;
	u8 left = 0;
	if (speed < 0) {
		left = 1;
	}
	if (self->result & 0x200) {
		if ((contact & 0x8000) && self->_b2 == 1 && left == self->_b3) {
			if (self->_9b == 7) {
				return 0x8000000;
			}
			if (func_ov000_020a7f7c(self, left, slope) != 1) {
				return 0x100;
			}
		}
		return 0;
	}
	if (data_ov000_020c25ac[slope] != 4) {
		return 0;
	}
	if (speed < 0) {
		speed = -speed;
	}
	if (speed <= 0x1800) {
		return 0;
	}
	if (left) {
		if (data_ov000_020c25c0[slope] == 0) {
			return 0;
		}
	} else {
		if (data_ov000_020c25c0[slope] == 1) {
			return 0;
		}
	}
	return 0x100;
}

// Sparkles of a coin taken
extern "C" void func_ov000_020aad00(Vec3_32 *position, u32 tile)
{
	if (tile == 0x20004) {
		func_02022b64(149, position);
	} else {
		func_020222ec(position->x, position->y, position->z);
	}
}

// Takes a coin of the tilemap
extern "C" void func_ov000_020aad48(CollisionManagerImpl *self, u16 x, u16 y, u32 tile, Vec3_32 *position)
{
	if (data_02085a84 ? TRUE : FALSE) {
		s32 player = self->playerId;
		StageEntity::func_ov000_0209aad0(position, func_0202040c(player), player);
	}
	func_02020354(self->playerId);
	func_02020300(self->playerId, 100);
	if (tile) {
		getLayout()->setTile(x, y, 0, 0);
	}
	func_ov000_020aad00(position, tile);
	func_02012398(364, position);
}

// Position of the side sensor: x, then the lowest and highest y
extern "C" BOOL func_ov000_020aadf8(CollisionManagerImpl *self, Vec3_32 *out, s32 flipped)
{
	if (self->side != NULL) {
		switch (self->side->flags & 1) {
		case 0:
			out->x = self->side->a;
			out->y = self->side->b;
			out->z = self->side->b;
			break;
		case 1:
			out->x = self->side->c;
			if (self->side->a < self->side->b) {
				out->y = self->side->a;
				out->z = self->side->b;
			} else {
				out->y = self->side->b;
				out->z = self->side->a;
			}
			break;
		}
		if (flipped) {
			out->x = -0x1000 - out->x;
		}
		return TRUE;
	}
	return FALSE;
}

// Position of the top sensor: lowest and highest x, then y
extern "C" BOOL func_ov000_020aaea0(CollisionManagerImpl *self, Vec3_32 *out)
{
	if (self->top != NULL) {
		switch (self->top->flags & 1) {
		case 0:
			out->x = self->top->a;
			out->y = self->top->a;
			out->z = self->top->b;
			break;
		case 1:
			if (self->top->a < self->top->b) {
				out->x = self->top->a;
				out->y = self->top->b;
			} else {
				out->x = self->top->b;
				out->y = self->top->a;
			}
			out->z = self->top->c;
			break;
		}
		return TRUE;
	}
	return FALSE;
}

// Position of the bottom sensor: lowest and highest x, then y
extern "C" BOOL func_ov000_020aaf30(CollisionManagerImpl *self, Vec3_32 *out)
{
	if (self->bottom != NULL) {
		switch (self->bottom->flags & 1) {
		case 0:
			out->x = self->bottom->a;
			out->y = self->bottom->a;
			out->z = self->bottom->b;
			break;
		case 1:
			if (self->bottom->a < self->bottom->b) {
				out->x = self->bottom->a;
				out->y = self->bottom->b;
			} else {
				out->x = self->bottom->b;
				out->y = self->bottom->a;
			}
			out->z = self->bottom->c;
			break;
		}
		return TRUE;
	}
	return FALSE;
}

// Initializes a collider without actor
extern "C" void func_ov000_020aafc0(CollisionManagerImpl *self, Vec3_32 *position, Vec3_32 *velocity, s8 *playerId, TileSensor *bottom, TileSensor *top, TileSensor *side, TileSensor *body)
{
	self->owner = NULL;
	self->bottom = bottom;
	self->top = top;
	self->side = side;
	self->body = body;
	self->position = position;
	self->velocity = velocity;
	self->playerIdSource = playerId;
	self->playerId = *self->playerIdSource;
}

void CollisionManager::func_ov000_020ab010(Base *owner, void *bottom, void *top, void *side, u32 arg)
{
	CollisionManagerImpl *self = getImpl(this);
	self->owner = (StageEntity *)owner;
	self->bottom = (TileSensor *)bottom;
	self->top = (TileSensor *)top;
	self->side = (TileSensor *)side;
	self->body = (TileSensor *)arg;
	self->position = &((StageEntity *)owner)->position;
	self->velocity = &((StageEntity *)owner)->velocity;
	self->playerIdSource = &((StageEntity *)owner)->linked_player;
	self->playerId = *self->playerIdSource;
}

extern "C" void func_ov000_020ab05c(CollisionManagerImpl *self)
{
	self->result = 0;
	self->_80 = 0;
	self->bottomSlope = 10;
	self->topSlope = 10;
	self->_b2 = 2;
	self->bottomPriority = 3;
	self->topPriority = 3;
	self->sidePriority[0] = 3;
	self->sidePriority[1] = 3;
	self->_b0 = 0;
	self->_af = 0;
	self->_b4 = 0;
	self->_b5 = 0;
	self->_58 = 0;
	self->_5c = 0;
	self->_60 = 0;
}

extern "C" void func_ov000_020ab0b0(CollisionManagerImpl *self)
{
	self->bottom = NULL;
	self->top = NULL;
	self->side = NULL;
	self->playerId = -1;
	func_ov000_020ab05c(self);
}

CollisionManager::~CollisionManager()
{
}

CollisionManager::CollisionManager()
{
	func_ov000_020ab0b0((CollisionManagerImpl *)this);
	this->__1 = NULL;
	data_ov000_020cab18 = 0;
}
