#pragma once
#include "../Bases/StageEntity.hpp"
#include "../AAA.hpp"
#include "../Bases/UnkTypes.hpp"
// Object whose resources start at 0x9c
struct Unk_ov000_020a3abc {
	u8 _pad_000[0x9c];
	u8 _9c[4];
};

// Box attached to an actor
struct ActorBox {
	u8 _00[0x4];
	Actor *owner; // 0x04
	u8 _pad_08[0xc];
	FxRect box; // 0x14
};
