#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 303  |  ov000  |  profile @ 0x020c9388
struct StageLayout_5d0 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	s32 _10; // 0x10
	s32 _14; // 0x14
	u8 _pad_18[0x8];
	s32 _20; // 0x20
	u8 _pad_24[0x2];
	u16 _26; // 0x26
	u8 _pad_28[0x3];
	u8 _2b; // 0x2b
	u8 _pad_2c[0x10];
};
NTR_SIZE_GUARD(StageLayout_5d0, 0x3c);

struct StageLayout_638 {
	u16 _00; // 0x00
	u16 _02; // 0x02
	s32 _04; // 0x04
	u16 _08; // 0x08
	u16 _0a; // 0x0a
	u16 _0c; // 0x0c
	u8 _pad_0e[0x2];
};
NTR_SIZE_GUARD(StageLayout_638, 0x10);

struct StageLayout_658 {
	u16 _00; // 0x00
	u16 _02; // 0x02
	s32 _04; // 0x04
	u16 _08; // 0x08
	u16 _0a; // 0x0a
	u16 _0c; // 0x0c
	u8 _pad_0e[0x2];
};
NTR_SIZE_GUARD(StageLayout_658, 0x10);

// Speed and origin of a background layer for one player
struct ScrollLayer {
	u16 _00; // 0x00, file or 0xff00
	u16 speedX; // 0x02, index in the table of speeds
	u16 speedY; // 0x04
	u8 _pad_06[0x2];
	s32 offsetY; // 0x08
};
NTR_SIZE_GUARD(ScrollLayer, 0xc);

// Tile that breaks after a delay
struct DelayedBreak {
	u16 x;
	u16 y;
	u16 timer;
	u16 tile;
};
NTR_SIZE_GUARD(DelayedBreak, 0x8);

class Unk_ov010_020f4724 {
public:
	u8 _pad_004[0xe18];

	Unk_ov010_020f4724();
	virtual ~Unk_ov010_020f4724();
};
NTR_SIZE_GUARD(Unk_ov010_020f4724, 0xe1c);

struct StageLayout_4f2 {
	u16 frame; // 0x00
	u16 timer; // 0x02
};

class StageLayoutBase : public Object {
public:
	u8 _pad_05c[0x8];
	u8 blocks[0x200];	 // 0x064, tileset block of each 256x256 square of the map
	u8 _264[0x200];		 // 0x264
	u16 blockCount;		 // 0x464
	u16 _466;		 // 0x466
	u16 _468;		 // 0x468
	u16 _46a;		 // 0x46a
	u16 loadedLeft;		 // 0x46c
	u16 loadedRight;	 // 0x46e
	u16 wrapMask;		 // 0x470
	u8 _pad_472[0x6];
	u8 _478[2];		 // 0x478, index of the group of areas
	u8 _pad_47a[0x2];
	ScrollLayer _47c[2];	 // 0x47c
	ScrollLayer _494[2];	 // 0x494
	ScrollLayer _4ac[2];	 // 0x4ac
	u16 _4c4;
	u16 _4c6;		 // 0x4c6
	u8 _4c8;		 // 0x4c8
	u8 _pad_4c9[0x1];
	u16 _4ca;		 // 0x4ca, last frame of the animated tiles
	u8 _pad_4cc[0x2];
	u16 _4ce;		 // 0x4ce
	u16 _4d0;		 // 0x4d0
	u16 _4d2;		 // 0x4d2, step of the animated tiles
	u16 _4d4;		 // 0x4d4
	u16 _4d6;		 // 0x4d6
	u16 _4d8;		 // 0x4d8
	u8 _pad_4da[0x4];
	u16 _4de; // 0x4de
	u16 _4e0; // 0x4e0
	u16 _4e2; // 0x4e2
	u16 _4e4; // 0x4e4
	u16 _4e6; // 0x4e6
	u16 _4e8; // 0x4e8
	u16 _4ea; // 0x4ea
	u16 _4ec; // 0x4ec
	u16 _4ee; // 0x4ee
	u16 _4f0; // 0x4f0
	StageLayout_4f2 _4f2[4]; // 0x4f2
	u8 _pad_502[0x2a];
	u8 _52c; // 0x52c
	u8 _52d; // 0x52d
	u8 _pad_52e[0x2];
	s32 _530; // 0x530
	u8 _pad_534[0x30];
	s32 _564[6]; // 0x564
	s32 _57c[2]; // 0x57c, lowest position of the camera
	u8 _pad_584[0x28];
	s32 _5ac[9]; // 0x5ac
	StageLayout_5d0 _5d0[1]; // 0x5d0
	u8 _pad_60c[0x2c];
	StageLayout_638 _638[2]; // 0x638
	StageLayout_658 _658[4]; // 0x658
	s32 _698[2][4]; // 0x698
	DelayedBreak delayedBreaks[64]; // 0x6b8
	u16 nextDelayedBreak; // 0x8b8
	u8 _pad_8ba[0x302];
	Unk_ov010_020f4724 _bbc; // 0xbbc

