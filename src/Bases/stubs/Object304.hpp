#pragma once
#include "../StageEntity.hpp"
#include "../UnkTypes.hpp"
#include "../../Vec.hpp"

class Object304_Unknown;

extern u8 data_ov052_0215be84[];
extern u8 data_ov052_0215be94[];

struct Unk_ov052_0215949c {
	const void *_000; // 0x000
	Vec2_32 _004;	  // 0x004
	Vec2_32 _010;	  // 0x010
	u8 _pad_01c[0xa]; // 0x01c
	u8 _026;	  // 0x026

	Unk_ov052_0215949c();
	inline ~Unk_ov052_0215949c() { this->_000 = data_ov052_0215be84; }
};

struct Unk_ov052_02159464_Data {
	const void *_000; // 0x000
	Vec2_32 _004;	  // 0x004
	Vec2_32 _010;	  // 0x010
	u8 _pad_01c[0xa]; // 0x01c
	u8 _026;	  // 0x026
	s32 _028;	  // 0x028

	Unk_ov052_02159464_Data();
	inline ~Unk_ov052_02159464_Data()
	{
		this->_000 = data_ov052_0215be94;
		this->_000 = data_ov052_0215be84;
	}
};

class Unk_ov052_0215aa28
{
      public:
	u8 _000; // 0x000
	u8 _001; // 0x001
	u8 _002; // 0x002
	u8 _003; // 0x003

	Unk_ov052_0215aa28();
	~Unk_ov052_0215aa28();
};

// MainProfileTable slot 304  |  ov052  |  profile @ 0x0215c67c
class Unk_ov052_02159464
{
      public:
	typedef void (Unk_ov052_02159464::*Func)(Object304_Unknown *);

	Func _000;	 // 0x000
	Vec2_32 _008;	 // 0x008
	s16 _014;	 // 0x014
	u8 _016;	 // 0x016
	u8 _017;	 // 0x017
	u8 _018;	 // 0x018
	u8 _019;	 // 0x019
	u8 _01a;	 // 0x01a

	Unk_ov052_02159464();
	~Unk_ov052_02159464();

	bool func_ov052_02159858();
	bool func_ov052_02159898();
	bool func_ov052_02159914();
	bool func_ov052_0215998c();
	bool func_ov052_02159a24();
	void func_ov052_02159808(Object304_Unknown *);
	void func_ov052_02159af8(Object304_Unknown *);
};

class Unk_ov052_02159c6c
{
      public:
	typedef void (Unk_ov052_02159c6c::*Func)(Object304_Unknown *);

	Func _000;	  // 0x000
	s16 _008;	  // 0x008
	u8 _00a;	  // 0x00a
	u8 _00b;	  // 0x00b
	u8 _00c;	  // 0x00c
	u8 _pad_00d[0x3]; // 0x00d

	Unk_ov052_02159c6c();
	~Unk_ov052_02159c6c();

	bool func_ov052_02159cb8();
	bool func_ov052_02159d2c();
	bool func_ov052_02159ddc();
	bool func_ov052_02159e54();
	void func_ov052_02159c1c(Object304_Unknown *);
	void func_ov052_02159db4();
	void func_ov052_02159e10();
	bool func_ov052_02159eb0(s32);
};

class Unk_ov052_0215a170
{
      public:
	typedef void (Unk_ov052_0215a170::*Func)(Object304_Unknown *, s32);

	Func _000;		      // 0x000
	s32 _008;		      // 0x008
	Unk_ov129_02114ebc _00c[2][5]; // 0x00c
	Vec2_32 _034[6];	      // 0x034
	s16 _07c[5];		      // 0x07c
	s16 _086[5];		      // 0x086
	s16 _090;		      // 0x090
	u8 _092;		      // 0x092
	u8 _093;		      // 0x093
	u8 _094;		      // 0x094
	u8 _095;		      // 0x095
	u8 _096;		      // 0x096
	u8 _pad_097[0x2];	      // 0x097
	u8 _099;		      // 0x099
	s16 _09a[6];		      // 0x09a

	Unk_ov052_0215a170();
	~Unk_ov052_0215a170();

	void func_ov052_0215a120(Object304_Unknown *, s32);
	void func_ov052_0215a170();
	void func_ov052_0215a2bc();
	bool func_ov052_0215a34c();
	void func_ov052_0215a3ac();
	bool func_ov052_0215a3d4();
	void func_ov052_0215a438();
	bool func_ov052_0215a47c();
	bool func_ov052_0215a73c();
	bool func_ov052_0215a774(s32);
	void func_ov052_0215a914();
	void func_ov052_0215a8d0();
};

class Object304_Unknown
{
      public:
	Unk_ov052_0215aa28 _000; // 0x000
	Unk_ov052_0215a170 _004; // 0x004
	Unk_ov052_02159c6c _0ac; // 0x0ac
	Unk_ov052_02159464 _0bc; // 0x0bc

	Object304_Unknown();
	~Object304_Unknown();

	void func_ov052_02159574();
	void func_ov052_021595a4(s32);
	void func_ov052_021595f0(u8);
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
	void func_ov052_0215aa00();
	bool func_ov052_02159a68(s32, u32);
};

extern ObjectProfile Object304_Profile;
