#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 231  |  ov097  |  profile @ 0x02188830
class Object231 : public StageEntity {
public:
	SegmentPlatform segmentPlatform[11]; // 0x3f4
	Vec2_32 _8c4[12]; // 0x8c4
	Vec2_32 _954[12]; // 0x954
	u8 _pad0[0x20];
	Texture texture; // 0xa04
	u8 _pad1[0x24];

	static void *create();
	inline Object231() {};
	inline ~Object231() {};

	void func_ov097_0218585c();
	void func_ov097_021859b8();
	void func_ov097_021859bc();
	void func_ov097_02185a08();
	void func_ov097_02185a0c();
	void func_ov097_02185b24();
	void func_ov097_02185b28();
	void func_ov097_02185b74();

	virtual void pendingDestroy();
	virtual s32 onDestroy();
	static bool loadResources();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object231, 0xa30);

extern ActorProfile Object231_Profile;

