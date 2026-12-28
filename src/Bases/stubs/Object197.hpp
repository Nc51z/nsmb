#pragma once
#include "Object196.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 197  |  ov096  |  profile @ 0x02187ee0
class UnkChainPoint_197 {
public:
	Vec2_32 position; // 0x000
	u8 _pad_0c[0x8];

	inline UnkChainPoint_197() {};
	inline ~UnkChainPoint_197() {};
};
NTR_SIZE_GUARD(UnkChainPoint_197, 0x14);

class UnkChain_197 {
public:
	Texture texture; // 0x000
	u8 _pad_08[0x18];
	Vec2_32 _20[9]; // 0x020
	u8 _pad_8c[0x20];
	UnkChainPoint_197 _ac[27]; // 0x0ac
	Vec2_32 _2c8[4]; // 0x2c8
	Vec2_32 _2f8[5]; // 0x2f8
	s32 _334[7]; // 0x334

	inline UnkChain_197() {};
	inline ~UnkChain_197() {};
};
NTR_SIZE_GUARD(UnkChain_197, 0x350);

class Object197 : public Object196 {
public:
	UnkChain_197 chain; // 0x784

	virtual void func_ov107_0218a6f8();
	virtual void func_ov107_0218a6dc(Vec2_32 *, u32);
	virtual void func_ov107_0218a6d0(s32, u32);
	virtual void func_ov107_0218a6c0(Vec3_32 *, s32);
	static void *create();
	inline Object197() {};
	inline ~Object197() {};

	static bool loadResources();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object197, 0xad4);

extern ActorProfile Object197_Profile;

