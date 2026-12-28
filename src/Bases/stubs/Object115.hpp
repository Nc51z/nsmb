#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 115  |  ov040  |  profile @ 0x02146870
class Object115 : public StageEntity {
public:
	typedef bool (Object115::*StateFunction)(u32);

	ModelAnm modelAnm; // 0x3f4
	Model model; // 0x49c
	Vec3_32 _52c; // 0x52c
	Vec3_16 _53c; // 0x53c
	s32 leftEffect; // 0x548
	s32 rightEffect; // 0x54c
	s32 _550; // 0x550
	u8 _pad_554[0x4];
	StateFunction updateFunction; // 0x558
	s16 updateStep; // 0x560
	s16 phase; // 0x562
	s16 timer; // 0x564
	s16 counter; // 0x566
	u8 _568; // 0x568
	u8 visible; // 0x569
	u8 _pad_56a[0x2];

	static void *create();
	inline Object115() {};
	inline ~Object115() {};

	bool switchState(StateFunction, u32);
	void updateState(u32);
	void turnKey();

	static bool loadResources();
	virtual s32 onCreate();
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual bool onHeapCreated();

	bool func_ov040_02144060(u32);
	bool func_ov040_02144170(u32);
	bool func_ov040_02144954(u32);
};
NTR_SIZE_GUARD(Object115, 0x56c);

extern ActorProfile Object115_Profile;

