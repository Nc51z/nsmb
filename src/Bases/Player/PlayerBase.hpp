#pragma once
#include "../StageActor.hpp"
#include "../../player/model.hpp"
#include "BlendColor.hpp"
#include "SpinClass.hpp"

class StageEntity;

// Walk and jump speeds of a power-up
struct UnkPlayer6bc {
	s32 scale;
	s32 walkSpeed; // 0x4
	s32 _8;
	s32 runSpeed; // 0xc
	s32 starRunSpeed; // 0x10
	s32 waterWalkSpeed; // 0x14
	s32 waterRunSpeed; // 0x18
	s32 _1c;
	s32 _20; // jump
	s32 _24;
	s32 _28;
	s32 _2c;
	s32 wallJumpSpeed; // 0x30
	s32 _34;
	s32 _38;
	s32 _3c;
};

#define ST1_CARRYING 0x1
class PlayerBase : public StageActor
{
      public:
	inline Vec3_32 &getPosition() { return this->position; }
	inline Vec3_16 &getRotation() { return this->rotation; }
	PlayerModel model;
	Actor *linkedActor;
	Mat4x3 _68c;
	struct UnkPlayer6bc *_6bc;
	FxRect _6c0;
	SpinClass spin;
	BlendColor _6f4;
	BlendColor _70c;
	Vec3_32 _724;
	Vec3_32 _734;
	Vec3_32 _744;
	inline Vec3_32 &get744() { return this->_744; }
	s32 _754; // 0x754
	s32 _758;
	u8 _pad_75c[0xc];
	s32 _768; // 0x768
	s32 _76c; // 0x76c
	u32 _770; // 0x770

	u32 _774;
	u32 _778;
	u32 st1;
	u32 _780;
	u32 _784;
	u32 _788;
	u32 _78c;
	s32 _790; // 0x790
	s32 _794; // 0x794
	s32 _798;
	s16 _79c;
	u8 _pad91[0x2];
	u16 _7a0;
	u16 _7a2;
	u16 _7a4;
	u8 _pad3[0x2];
	s8 _7a8;
	u8 _7a9;
	u8 _7aa;
	s8 runtimePowerup;
	s8 powerup;
	s8 previousPowerup;
	u8 _pad5[0x1];
	u8 _7af; // 0x7af
	u8 _7b0;
	s8 _7b1;
	s8 _7b2;
	u8 _7b3;
	s8 _7b4;
	u8 _7b5;
	u8 _7b6;
	s8 _7b7;
	s8 _7b8;
	s8 _7b9;
	s8 _7ba;
	s8 _7bb;
	s8 _7bc;
	u8 _pad8[0x2];
	u8 _7bf;
	u8 _7c0;
	u8 _7c1;
	u8 _7c2;
	void* _7c4; // TODO: what do these point to?
	void* _7c8; // TODO: what do these point to?


	inline const Vec3_16& _getRot() {
		//Vec3_16 r = Vec3_16(rotation.x, rotation.y, rotation.z);
		//Vec3_16 r = Vec3_16(rotation);
		Vec3_16 r;
		/* r.x = rotation.x;
		r.y = rotation.y;
		r.z = rotation.z; */
		u16 x = rotation.x;
		u16 y = rotation.y;
		r.x = x;
		r.y = y;
		u16 z = rotation.z;
		r.z = z;
		return r;
	}

