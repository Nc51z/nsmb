#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slots 166, 167 share this class.
// ov010  |  vtable @ 0x02125f40
class Object166 : public Unk_ov010_02125b80 {
public:
	u8 _pad0[0xb0];
	Collider collider; // 0x4cc
	u8 _pad1[0x30];

	static void *create();
	inline Object166() {};
	inline ~Object166() {};

	static void *create2();

	void func_ov010_020dda54();

	bool func_ov010_020dd474();
};
NTR_SIZE_GUARD(Object166, 0x568);

extern ActorProfile Object167_Profile;
extern ActorProfile Object166_Profile;
