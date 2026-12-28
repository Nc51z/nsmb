#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 200  |  ov116  |  profile @ 0x0218efc0
class Object200 : public StageEntity {
public:
	Texture texture; // 0x3f4
	u8 _pad0[0x18];
	SegmentPlatform segmentPlatform[33]; // 0x414
	Vec2_32 _1284[34]; // 0x1284
	Vec2_32 _141c[34]; // 0x141c
	Vec2_32 _15b4[129]; // 0x15b4
	s32 _1bc0[34]; // 0x1bc0
	s32 _1c48[34]; // 0x1c48
	u8 _1cd0[2]; // 0x1cd0
	u8 _pad_1cd2[0x2];
	u32 _1cd4; // 0x1cd4
	Vec2_32 *_1cd8; // 0x1cd8
	Vec2_32 *_1cdc; // 0x1cdc
	SegmentPlatform *_1ce0; // 0x1ce0
	u8 _1ce4; // 0x1ce4
	u8 _pad_1ce5[0x3];

	static void *create();
	inline Object200() {};
	inline ~Object200() {};

	static bool loadResources();

	virtual bool onHeapCreated();

	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	void func_ov116_0218cf70();
	void func_ov116_0218cfb0();
	void func_ov116_0218d06c();
	void func_ov116_0218d134();
	void func_ov116_0218d200();
	void func_ov116_0218d528();
	void func_ov116_0218d558();
	void func_ov116_0218d5dc();

	void func_ov116_0218d298();
};
NTR_SIZE_GUARD(Object200, 0x1ce8);

extern ActorProfile Object200_Profile;

