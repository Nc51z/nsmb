#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 94  |  ov010  |  profile @ 0x021261b4
class Object94 : public StageEntity {
public:
	u8 _pad_3f2[0x2];
	u32 _3f4[6]; // 0x3f4
	u8 _pad_40c[0x2c];
	s32 _438; // 0x438
	u8 _pad_43c[0x8];
	s32 _444; // 0x444
	u8 _pad_448[0x8];
	s32 _450; // 0x450
	u8 _pad_454[0xc];
	u16 _460; // 0x460
	u16 _462; // 0x462
	u16 _464; // 0x464
	u16 _466; // 0x466
	u16 _468; // 0x468
	u8 _pad_46a[0x4];
	u8 _46e; // 0x46e
	u8 _pad_46f[0x1];
	u8 _470; // 0x470
	u8 _471; // 0x471

	static void *create();
	inline Object94() {};
	inline ~Object94() {};

	virtual void pendingDestroy();
	static bool loadResources();

	virtual void _13();
	virtual void _12();
	virtual void _16();
	virtual void _15();
	virtual s32 onDestroy();
	virtual void onStomped();
	void func_ov010_020de06c();
	void func_ov010_020de1c8();
	virtual void _11();
};
NTR_SIZE_GUARD(Object94, 0x474);

extern ActorProfile Object94_Profile;

// MainProfileTable slot 95  |  ov010  |  profile @ 0x021261c0
class Object95 : public StageEntity {
public:
	static void *create();
	inline Object95() {};
	inline ~Object95() {};
};

extern ActorProfile Object95_Profile;

