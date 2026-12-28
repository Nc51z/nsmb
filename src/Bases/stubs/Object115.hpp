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
	u8 _pad_548[0x10];
	StateFunction updateFunction; // 0x558
	s16 updateStep; // 0x560
	u8 _pad_562[0x6];
	u8 _568; // 0x568
	u8 _pad_569[0x3];

	static void *create();
	inline Object115() {};
	inline ~Object115() {};

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object115, 0x56c);

extern ActorProfile Object115_Profile;

