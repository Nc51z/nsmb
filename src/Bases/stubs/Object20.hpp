#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 20  |  ov054  |  profile @ 0x02170820
class Object20 : public StageEntity {
public:
	u8 _pad_3f2[0x2];
	bool (Object20::**_3f4)(); // 0x3f4
	u8 _pad_3f8[0x22];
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

