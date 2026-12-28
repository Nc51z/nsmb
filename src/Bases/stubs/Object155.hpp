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
	s16 targetAngle; // 0x598
	u8 hidden; // 0x59a
	u8 hasHammer; // 0x59b
	s8 updateStep; // 0x59c
	u8 _pad_59d[0x3];

	static void *create();
	inline Object155() {};
	inline ~Object155() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	static bool loadResources();

	virtual bool _01();
	virtual s32 onCreate();
	virtual bool onHeapCreated();
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual void _11();
	virtual void onStomped();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);

	bool switchState(StateFunction);
	void updateState();
	inline bool isState(StateFunction function) { return this->updateFunction == function; };
	bool func_ov082_0217a6ac();
	bool func_ov082_0217ada8(PlayerBase *);
	bool func_ov082_0217b100();
	bool func_ov082_0217b294();
	bool func_ov082_0217b38c();
	bool func_ov082_0217b500();
	bool func_ov082_0217b5fc();
};
NTR_SIZE_GUARD(Object155, 0x5a0);

extern ActorProfile Object155_Profile;

