#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 372  |  ov129  |  profile @ 0x0211981c
class Object372 : public Unk_ov129_02118440 {
public:
	u8 _pad0[0x10];
	Unk_ov129_020d914c _98c[32]; // 0x98c
	Unk_ov129_020bbbd4 _118c; // 0x118c
	Unk_ov127_0209f010 _129c; // 0x129c
	Unk_ov129_020bcb58 _160c; // 0x160c
	Unk_ov129_020d9124 _1620[20]; // 0x1620
	Unk_ov129_020d5efc _1bc0[4]; // 0x1bc0
	Unk_ov129_020d5968 _1cc0[4]; // 0x1cc0
	u8 _pad1[0x38];

	static void *create();
	inline Object372() {};
	inline ~Object372() {};

	void func_ov129_020d5868(u32);
	void func_ov129_020d797c();
	void func_ov129_020d897c();
};
NTR_SIZE_GUARD(Object372, 0x1f48);

extern ObjectProfile Object372_Profile;

