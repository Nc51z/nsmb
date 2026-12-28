#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 210  |  ov118  |  profile @ 0x0218feec
struct Object210Settings {
	u32 : 20;
	u32 direction : 4;
	u32 : 8;
};

class Object210 : public StageEntity {
public:
	Model model; // 0x3f4
	RotatingPlatform rotatingPlatform; // 0x484
	Vec3_16 _4f4; // 0x4f4
	Vec3_16 _500; // 0x500
	Vec3_32 _50c; // 0x50c
	u8 _pad_51c[0xc];
	PlayerBase *player; // 0x528
	Vec3_32 _52c; // 0x52c
	Vec3_16 _53c; // 0x53c
	Vec3_32 _548[7]; // 0x548
	void (Object210::*state)(); // 0x5b8
	s32 stateIndex; // 0x5c0
	s32 isStateNew; // 0x5c4
	u8 _pad_5c8[0x4];
	s32 _5cc; // 0x5cc
	u16 _5d0; // 0x5d0
	u16 _5d2; // 0x5d2
	s16 _5d4; // 0x5d4
	u16 _5d6; // 0x5d6
	u8 _pad_5d8[0x2];
	s8 _5da; // 0x5da
	u8 _5db; // 0x5db

	static void *create();
	inline Object210() {};
	inline ~Object210() {};

	void func_ov118_0218e544();
	void func_ov118_0218e698();
	void func_ov118_0218e6a8();
	void func_ov118_0218ea2c();
	void func_ov118_0218ea78();
	void func_ov118_0218eb98();

	static bool loadResources();
	void func_ov118_0218e108();
	void func_ov118_0218e150(Ns3dCmdFunc callback);
	void func_ov118_0218e25c(void *owner);
	PlayerBase *func_ov118_0218e288(s32 *distance);
	s32 func_ov118_0218e374(s32 height, s16 angle);
	void func_ov118_0218e438();
	void func_ov118_0218e518(s32 index);
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual s32 onCreate();

	virtual s32 onDestroy();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object210, 0x5dc);

extern ActorProfile Object210_Profile;

