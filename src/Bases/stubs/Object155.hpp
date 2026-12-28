#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 155  |  ov082  |  profile @ 0x0217baa8
class Object155 : public StageEntity {
public:
	typedef bool (Object155::*StateFunction)();

	ModelAnm modelAnm; // 0x3f4
	Model model; // 0x49c
	StateFunction updateFunction; // 0x52c
	StateFunction prevFunction; // 0x534
	Vec3_32 _53c; // 0x53c
	Vec3_32 _54c; // 0x54c
	Vec3_32 _55c; // 0x55c
	Vec3_32 _56c; // 0x56c
	Vec3_32 _57c; // 0x57c
	Vec2_32 _58c; // 0x58c
	u8 _pad_598[0x2];
	u8 _59a; // 0x59a
	u8 _pad_59b[0x1];
	s8 updateStep; // 0x59c
	u8 _pad_59d[0x3];

	static void *create();
	inline Object155() {};
	inline ~Object155() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	static bool loadResources();

	virtual bool _01();

	bool switchState(StateFunction);
	void updateState();
};
NTR_SIZE_GUARD(Object155, 0x5a0);

extern ActorProfile Object155_Profile;

