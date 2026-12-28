#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 364  |  ov129  |  profile @ 0x02119c9c
class Object364 : public Unk_ov129_02118440 {
public:
	typedef void (Object364::*StateFunc)();
	Unk_ov129_020e0a18 _97c[21]; // 0x97c
	Unk_ov129_020c0bdc _d6c; // 0xd6c
	Unk_ov130_02125b30 _e68; // 0xe68
	Unk_ov130_02125b30 _ea0; // 0xea0
	Unk_ov127_0209fbfc _ed8; // 0xed8
	Unk_ov129_020bcb58 _23cc; // 0x23cc
	Vec2_32 _23e0; // 0x23e0
	Vec2_32 _23ec; // 0x23ec
	u8 _pad_23f8[0x4];
	u8 _23fc; // 0x23fc
	u8 _pad_23fd[0x2];
	u8 _23ff; // 0x23ff
	u8 _2400; // 0x2400
	u8 _pad_2401[0xb];
	s32 _240c; // 0x240c
	s32 _2410; // 0x2410
	u8 _pad_2414[0x4];
	s32 _2418; // 0x2418
	u8 _pad_241c[0x4];
	s32 _2420; // 0x2420
	u8 _pad_2424[0xa];
	s16 _242e; // 0x242e
	u8 _pad_2430[0x4];
	s32 _2434[4]; // 0x2434
	u8 _pad_2444[0x4];
	StateFunc _2448; // 0x2448

	static void *create();
	inline Object364() {};
	inline ~Object364() {};

	void func_ov129_020df0ac();
	void func_ov129_020dfbe4(u32);

	void func_ov129_020df0b0();
	void func_ov129_020dfaa4();

	void func_ov129_020df258();
};
NTR_SIZE_GUARD(Object364, 0x2450);

extern ObjectProfile Object364_Profile;

