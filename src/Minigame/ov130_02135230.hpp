#pragma once
#include "MGButton.hpp"

// Window bounds of a line
struct WindowLine {
	u8 right0;
	u8 left0;
	u8 right1;
	u8 left1;
};

// Circular screen transition of the minigames
class Unk_ov130_021361e0 : public Unk_0208b658 {
public:
	u8 _0e; // 0x0e
	u8 active; // 0x0f
	u32 state; // 0x10
	s32 type; // 0x14
	s32 nextType; // 0x18
	s32 radius; // 0x1c
	s32 speed; // 0x20
	s32 acceleration; // 0x24
	u8 typePending; // 0x28

	Unk_ov130_021361e0();
	~Unk_ov130_021361e0();

	virtual void virt_02();
	virtual bool fadeIn(s32 duration, s32 arg1);
	virtual bool fadeOut(s32 duration, s32 arg1);
	virtual bool isDone();
	virtual bool isFadedOut();
	virtual bool isFading();
	virtual void virt_08();
	virtual void virt_09();

	void func_ov130_021352a0();
	void func_ov130_021353f8();
	void func_ov130_021354f8();
	void func_ov130_021357dc();
	void func_ov130_02135b24();
	void func_ov130_021360dc();
};
NTR_SIZE_GUARD(Unk_ov130_021361e0, 0x2c);

// Rotation
struct Quaternion {
	s32 x;
	s32 y;
	s32 z;
	s32 w;
};

struct MGMatrix {
	s32 m[12];
};
