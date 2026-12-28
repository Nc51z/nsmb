#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 379  |  ov129  |  profile @ 0x021199f8
class Object379 : public Unk_ov129_02118440 {
public:
	u8 _pad0[0x10];
	Unk_ov129_020d914c _98c[32]; // 0x98c
	Unk_ov129_020bbbd4 _118c; // 0x118c
	Unk_ov129_020bcb58 _129c; // 0x129c
	Unk_ov127_0209f010 _12b0; // 0x12b0
	Unk_ov129_020dbc48 _1620[5]; // 0x1620
	Unk_ov129_020d977c _17c4[4]; // 0x17c4
	u8 _pad1[0x4];
	Vec2_32 _1a08; // 0x1a08
	u8 _pad2[0x20];

	static void *create();
	inline Object379() {};
	inline ~Object379() {};

	void func_ov129_020d964c(u32);
	void func_ov129_020d9658(u32);
	void func_ov129_020d9670(u32);
	void func_ov129_020d96b8(u32);
	void func_ov129_020da80c();
	void func_ov129_020dac40();
	void func_ov129_020db444();
	bool func_ov129_020daba8();
};
NTR_SIZE_GUARD(Object379, 0x1a34);

extern ObjectProfile Object379_Profile;

