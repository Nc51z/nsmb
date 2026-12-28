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
