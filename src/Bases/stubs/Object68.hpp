#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 68  |  ov056  |  profile @ 0x02175478
class Object68 : public Unk_ov010_020cee34 {
public:
	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	u8 _pad_4ba[0x2];
	Model model; // 0x4bc
	bool (Object68::**_54c)(); // 0x54c
	Vec3_32 _550; // 0x550
	Vec3_32 _560; // 0x560
	Vec3_16 _570; // 0x570
	s32 _57c; // 0x57c
	s16 _580; // 0x580
	u16 _582; // 0x582
	u16 _584; // 0x584
	u16 _586; // 0x586
	u16 _588; // 0x588
	u16 _58a; // 0x58a
	u16 _58c; // 0x58c
	u16 _58e; // 0x58e
	u16 _590; // 0x590
	u16 _592; // 0x592
	u16 _594[3]; // 0x594
	u16 _59a[3]; // 0x59a
	u16 _5a0; // 0x5a0
	u16 _5a2; // 0x5a2
	u16 _5a4; // 0x5a4
	u16 _5a6; // 0x5a6
	u16 _5a8; // 0x5a8
	u8 _5aa; // 0x5aa
	s8 _5ab; // 0x5ab

	static void *create();
	inline Object68() {};
	inline ~Object68() {};

	bool func_ov056_02172e18();
	bool func_ov056_021730c0();
	bool func_ov056_0217336c();

	virtual void onStomped();
	virtual void entityCollision();

	void func_ov056_02173090();

	virtual bool onHeapCreated();
	bool func_ov056_02173a4c(bool (Object68::**)());
	void func_ov056_02173a04();

	virtual bool onUpdate_0();
	void func_ov056_02173850();
	void func_ov056_021736f4();
	void func_ov056_02172e10(void *);
	void func_ov056_02172d7c(Ns3dCmdFunc);
	s32 func_ov056_0217377c();
	void func_ov056_021736b4();
	s32 func_ov056_021737ac();
	void func_ov056_021729b8();
	void func_ov056_02173880(u16);
	static bool loadResources();
	void func_ov056_02173000(s32);
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual s32 onCreate();
	void func_ov056_02172768();
};
NTR_SIZE_GUARD(Object68, 0x5ac);

extern ActorProfile Object68_Profile;

// MainProfileTable slot 88  |  ov056  |  profile @ 0x02175484
class Object88 : public Object68 {
public:
	static void *create();
	inline Object88() {};
	inline ~Object88() {};
};
NTR_SIZE_GUARD(Object88, 0x5ac);

extern ActorProfile Object88_Profile;

// MainProfileTable slot 89  |  ov056  |  profile @ 0x02175490
class Object89 : public Object68 {
public:
	static void *create();
	inline Object89() {};
	inline ~Object89() {};
};
NTR_SIZE_GUARD(Object89, 0x5ac);

extern ActorProfile Object89_Profile;

