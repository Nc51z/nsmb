#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

namespace Nitro
{
void func_02062620(const u16 *);
} // namespace Nitro

extern "C" {
	void func_02043604(s16 *, s32, s32, s32);
	s32 func_02043b6c(s32, s32);
}

// MainProfileTable slot 129  |  ov017  |  profile @ 0x02133bd0
class Object129 : public Unk_ov010_020cee34 {
public:
	typedef bool (Object129::*StateFunc)();

	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	StateFunc *state; // 0x4bc
	StateFunc *previousState; // 0x4c0
	u32 _4c4; // 0x4c4
	Vec3_32 _4c8; // 0x4c8
	Vec3_32 _4d8; // 0x4d8
	Vec3_32 _4e8; // 0x4e8
	s32 _4f8; // 0x4f8
	s32 _4fc; // 0x4fc
	s32 _500; // 0x500
	s32 _504; // 0x504
	s32 _508; // 0x508
	s32 _50c; // 0x50c
	s32 _510; // 0x510
	s32 _514; // 0x514
	s32 _518; // 0x518
	s32 _51c; // 0x51c
	s32 _520; // 0x520
	s32 _524; // 0x524
	s32 _528; // 0x528
	s32 _52c; // 0x52c
	s32 _530; // 0x530
	u32 _534; // 0x534
	u32 _538; // 0x538
	u32 _53c; // 0x53c
	u16 _540; // 0x540
	u16 _542; // 0x542
	u16 _544; // 0x544
	u16 _546; // 0x546
	u16 damage; // 0x548
	u16 _54a; // 0x54a
	u16 _54c; // 0x54c
	u16 _54e; // 0x54e
	u16 _550; // 0x550
	u16 _552; // 0x552
	u16 _554; // 0x554
	u16 _556; // 0x556
	u16 _558; // 0x558
	u16 _55a; // 0x55a
	u16 _55c; // 0x55c
	u16 _55e; // 0x55e
	u16 _560; // 0x560
	u16 _562; // 0x562
	u16 _564; // 0x564
	u16 _566; // 0x566
	u16 _568; // 0x568
	u16 _56a; // 0x56a
	u16 _56c; // 0x56c
	u16 _56e; // 0x56e
	u16 _570; // 0x570
	u16 _572; // 0x572
	u16 _574; // 0x574
	u16 _576; // 0x576
	s16 _578; // 0x578
	s16 _57a; // 0x57a
	u8 _57c; // 0x57c
	u8 _57d; // 0x57d
	u8 _57e; // 0x57e
	u8 _57f; // 0x57f
	u8 _580; // 0x580
	u8 _581; // 0x581
	u8 _582; // 0x582
	u8 _583; // 0x583
	s8 step; // 0x584
	u32 _588[8]; // 0x588
	u8 _5a8; // 0x5a8
	u8 _5a9; // 0x5a9
	u8 _5aa; // 0x5aa
	u8 _5ab; // 0x5ab
	u8 _5ac; // 0x5ac
	u8 _5ad; // 0x5ad
	u8 _5ae; // 0x5ae

	static void *create();
	static bool loadResources();
	inline Object129() {};
	inline ~Object129() {};

	virtual s32 onCreate();
	virtual bool onHeapCreated();
	virtual bool onUpdate_0();
	virtual void _22();
	virtual void _23();
	virtual void _24();
	virtual void _25();
	virtual void _26();
	virtual void _27();
	virtual void onStomped();
	virtual void _30();
	virtual void _31();
	virtual void entityCollision();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);

	void func_ov017_0212f970();
	bool func_ov017_0212fd14();
	void func_ov017_021301f8();
	bool func_ov017_0213027c();
	bool func_ov017_0213040c();
	bool func_ov017_021306b4();
	bool func_ov017_0213087c();
	bool func_ov017_0213093c();
	void func_ov017_02130cd8();
	void func_ov017_02130d4c();
	bool func_ov017_02130de0();
	void func_ov017_02130fa4(StageActor *thrown);
	bool func_ov017_02131008();
	bool func_ov017_02131124();
	bool func_ov017_021311e4();
	void func_ov017_02131350();
	bool func_ov017_021314dc();
	bool func_ov017_021315c0();
	bool func_ov017_021317dc();
	bool func_ov017_021319b0();
	void func_ov017_02131aa0();
	void func_ov017_02131b94();
	void func_ov017_02131cdc(s32 mode);
	s32 func_ov017_02131eac(s32 x, s32 player);
	s32 func_ov017_02131ed4(s32 x, s32 player);
	void func_ov017_02131f40();
	void func_ov017_02131ff0();
	void func_ov017_0213200c();
	void func_ov017_02132068();
	void func_ov017_02132084();
	void func_ov017_021320e0();
	bool func_ov017_02132118(s32 size);
	void func_ov017_02132188();
	s32 func_ov017_021323c4();
	bool func_ov017_02132e04();
	void func_ov017_02132e94();
	void func_ov017_02132ee8();
	void func_ov017_02132f30(StateFunc *func);
	bool setState(StateFunc *func);

	inline bool isState(StateFunc *func) {
		return this->state == func;
	}

	inline void faceTarget(s32 &dx, s32 &dy) {
		if (dy > 0) {
			dy = -dy;
		}
		func_02043604(&this->rotation.y, func_02043b6c(dx, -dy), 16, 0x200);
	}

	// Lightning bolt charged by the boss
	inline void updateLightning() {
		if (this->_56c != 0) {
			this->_56c--;
		}
		if (this->_542 != 0) {
			this->_542--;
		}
		if (this->_544 != 0) {
			this->_544--;
		}
		if (this->_542 != 0) {
			this->func_ov017_02132084();
		}
		if (this->_56c == 15) {
			this->_544 = 15;
		}
		if (this->_56c == 14) {
			this->func_ov017_02131ff0();
		}
		if (this->_544 != 0) {
			this->func_ov017_0213200c();
		}
	}

	// Darkens the whole screen with the same density for every entry of the table
	inline void updateFog() {
		u32 density = this->_5ad;
		density |= (density << 24) | (density << 16) | (density << 8);
		for (s32 i = 0; i < 8; i++) {
			this->_588[i] = density;
		}
		Nitro::func_02062620((const u16 *)this->_588);
	}
};
NTR_SIZE_GUARD(Object129, 0x5b0);

extern ActorProfile Object129_Profile;
