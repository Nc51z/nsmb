#pragma once
#include "../../Collision/Collider.hpp"
#include "../../graphics/3d/model.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 203  |  ov059  |  profile @ 0x02174868
class Object203 : public StageEntity {
public:
	typedef bool (Object203::*StateFunc)(u32);

	Model _3f4;
	Collider _484;
	s32 _4f0; // 0x4f0
	s32 _4f4; // 0x4f4
	StateFunc state; // 0x4f8
	u32 flags; // 0x500
	s8 step; // 0x504
	u8 pressType; // 0x505
	u8 pressShift; // 0x506
	u8 _pad_507[0x1];

	static void *create();
	inline Object203() {};
	inline ~Object203() {};

	static bool loadResources();

	virtual bool onHeapCreated();
	void func_ov059_021738d8(Ns3dCmdFunc callback);
	void func_ov059_021739a4(void *owner);
	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	bool func_ov059_02173bd4(u32 arg);
	bool func_ov059_02173c74(u32 arg);
	bool func_ov059_02173d30(u32 arg);
	bool func_ov059_02173ddc(u32 arg);
	void func_ov059_02173e28(s32 height);
	void func_ov059_02173ed8(s32 height);
	u8 func_ov059_02173f28();
	bool func_ov059_02173fa4(u32 arg);
	bool func_ov059_02173fe0(StateFunc state, u32 arg);
};

extern ActorProfile Object203_Profile;