	StageLayoutBase();
	virtual ~StageLayoutBase() {}
};

struct StageLayout_71f0 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u8 _pad_08[0x4];
	s32 _0c; // 0x0c
	u8 _10; // 0x10
	u8 _11; // 0x11
	u8 _pad_12[0x2];
};
NTR_SIZE_GUARD(StageLayout_71f0, 0x14);

struct StageLayout_7244 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u8 _pad_08[0x20];
};
NTR_SIZE_GUARD(StageLayout_7244, 0x28);

// Area where the scroll speed changes
struct StageLayout_76d8 {
	s16 top; // 0x00
	s16 bottom; // 0x02
	s16 left; // 0x04
	s16 right; // 0x06
	s32 _08; // 0x08
	s32 _0c; // 0x0c, speed
	s32 _10; // 0x10, distance
};
NTR_SIZE_GUARD(StageLayout_76d8, 0x14);

struct LayoutArea {
	s32 _00;
	s32 _04;
	s32 _08;
	s32 _0c;
};

struct LayoutAreaEntry {
	LayoutArea area; // 0x00
	u8 _10; // 0x10
	u8 _pad_11[0x3];
};
NTR_SIZE_GUARD(LayoutAreaEntry, 0x14);

struct LayoutAreaGroup {
	s32 _00; // 0x00
	s32 _04; // 0x04
	LayoutArea area; // 0x08
	s32 _18; // 0x18
	LayoutAreaEntry entries[8]; // 0x1c
	u8 _bc; // 0xbc
	u8 count; // 0xbd
	u8 _pad_be[0x2];
};
NTR_SIZE_GUARD(LayoutAreaGroup, 0xc0);

struct LayoutAreaGroups {
	LayoutAreaGroup groups[4]; // 0x000
	u8 count; // 0x300
	u8 _pad_301[0x3];
};
NTR_SIZE_GUARD(LayoutAreaGroups, 0x304);

struct StageLayout_a864 {
	u8 _pad_00[0x4];
	s16 _04; // 0x04
	s16 _06; // 0x06
	u8 _pad_08[0x28];
};
NTR_SIZE_GUARD(StageLayout_a864, 0x30);

struct StageLayout_a8f4 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	s32 _10; // 0x10, camera speed
};
NTR_SIZE_GUARD(StageLayout_a8f4, 0x14);

struct StageLayout_a93c {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	s32 _10; // 0x10

	inline void set(s32 a, s32 b)
	{
		this->_04 = a;
		this->_08 = b;
		this->_0c = a;
		this->_10 = b;
	}
};
NTR_SIZE_GUARD(StageLayout_a93c, 0x14);

// Area described by an object of the level, in pixels
struct ScrollArea {
	s16 top;
	s16 bottom;
	s16 left;
	s16 right;
	s32 rise;
	s32 slope;
};

// Tile being decoded: reads the map of the level
struct TileReader {
	u8 _pad_000[0xc00];
	u8 *data; // 0xc00
	u8 _pad_c04[0x6];
	u16 block; // 0xc0a
	u16 x;     // 0xc0c
	u16 y; // 0xc0e
	u16 tile; // 0xc10
	u8 _pad_c12[0xc];
	u16 offset; // 0xc1e, position inside the block
	u16 area;   // 0xc20
};

// Search of the tile under a point
struct TileQuery {
	u8 _pad_00[0xc];
	s16 top; // 0x0c
	s16 bottom; // 0x0e
	s16 left; // 0x10
	s16 right; // 0x12
	s16 x; // 0x14
	s16 y; // 0x16
	u8 _pad_18[0x2];
	u16 tile; // 0x1a
	u16 block; // 0x1c
};

