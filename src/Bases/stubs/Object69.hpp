#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 69  |  ov054  |  profile @ 0x0216e16c
class Object69 : public Unk_ov010_020cee34 {
public:
	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	u8 _pad_4ba[0x2];
	Model model; // 0x4bc
	bool (Object69::**_54c)(); // 0x54c
	Vec3_32 _550; // 0x550
	Vec3_32 _560; // 0x560
	Vec3_16 _570; // 0x570
	s32 _57c; // 0x57c
	u8 _pad_580[0x4];
	s32 _584; // 0x584
	s32 _588; // 0x588
	s32 _58c; // 0x58c
	s16 _590; // 0x590
	u16 _592; // 0x592
	u16 _594; // 0x594
	u8 _pad_596[0x2];
	u16 _598; // 0x598
	u16 _59a; // 0x59a
	u8 _pad_59c[0x6];
	u16 _5a2[3]; // 0x5a2
	u8 _pad_5a8[0x6];
	u16 _5ae; // 0x5ae
	u16 _5b0; // 0x5b0
	u16 _5b2; // 0x5b2
	u16 _5b4; // 0x5b4
	u16 _5b6; // 0x5b6
	u16 _5b8; // 0x5b8
	u16 _5ba; // 0x5ba
	u8 _5bc; // 0x5bc
	s8 _5bd; // 0x5bd
	u8 _pad_5be[0x2];

	static void *create();
	inline Object69() {};
	inline ~Object69() {};

	bool func_ov054_0215d7f0();

	virtual void _21();
	virtual void _31();
	virtual void _22();
	virtual void _24();
	virtual void _25();
	virtual void _30();
	virtual void _26();
	virtual void onStomped();
	virtual void entityCollision();
	void func_ov054_0215de14();
	bool func_ov054_0215e238(bool (Object69::**)());
	void func_ov054_0215e1f0();

	virtual bool onUpdate_0();
	void func_ov054_0215dd74();
	void func_ov054_0215dc18();
	s32 func_ov054_0215dca0();
	void func_ov054_0215db54();
	virtual bool onHeapCreated();
	s32 func_ov054_0215dcd0();
	void func_ov054_0215d7e8(void *);
	void func_ov054_0215d754(Ns3dCmdFunc);
	void func_ov054_0215d44c();
	void func_ov054_0215db94();
	void func_ov054_0215dda4(u16);
	virtual void onMegaGroundPound();
	static bool loadResources();
	virtual s32 onCreate();
	void func_ov054_0215d304();
	virtual void _23();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
};
NTR_SIZE_GUARD(Object69, 0x5c0);

extern ActorProfile Object69_Profile;

