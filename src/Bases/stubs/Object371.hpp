#pragma once
#include "../StageEntity.hpp"
#include "../UnkTypes.hpp"
#include "../../system/SlotHandle.hpp"
#include "../../AAA.hpp"

class Unk_02010d38 {
public:
	u8 _pad_000[0x4];

	Unk_02010d38();
};
NTR_SIZE_GUARD(Unk_02010d38, 0x4);

// MainProfileTable slot 371  |  ov129  |  profile @ 0x0211b988
class Object371 : public Unk_ov129_020b9754 {
public:
	Unk_ov129_020c0bdc _c0; // 0xc0
	u8 _pad_1bc[0xd4];
	SlotHandle _290; // 0x290
	Unk_02010d38 _298; // 0x298
	u8 _pad_29c[0x844];

	static void *create();
	inline Object371() {};
NTR_SIZE_GUARD(Object371, 0xae0);
	inline ~Object371() {};
};

extern ObjectProfile Object371_Profile;