struct TileCell {
	s16 _00[10];
	u16 _14;
};
NTR_SIZE_GUARD(TileCell, 0x16);

struct LayoutSlots {
	s32 position[4][2]; // 0x00
	s32 speed[4][2];    // 0x20
	u8 flags[4];        // 0x40
};
NTR_SIZE_GUARD(LayoutSlots, 0x44);

class StageLayout : public StageLayoutBase {
public:
	TileCell cells[16][4][16]; // 0x19d8
	s32 _71d8[2]; // 0x71d8
	u8 _pad_71e0[0x10];
	StageLayout_71f0 _71f0[2]; // 0x71f0
	u8 _pad_7218[0x2a];
	u8 _7242[2]; // 0x7242
	StageLayout_7244 _7244[2]; // 0x7244
	LayoutSlots slots[16]; // 0x7294
	u8 _pad_76d4[0x4];
	StageLayout_76d8 _76d8[16]; // 0x76d8
	u16 _7818; // 0x7818, number of areas
	u8 _pad_781a[0x2];
	s32 _781c[2]; // 0x781c
	LayoutAreaGroups _7824[16]; // 0x7824
	StageLayout_a864 _a864[2]; // 0xa864
	u8 _pad_a8c4[0x8];
	u8 *_a8cc; // 0xa8cc
	s32 _a8d0; // 0xa8d0
	s32 _a8d4; // 0xa8d4
	s32 _a8d8; // 0xa8d8
	s32 _a8dc; // 0xa8dc
	s32 _a8e0; // 0xa8e0
	s32 _a8e4; // 0xa8e4
	u16 _a8e8; // 0xa8e8
	u16 _a8ea; // 0xa8ea
	u8 _a8ec; // 0xa8ec
	u8 _pad_a8ed[0x7];
	StageLayout_a8f4 _a8f4[2]; // 0xa8f4
	s32 _a91c[2]; // 0xa91c
	u8 _pad_a924[0x8];
	s32 _a92c[2]; // 0xa92c
	u8 _pad_a934[0x8];
	StageLayout_a93c _a93c; // 0xa93c
	
	static void *create();

	s32 func_ov000_020afc58(u32);
	s32 func_ov000_020afc9c(u32, u32);
	s32 func_ov000_020b05c4();
	s32 func_ov000_020b0600();
	void func_ov000_020b163c(u32);
	s32 func_ov000_020b5ac8(u32);
	void func_ov000_020b7264();
	bool func_ov000_020bb430();
	void func_ov000_020bb460();
	void func_ov000_020af0cc(u32);
	void func_ov000_020aef4c(u32);

