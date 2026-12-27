#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 115  |  ov040  |  profile @ 0x02146870
class Object115 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	Model model; // 0x49c
	Vec3_32 _52c; // 0x52c
	Vec3_16 _53c; // 0x53c
	u8 _pad0[0x24];

	static void *create();
	inline Object115() {};
	inline ~Object115() {};
};
NTR_SIZE_GUARD(Object115, 0x56c);

extern ActorProfile Object115_Profile;

