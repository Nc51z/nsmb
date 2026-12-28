#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 108  |  ov070  |  profile @ 0x02177620
class Object108 : public StageEntity {
public:
	typedef bool (Object108::*StateFunction)(u32);

	ModelAnm modelAnm; // 0x3f4
	Model model; // 0x49c
	Animation animation; // 0x52c
	Vec2_32 _54c[64]; // 0x54c
	StateFunction updateFunction; // 0x84c
	u16 _854; // 0x854
	s8 updateStep; // 0x856
	u8 _857; // 0x857
	u8 _858; // 0x858
	u8 _859; // 0x859
	u8 _85a; // 0x85a
	u8 _85b; // 0x85b

	static void *create();
	inline Object108() {};
	inline ~Object108() {};

	virtual bool onHeapCreated();

	static bool loadResources();
	bool func_ov070_02176770(u32);
	bool func_ov070_02176808(u32);
	bool func_ov070_02176904(u32);
	bool func_ov070_02176a58(u32);
	void func_ov070_02176af4();
	u16 func_ov070_02176bbc();
	void func_ov070_02176c00(Vec2_32 *);
	void func_ov070_02176c50();
	inline bool isState(StateFunction function) { return this->updateFunction == function; }

	bool switchState(StateFunction, u32);
	void updateState(u32);

	virtual void _26();
	virtual void _31();
	virtual void _25();
	virtual void _24();
	virtual void _23();
	virtual void _22();
	virtual void onStomped();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual bool onUpdate_0();
	virtual s32 onCreate();

	virtual s32 onRender();
};
NTR_SIZE_GUARD(Object108, 0x85c);

extern ActorProfile Object108_Profile;