	u8 func_ov011_0212b1d4();
	s32 func_ov011_0212b210(s32);
	void setPosition(Vec3_32 *);
	void func_ov011_0212b26c(Actor *);
	bool func_ov011_0212b2bc();
	void func_ov011_0212b384(s16);
	void func_ov011_0212b710();
	void func_ov011_0212b740(u32);
	void func_ov011_0212b7bc(u32);
	void func_ov011_0212b7f0(u32);
	void func_ov011_0212b810(u32);
	void func_ov011_0212b820(u32, u32, u32);
	void func_ov011_0212b838(u32, Vec3_32 *);
	void func_ov011_0212b84c(u32, u32, u32);
	void func_ov011_0212b864(u32, u32);
	void func_ov011_0212b878(u16);
	void func_ov011_0212b8bc();
	void func_ov011_0212b908();
	void func_ov011_0212b954();
	void func_ov011_0212b984();
	void func_ov011_0212b998();
	void func_ov011_0212b9a8();
	bool applyPowerup(u8);
	bool checkAndApplyPowerup(u8);
	void func_ov011_0212bac8();
	bool func_ov011_0212bb90();
	u32 getShellStatus();
	void func_ov011_0212bbcc();
	Vec3_32 func_ov011_0212bbdc();
	bool func_ov011_0212bc50(s32);
	bool func_ov011_0212bca4(s32);
	bool func_ov011_0212bd68(s32);
	u32 func_ov011_0212bdb8(s32);
	bool func_ov011_0212bde0(Actor *);
	bool func_ov011_0212be28(s32, s32, s32, u8, s8);
	bool func_ov011_0212be70(s32, s32, s32, u8, s8);
	bool func_ov011_0212beb8(s32, s32, s32, u8, s8);
	void func_ov011_0212bf00();
	virtual bool virt_20(s32, s32, s32, u8, s8);
	virtual bool virt_21(s32, s32, u8, u8, u8, s8);
	virtual bool virt_22();
	virtual bool virt_23();
	virtual bool virt_24();
	virtual bool virt_25(void *, u32, u32, u32);
	virtual bool virt_26();
	virtual bool virt_27(Vec2_32 *);
	virtual bool virt_28(Vec2_32 *);
	virtual bool virt_29(Vec2_32 *, u32);
	virtual bool virt_30(void *);
	virtual bool virt_31(StageEntity *);
	virtual bool virt_32(Actor *);
	virtual bool virt_33();
	virtual bool virt_34(Actor *);
	virtual bool virt_35();
	virtual bool virt_36(StageEntity *, Vec3_32 *, s16, s16);
	virtual bool virt_37(StageEntity *, u16, s16, s16, u32, s32, s16);
	virtual bool virt_38();
	virtual bool virt_39();
	virtual bool virt_40();
	virtual bool virt_41();
	virtual bool virt_42(u32);
	virtual bool virt_43(Vec3_32 *, s16, u8);
	virtual bool virt_44();
	virtual bool virt_45(u32);
	virtual bool virt_46();
	virtual bool virt_47(s32, Vec3_16 *, Vec3_32 *);
	virtual u32 virt_48(s32);
	virtual u32 virt_49();
	virtual bool virt_50(bool);
	virtual bool virt_51(s32, s32, s32);
	virtual Vec3_32 func_ov011_0212bff0();
	virtual void func_ov011_0212bfec();
	virtual void func_ov011_0212bfe8(Vec3_32 *);
	virtual void func_ov011_0212bfe4(s32, s16);
	virtual bool func_ov011_0212bfdc();
	virtual bool func_ov011_0212bfd4();
	virtual bool func_ov011_0212bfcc();
	virtual bool func_ov011_0212bfc4();
	virtual void func_ov011_0212bfc0(Vec3_32 *);
	virtual void func_ov011_0212bfbc(Vec3_32 *);
	virtual bool func_ov011_0212bfb8(Vec3_32 *);
	virtual bool func_ov011_0212bfb0();
	virtual bool func_ov011_0212bf6c();
	virtual bool func_ov011_0212bf64();
	virtual void func_ov011_0212bf60(u8);
	virtual bool func_ov011_0212bf58();
	virtual bool func_ov011_0212bf50(s8);
	virtual Vec3_32 func_ov011_0212bf28();
	virtual void func_ov011_0212bf24();
	void func_ov011_0212c110();
	void func_ov011_0212c130();
	void func_ov011_0212c170();
	void func_ov011_0212c1b8();
	void func_ov011_0212c200();
	u32 func_ov011_0212c27c(u32);
	PlayerBase *func_ov011_0212c2e4();
	~PlayerBase();
	PlayerBase();
	u32 func_ov011_0212c598();
	u32 func_ov011_0212c8cc();
	u32 func_ov011_0212c5a4();
	u32 func_ov011_0212c5b0();
	u32 func_ov011_0212c5bc();
	u32 func_ov011_0212c5c8();
	u32 func_ov011_0212c5ec();
	u32 func_ov011_0212c610();
	u32 func_ov011_0212c8dc();
	u32 func_ov011_0212c61c();
	u32 func_ov011_0212c7fc();
	u32 func_ov011_0212c630();
	u32 func_ov011_0212c63c();
	u32 func_ov011_0212c828();
	u32 func_ov011_0212c648();
	u32 func_ov011_0212c67c();
	u32 func_ov011_0212c6b0();
	u32 func_ov011_0212c6e4();
	u32 func_ov011_0212c720();
	u32 func_ov011_0212c75c();
	u32 func_ov011_0212c7d0();
	u32 func_ov011_0212c854();
	u32 func_ov011_0212c7a4();
	u32 func_ov011_0212c880();
	u32 func_ov011_0212c90c();
	u32 func_ov011_0212c768();
	u32 func_ov011_0212c774();
	u32 func_ov011_0212c78c();
	u32 func_ov011_0212c8ac();
	u32 func_ov011_0212c8bc();
	u32 func_ov011_0212c8ec();
	u32 func_ov011_0212c8fc();
	void func_ov011_0212c91c();
	void func_ov011_0212c93c();
	void func_ov011_0212c950();
	u32 func_ov011_0212c56c();
	u32 func_ov011_0212c52c();
	bool func_ov011_0212c4ec();
};
// NTR_SIZE_GUARD(PlayerBase, 0x0);
