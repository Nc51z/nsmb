#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"
#include "../../unknown/Unk_02014820.hpp"

// Entry of the cell bank loaded in Layout::bncl
struct Unk_ov004_BNCLCell {
	s16 x : 12;
	s16 : 4;
	s16 y : 12;
	s16 : 4;
	u8 _04[0x4];
};

class Object315_Item {
public:
	u8 type; // 0x00: 1 = sprite, 2 = layout cell
	u8 _01;
	u8 _pad0[0x2];
	s32 _04;
	u32 _08;
	s32 _0c;
	u8 _pad1[0x4];
	s32 _14;
	s32 _18;
	u8 cellID; // 0x1c
	u8 _pad3[0x3];

	Object315_Item();
	~Object315_Item();
	void func_ov004_020cc90c();
};
NTR_SIZE_GUARD(Object315_Item, 0x20);

// MainProfileTable slot 315  |  ov004  |  profile @ 0x020ccd30
class Object315 : public Actor {
public:
	Object315_Item items[8]; // 0x120
	Unk_02014820 message;	 // 0x220
	s32 step;		 // 0x298
	s32 timer;		 // 0x29c
	s32 selection;		 // 0x2a0
	s32 _2a4;		 // 0x2a4

	static void *create();
	Object315();
	inline ~Object315() {};

	virtual s32 onDestroy();

	virtual s32 onCreate();
	virtual s32 onUpdate();
	virtual s32 onRender();
	void func_ov004_020cc7ac();
	void func_ov004_020cc89c();
};
NTR_SIZE_GUARD(Object315, 0x2a8);

extern ActorProfile Object315_Profile;

