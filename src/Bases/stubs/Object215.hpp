#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 215  |  ov118  |  profile @ 0x0218fd88
class Object215 : public StageEntity {
public:
	Model model; // 0x3f4
	RotatingPlatform rotatingPlatform; // 0x484
	u8 _pad_4f4[0x8];
	s16 _4fc; // 0x4fc
	u8 _pad_4fe[0x2];
	s32 _500; // 0x500
	s32 _504; // 0x504
	u8 _pad_508[0x2];
	s16 _50a; // 0x50a
	u8 _pad_50c[0x1c];

	static void *create();
	inline Object215() {};
	inline ~Object215() {};

	static bool loadResources();

	virtual s32 onDestroy();
	bool func_ov118_0218d3b0();
	bool func_ov118_0218d400(u32);
	bool func_ov118_0218d950();
	bool func_ov118_0218d9f8();
	bool func_ov118_0218da5c();
	void func_ov118_0218dbc8();

	virtual bool onHeapCreated();

	void func_ov118_0218d178();
};
NTR_SIZE_GUARD(Object215, 0x528);

extern ActorProfile Object215_Profile;

