#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slots 166, 167 share this class.
// ov010  |  vtable @ 0x02125f40
class Object166 : public Unk_ov010_02125b80 {
public:
	typedef bool (Object166::*StateFunction)(u32);
	u8 _pad_41c[0xa0];
	StateFunction updateFunction; // 0x4bc
	u8 _pad_4c4[0x8];
	Collider collider; // 0x4cc
	u8 _pad_538[0x2c];
	s8 updateStep; // 0x564
	u8 _pad_565[0x3];

	static void *create();
	inline Object166() {};
	inline ~Object166() {};

	static void *create2();

	void func_ov010_020dda54();

	bool func_ov010_020dd474();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object166, 0x568);

extern ActorProfile Object167_Profile;
extern ActorProfile Object166_Profile;
