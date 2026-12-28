#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 213  |  ov117  |  profile @ 0x0218e0b0
struct Object213Settings {
	u32 direction : 4;
	u32 : 28;
};

class Object213 : public StageEntity {
public:
	typedef bool (Object213::*StateFunc)(u32);

	Model model[2]; // 0x3f4
	Vec3_16 _514; // 0x514
	Collider collider; // 0x520
	StateFunc state; // 0x58c
	s16 step; // 0x594
	s32 timer; // 0x598
	u8 modelIndex; // 0x59c
	u8 isTouched; // 0x59d

	static void *create();
	inline Object213() {};
	inline ~Object213() {};

	static bool loadResources();
	bool func_ov117_0218d050(u32 arg);
	bool func_ov117_0218d3b4(u32 arg);
	bool func_ov117_0218d450(u32 arg);
	bool func_ov117_0218d6d8(u32 arg);
	bool func_ov117_0218d970(u32 arg);
	bool func_ov117_0218db38(StateFunc state, u32 arg);
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual bool onHeapCreated();
	virtual s32 onCreate();
	inline bool isState(StateFunc state) { return !(this->state != state); }
};
NTR_SIZE_GUARD(Object213, 0x5a0);

extern ActorProfile Object213_Profile;

