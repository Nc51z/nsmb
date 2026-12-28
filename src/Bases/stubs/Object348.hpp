#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 348  |  ov128  |  profile @ 0x020ff0e0
class Object348 : public Unk_ov128_020bb3b4 {
public:
	u8 _pad_2520[0xbf4];
	s32 _3114; // 0x3114
	s32 _3118; // 0x3118
	u16 _311c; // 0x311c
	u16 _311e; // 0x311e
	u8 _3120; // 0x3120
	u8 _3121; // 0x3121
	u8 _3122; // 0x3122
	u8 _3123; // 0x3123
	u8 _3124; // 0x3124
	u8 _pad_3125[0x3];
	s32 _3128; // 0x3128
	s32 _312c; // 0x312c
	s32 _3130; // 0x3130
	s32 _3134; // 0x3134
	u16 _3138; // 0x3138
	u8 _pad_313a[0x2];
	u8 _313c; // 0x313c
	u8 _313d; // 0x313d
	u8 _313e; // 0x313e
	u8 _313f; // 0x313f
	u8 _pad_3140[0x4];
	s32 _3144; // 0x3144
	s32 _3148; // 0x3148
	u8 _pad_314c[0x4];
	s32 _3150; // 0x3150
	u8 _pad_3154[0x7];
	u8 _315b; // 0x315b
	u8 _315c; // 0x315c
	u8 _pad_315d[0x2];
	u8 _315f; // 0x315f
	u8 _pad_3160[0x4];

	static void *create();
	inline Object348() {};
	inline ~Object348() {};

	void func_ov128_020ce8c0();
	void func_ov128_020ce8e8();
	void func_ov128_020ce944();
	void func_ov128_020ce994();
	void func_ov128_020cee24();
	void func_ov128_020cee80();
	void func_ov128_020cf230();
	void func_ov128_020cfd38();
	void func_ov128_020d0aac();
	void func_ov128_020d0ab0();
	bool func_ov128_020d0b28();
	void func_ov128_020d0478();
	void func_ov128_020cf8a0();
	void func_ov128_020cf2d4();
	void func_ov128_020cfb04();
	void func_ov128_020cea08();
	void func_ov128_020ce524();
	void func_ov128_020ceff4();
	void func_ov128_020ceecc();
	void func_ov128_020cf3d4();
};
NTR_SIZE_GUARD(Object348, 0x3164);

extern ObjectProfile Object348_Profile;

