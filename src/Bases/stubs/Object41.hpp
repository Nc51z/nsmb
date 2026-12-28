#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 41  |  ov071  |  profile @ 0x02179378
class Object41 : public Unk_ov010_020cee34 {
public:
	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	u8 _pad_4ba[0x2];
	AnimationCtrl animationCtrl; // 0x4bc
	FxRect _4e8; // 0x4e8
	Vec3_32 _4f8; // 0x4f8
	Vec3_32 _508; // 0x508
	Vec3_32 _518; // 0x518
	Vec3_32 _528; // 0x528
	Vec3_32 _538; // 0x538
	bool (Object41::**_548)(); // 0x548
	s32 _54c; // 0x54c
	s32 _550; // 0x550
	s32 _554; // 0x554
	s32 _558; // 0x558
	u8 _pad_55c[0x4];
	s32 _560; // 0x560
	s32 _564; // 0x564
	u32 _568; // 0x568
	s32 _56c; // 0x56c
	s32 _570; // 0x570
	s32 _574; // 0x574
	s32 _578; // 0x578
	s32 _57c; // 0x57c
	s32 _580; // 0x580
	s32 _584; // 0x584
	s32 _588; // 0x588
	s32 _58c; // 0x58c
	s32 _590; // 0x590
	s16 _594; // 0x594
	u16 _596; // 0x596
	u16 _598; // 0x598
	u16 _59a; // 0x59a
	u16 _59c; // 0x59c
	u16 _59e; // 0x59e
	u16 _5a0; // 0x5a0
	u16 _5a2; // 0x5a2
	u16 _5a4; // 0x5a4
	u16 _5a6; // 0x5a6
	u16 _5a8; // 0x5a8
	u8 _5aa; // 0x5aa
	u8 _5ab; // 0x5ab
	u8 _5ac; // 0x5ac
	s8 _5ad; // 0x5ad
	u8 _pad_5ae[0x2];

	static void *create();
	inline Object41() {};
	inline ~Object41() {};

	bool func_ov071_02176184();
	bool func_ov071_02176298();
	bool func_ov071_021763ac();

	static bool loadResources();

	void func_ov071_02176d6c();
	void func_ov071_02176dd0();

	void func_ov071_02177194();

	bool func_ov071_021770a0();
	bool func_ov071_021773dc(bool (Object41::**)());
	void func_ov071_02177394();
	bool func_ov071_02175cc4();
	bool func_ov071_0217707c(PlayerActor *);
	bool func_ov071_02177128();
	bool func_ov071_02176fec();
	virtual bool onHeapCreated();
	inline bool isState(bool (Object41::**state)()) { return this->_548 == state; }
	void func_ov071_021765fc();
	bool func_ov071_02176a20();
	virtual bool onUpdate_0();
	void func_ov071_02176ee4();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	void func_ov071_02176e24();
	void func_ov071_02176528();
	void func_ov071_02176758(u32);
	void func_ov071_021771c4();
	virtual s32 onCreate();
	virtual s32 onRender();
};
NTR_SIZE_GUARD(Object41, 0x5b0);

extern ActorProfile Object41_Profile;

// MainProfileTable slot 42  |  ov071  |  profile @ 0x02179384
class Object42 : public Object41 {
public:
	static void *create();
	inline Object42() {};
	inline ~Object42() {};

	static bool loadResources();
};
NTR_SIZE_GUARD(Object42, 0x5b0);

extern ActorProfile Object42_Profile;

