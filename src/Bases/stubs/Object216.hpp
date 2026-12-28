#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// ov120 is a single TU: MainProfileTable slots 216-223 all live here.

// MainProfileTable slot 216  |  ov120  |  profile @ 0x0218dec8
class Object216 : public StageEntity {
public:
	typedef s32 (Object216::*StateFunc)(u32);

	u8 _pad_3f2[0x1];
	u8 direction_3f3; // 0x3f3
	s8 isFast; // 0x3f4
	Model model; // 0x3f8
	ActiveCollider _488; // 0x488
	ActiveCollider _538; // 0x538
	u8 _pad_5e8[0xa];
	s8 isUnderWater; // 0x5f2
	u8 group; // 0x5f3
	s32 origin; // 0x5f4
	StateFunc _5f8; // 0x5f8
	StateFunc _600; // 0x600
	s32 _608; // 0x608
	s32 _60c; // 0x60c
	s32 _610; // 0x610
	s32 _614; // 0x614
	s32 _618; // 0x618
	s32 _61c; // 0x61c

	static void *create();
	inline Object216() {};
	inline ~Object216() {};

	void func_ov120_0218c92c();

	void func_ov120_0218caa8();
	bool func_ov120_0218d070();
	virtual s32 onDestroy();
	virtual s32 onRender();
	void func_ov120_0218caf0();
	void func_ov120_0218ccf8();
	virtual s32 onCreate();
	virtual bool onUpdate_0();
	s32 func_ov120_0218d120(u32 *time, u8 *isStart, u32 frame);
	void func_ov120_0218d1b8();
	s32 func_ov120_0218d230(u32 time);
	s32 func_ov120_0218d26c(u32 time);
	void func_ov120_0218d2d4();
	bool func_ov120_0218d5e0();

	s32 func_ov120_0218d250(u32);
	s32 func_ov120_0218d28c(u32);
	s32 func_ov120_0218d2a4(u32);
	s32 func_ov120_0218d2bc(u32);
};
NTR_SIZE_GUARD(Object216, 0x620);

extern ActorProfile Object216_Profile;

// MainProfileTable slot 217  |  ov120  |  profile @ 0x0218dea4
class Object217 : public StageEntity {
public:
	static void *create();
	inline Object217() {};
	inline ~Object217() {};
};

extern ActorProfile Object217_Profile;

// MainProfileTable slot 218  |  ov120  |  profile @ 0x0218deb0
class Object218 : public StageEntity {
public:
	static void *create();
	inline Object218() {};
	inline ~Object218() {};
};

extern ActorProfile Object218_Profile;

// MainProfileTable slot 219  |  ov120  |  profile @ 0x0218debc
class Object219 : public StageEntity {
public:
	static void *create();
	inline Object219() {};
	inline ~Object219() {};
};

extern ActorProfile Object219_Profile;

// MainProfileTable slot 220  |  ov120  |  profile @ 0x0218de98
class Object220 : public StageEntity {
public:
	static void *create();
	inline Object220() {};
	inline ~Object220() {};
};

extern ActorProfile Object220_Profile;

// MainProfileTable slot 221  |  ov120  |  profile @ 0x0218de8c
class Object221 : public StageEntity {
public:
	static void *create();
	inline Object221() {};
	inline ~Object221() {};
};

extern ActorProfile Object221_Profile;

// MainProfileTable slot 222  |  ov120  |  profile @ 0x0218de74
class Object222 : public StageEntity {
public:
	static void *create();
	inline Object222() {};
	inline ~Object222() {};

	static bool loadResources();
};

extern ActorProfile Object222_Profile;

// MainProfileTable slot 223  |  ov120  |  profile @ 0x0218de80
class Object223 : public StageEntity {
public:
	static void *create();
	inline Object223() {};
	inline ~Object223() {};
};

extern ActorProfile Object223_Profile;

// Placeholder name: only known from the ov120 __sinit and its out-of-line ctor/dtor.
class Unk_ov120_0218d860
{
      public:
	u8 _0;
	u8 _1;
	u32 _4;
	Object216 *_8[12];

	Unk_ov120_0218d860();
	~Unk_ov120_0218d860();

	bool func_ov120_0218d6cc(Object216 *object);
	bool func_ov120_0218d71c(Object216 *object);
	void func_ov120_0218d780();
	void func_ov120_0218d7e0();
};

extern Unk_ov120_0218d860 data_ov120_0218e058[3];
