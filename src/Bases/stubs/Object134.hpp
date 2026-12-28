#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 134  |  ov123  |  profile @ 0x0218f3e8
class Object134 : public Unk_ov010_020cee34 {
public:
	typedef bool (Object134::*StateFunction)();

	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	u8 _pad_4ba[0x2];
	StateFunction *updateFunction; // 0x4bc
	Vec3_32 _4c0; // 0x4c0
	s32 _4d0[6]; // 0x4d0
	s32 _4e8[6]; // 0x4e8
	u32 _500; // 0x500
	s32 _504; // 0x504
	u16 _508; // 0x508
	u16 _50a; // 0x50a
	u16 _50c; // 0x50c
	u16 _50e; // 0x50e
	u8 _pad_510[0x2];
	u8 _512; // 0x512
	u8 _513; // 0x513
	u8 _514; // 0x514
	u8 _515; // 0x515
	u8 _516; // 0x516
	u8 _517; // 0x517
	u8 _518; // 0x518
	u8 _519; // 0x519
	u8 _51a; // 0x51a
	u8 _51b; // 0x51b
	u8 _51c; // 0x51c
	u8 _51d; // 0x51d
	u8 _51e; // 0x51e
	u8 _51f; // 0x51f
	u8 _520; // 0x520
	u8 _521; // 0x521
	u8 _522; // 0x522
	s8 updateStep; // 0x523

	static void *create();
	inline Object134() {};
	inline ~Object134() {};

	bool func_ov123_0218cb5c();
	bool func_ov123_0218cbbc();
	bool func_ov123_0218cc5c();
	bool func_ov123_0218cca4();
	bool func_ov123_0218cd00();
	bool func_ov123_0218cec8();
	bool func_ov123_0218cfa4();
	bool func_ov123_0218d028();
	bool func_ov123_0218d180();

	static bool loadResources();

	void func_ov123_0218c820();
	void func_ov123_0218d4c0();
	u8 func_ov123_0218d544(u8);
	void func_ov123_0218d5a4();
	void func_ov123_0218d614();
	void updateState();
	inline void setupCollision();
	bool switchState(StateFunction *);

	virtual s32 onUpdate();
	virtual bool onHeapCreated();
	virtual s32 onCreate();
};

NTR_SIZE_GUARD(Object134, 0x524);

extern ActorProfile Object134_Profile;

