#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 20  |  ov054  |  profile @ 0x02170820
class Object20 : public StageEntity {
public:
	u8 _pad_3f2[0x2];
	bool (Object20::**_3f4)(); // 0x3f4
	u64 _3f8; // 0x3f8
	u64 _400; // 0x400
	u32 _408; // 0x408
	u16 _40c; // 0x40c
	u16 _40e; // 0x40e
	u8 _pad_410[0x2];
	u8 _412; // 0x412
	u8 _413; // 0x413
	u8 _414; // 0x414
	u8 _415; // 0x415
	u8 _416; // 0x416
	u8 _417; // 0x417
	u8 _418; // 0x418
	u8 _419; // 0x419
	s8 _41a; // 0x41a
	u8 _pad_41b[0x1];

	static void *create();
	inline Object20() {};
	inline ~Object20() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual bool onUpdate_0();

	bool func_ov054_0216821c();
	bool func_ov054_02168418();
	bool func_ov054_02168c80();
	bool func_ov054_02168e80();
	bool func_ov054_02169014();
	bool func_ov054_0216914c();
	bool func_ov054_02169290();
	bool func_ov054_021692f4(bool (Object20::**)());
	void func_ov054_021692ac();
	void func_ov054_02167be4();
	bool func_ov054_02168bac();
};
NTR_SIZE_GUARD(Object20, 0x41c);

class Object137 : public Object20 {
	public:
	static void *create();
	inline Object137() {};
	inline ~Object137() {};
};

class Object138 : public Object20 {
	public:
	static void *create();
	inline Object138() {};
	inline ~Object138() {};
};

class Object139 : public Object20 {
	public:
	static void *create();
	inline Object139() {};
	inline ~Object139() {};
};

class Object140 : public Object20 {
	public:
	static void *create();
	inline Object140() {};
	inline ~Object140() {};
};

class Object141 : public Object20 {
	public:
	static void *create();
	inline Object141() {};
	inline ~Object141() {};
};

class Object142 : public Object20 {
	public:
	static void *create();
	inline Object142() {};
	inline ~Object142() {};
};

extern ActorProfile Object20_Profile;

// MainProfileTable slot 137  |  ov054  |  profile @ 0x0217082c
extern ActorProfile Object137_Profile;

// MainProfileTable slot 138  |  ov054  |  profile @ 0x021707f0
extern ActorProfile Object138_Profile;

// MainProfileTable slot 139  |  ov054  |  profile @ 0x021707fc
extern ActorProfile Object139_Profile;

// MainProfileTable slot 140  |  ov054  |  profile @ 0x02170814
extern ActorProfile Object140_Profile;

// MainProfileTable slot 141  |  ov054  |  profile @ 0x02170838
extern ActorProfile Object141_Profile;

// MainProfileTable slot 142  |  ov054  |  profile @ 0x02170808
extern ActorProfile Object142_Profile;

