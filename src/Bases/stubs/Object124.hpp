#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 124  |  ov110  |  profile @ 0x0218a800
class Object124 : public Unk_ov010_02123dc4 {
public:
	u8 _pad0[0x8];
	Vec2_32 _4a4[2]; // 0x4a4
	u8 _pad_4bc[0x17];
	s8 _4d3; // 0x4d3
	s8 _4d4; // 0x4d4
	u8 _pad_4d5[0x3];

	static void *create();
	inline Object124() {};
	inline ~Object124() {};

	void func_ov110_02189de0();
	void func_ov110_02189e78();
	void func_ov110_02189efc();
	void func_ov110_02189f90();

	virtual bool onUpdate_0();
	static bool loadResources();
	void func_ov110_0218a39c();
	void func_ov110_0218a3a0();
	void func_ov110_0218a3a4();
	void func_ov110_0218a3a8();
	void func_ov110_0218a5a4();

	void func_ov110_0218a2ac();
	bool func_ov110_0218a2ec(u32);

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object124, 0x4d8);

extern ActorProfile Object124_Profile;

