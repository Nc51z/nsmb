#pragma once
#include "../Bases/StageEntity.hpp"
#include "../AAA.hpp"
#include "../Bases/UnkTypes.hpp"
#include "../Collision/collisionmgr.hpp"

// Full layout of CollisionManager, as seen by its own code
class CollisionManagerImpl {
public:
	u8 _pad_000[0xb8];
};

class Unk_ov000_020a4c54 {
public:
	u8 _pad_000[0x10];
};
NTR_SIZE_GUARD(Unk_ov000_020a4c54, 0x10);

class Unk_ov000_020a5cbc {
public:
	u8 _pad_000[0x10];
};

class Unk_ov000_020a70a0 {
public:
	u8 _pad_000[0x24];
};

