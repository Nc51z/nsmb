#pragma once
#include "../StageEntity.hpp"

class Object304_Unknown
{
	u8 _pad0[0xd8];

      public:
	Object304_Unknown();
	~Object304_Unknown();
};

// MainProfileTable slot 304  |  ov052  |  profile @ 0x0215c67c
class Unk_ov052_02159464 {
public:
	u8 _pad_000[0x16];
	u8 _016; // 0x016
	u8 _017; // 0x017
	u8 _pad_018[0x14];

	bool func_ov052_02159858();
};

class Unk_ov052_02159c6c {
public:
	u8 _pad_000[0x8];
	s16 _008; // 0x008
	u8 _pad_00a[0x2];
	u8 _00c; // 0x00c
	u8 _pad_00d[0x3];

	void func_ov052_02159db4();
	void func_ov052_02159e10();
	bool func_ov052_02159eb0(s32);
};

class Unk_ov052_0215a170 {
public:
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	u8 _pad_00c[0x70];
	s16 _07c[5]; // 0x07c
	s16 _086[5]; // 0x086
	s16 _090; // 0x090
	u8 _092; // 0x092
	u8 _pad_093[0x2];
	u8 _095; // 0x095
	u8 _096; // 0x096
	u8 _pad_097[0x5];

	void func_ov052_0215a170();
	void func_ov052_0215a2bc();
	void func_ov052_0215a3ac();
	void func_ov052_0215a438();
	bool func_ov052_0215a73c();
	bool func_ov052_0215a774(s32);
	void func_ov052_0215a914();
	void func_ov052_0215a8d0();
};

class Object304 : public Object
{
      public:
	Object304_Unknown _5c[2]; // 0x05c
	s32 winner;		  // 0x20c: player who won the match, or -1
	bool _210[2];		  // 0x210
	u8 _pad0[0x2];

	static void *create();
	Object304();
	inline ~Object304() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onUpdate();
	virtual s32 onRender();

	void func_ov052_0215ab08();
	bool func_ov052_0215aca0(s32);
	s32 func_ov052_0215ad34(s32, s32);

	void func_ov052_02159680(u32);
	void func_ov052_02159694(u32);
	void func_ov052_02159fcc();
	void func_ov052_02159fd0();
	void func_ov052_0215aa00();
	void func_ov052_0215aa50();
	void func_ov052_0215aa54();
	bool func_ov052_02159a68(s32, u32);
};

extern ObjectProfile Object304_Profile;