	void func_ov000_020acf50(s32 position, u32 side);
	void func_ov000_020ad594(Vec3_32 *offset);
	void func_ov000_020ad65c();
	void func_ov000_020ae384();
	void func_ov000_020ae638(u32 type, u16 x, u16 y);
	u16 func_ov000_020afb68(u16 tile, u16 type);
	void func_ov000_020b04c4();
	void func_ov000_020b0ea4(u32 player);
	void func_ov000_020b10b4(Vec3_32 *position, u32 player);
	void func_ov000_020b1d6c(u32 player, u16 type);
	void func_ov000_020b5cc4(u32, u32 player);
	void func_ov000_020b5e8c(u32, u32 player);
	bool func_ov000_020b61b8(u32 player);
	bool func_ov000_020b62c8(u32 player);
	void func_ov000_020b659c();
	void func_ov000_020b6a88();
	void func_ov000_020b7194();
	void func_ov000_020b73d4();
	void func_ov000_020b7764();
	void func_ov000_020b784c();
	s32 func_ov000_020b9820(s32 y, u32 player);
	void func_ov000_020bce40(u32 tileset);
	void func_ov000_020bcfc4();
	bool func_ov000_020ad01c(u32);
	s32 func_ov000_020ae4e0(s32 value, s32 target, s32 step);
	void func_ov000_020aeef4();
	u8 *func_ov000_020b02bc(u32 x, u32 y);
	u8 func_ov000_020b0308(u16 x, u16 y);
	void func_ov000_020b0be4(u16 objectID);
	s32 func_ov000_020b303c(s32 value, s32 target, s32 step);
	u8 func_ov000_020b30e8(u16 x, u16 y);
	void func_ov000_020b5634(TileReader *reader, u32 offset);
	void func_ov000_020b566c(TileReader *reader, u32 item);
	void func_ov000_020b571c(TileReader *reader);
	void func_ov000_020b5778(TileReader *reader);
	void func_ov000_020b57c4(TileReader *reader);
	void func_ov000_020b5810(TileReader *reader);
	void func_ov000_020b585c(TileReader *reader);
	void func_ov000_020b58a8(TileReader *reader);
	void func_ov000_020b5930(TileReader *reader);
	void func_ov000_020b617c(u32 player);
	void func_ov000_020b84cc(u32 tileset);
	s32 func_ov000_020b8c54(u32 player);
	s32 func_ov000_020b8c74(u32 player);
	void func_ov000_020adadc(u32 player);
	void func_ov000_020ae454(u32 player);
	void func_ov000_020ae534();
	void func_ov000_020ae700();
	void setTile(u16 x, u16 y, u16 tile, u32 arg3); // changes a tile
	s32 func_ov000_020af8f0(u16 x, u16 y, u32 player);
	void func_ov000_020afa30(u16 tile);
	void func_ov000_020af96c();
	void func_ov000_020afd4c(u32, u32);
	void func_ov000_020b0678(u32 player);
	void func_ov000_020b099c();
	void func_ov000_020b2f98(TileQuery *query);
	void func_ov000_020b3078(u32 player);
	void func_ov000_020b35e4(u16 tile, u16 top, u16 bottom, u16 x);
	u8 func_ov000_020b3684(u16 x, u16 y);
	void func_ov000_020b3744();
	void func_ov000_020b63d8(u32 player);
	s32 func_ov000_020b9900(StageLayout_a864 *, s32, u32);
	void func_ov000_020b6924();
	void func_ov000_020b6e34();
	void func_ov000_020b76c4();
	void func_ov000_020b793c();
	void func_ov000_020b7f28();
	void func_ov000_020b7fe4();
	void func_ov000_020b8364(u32 frame);
	void func_ov000_020b9e10(s32 position, s32 *area, u32 player);
	void func_ov000_020b54f4(TileReader *reader);
	void func_ov000_020b2300(TileCell *cell, u8 i, u8 j);
	void func_ov000_020afe68(u16 x, u16 y, u16 mapX);
	void func_ov000_020b668c();
	void func_ov000_020b597c(TileReader *reader);
	void func_ov000_020b0acc(u32 player);
	void func_ov000_020b75b4();
	void func_ov000_020b72a4();
	void func_ov000_020b74a4();
	void func_ov000_020b1f6c();
	void func_ov000_020b6494(u32 player);
	void func_ov000_020b807c();
	s32 func_ov000_020ba1b4(StageLayout_a864 *area, s32 position, u32 player);
	void func_ov000_020b8780(s32 x, s32 y, u32 player);
	u16 func_ov000_020b8838(s32 x, s32 y);
	s32 func_ov000_020b8bdc(u32 player);
	void func_ov000_020b8ca8(s32 x, s32 y, Vec3_32 *out, StageLayout_a864 *origin);
	void func_ov000_020b8f70(u32 player);
	void func_ov000_020b8fe8(u32 player);
	void func_ov000_020b9064(u32 player);
	void func_ov000_020b90dc(u32 player);
	void func_ov000_020b99f8(Vec3_32 *position, u32 player);
	void func_ov000_020ba604(u32 player);
	void func_ov000_020ba67c(u32 player);
	void func_ov000_020ba6f8(u32 player);
	void func_ov000_020ba770(u32 player);
	void func_ov000_020ba7ec(u32 player);
	void func_ov000_020ba89c(u32 player);
	void func_ov000_020bae04(s32 x);
	void func_ov000_020bae80(s32 x);
	void func_ov000_020bb390();
	void func_ov000_020bc800(u32 area);
	void func_ov000_020bcdbc(u32 tileset);
	void func_ov000_020bcf40(u32 tileset);
	void func_ov000_020af2dc();

	void func_ov000_020b0a38(u32);
	s32 func_ov000_020ae50c(s32 value, s32 step);

	void func_ov000_020b69d4();
};

extern ActorProfile StageLayout_Profile;

