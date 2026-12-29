#pragma once
#include "MGButton.hpp"
#include "MGFile.hpp"
#include "MGModel.hpp"
#include "MGScene.hpp"
#include "../Bases/UnkTypes.hpp"

// Playing sound effect
class Unk_ov130_02122cc8 {
public:
	u32 id; // 0x00
	s16 fadeFrames; // 0x04
	u8 active; // 0x06
	u32 handle; // 0x08
	Unk_ov130_02122cc8 *previous; // 0x0c
	Unk_ov130_02122cc8 *next; // 0x10

	inline Unk_ov130_02122cc8() { this->id = 0; }

	void func_ov130_02122cc8();
	void func_ov130_02122ce8(u32 id, s32 arg1, s32 arg2, s16 arg3);
};
NTR_SIZE_GUARD(Unk_ov130_02122cc8, 0x14);

// Pool of sound effects, indexed by the low bits of their ID
class Unk_ov130_02122c84 {
public:
	u32 lastID; // 0x000
	u8 index; // 0x004
	Unk_ov130_02122cc8 entries[0x40]; // 0x008
	Unk_ov130_02122cc8 *lists[0x10]; // 0x508

	Unk_ov130_02122c84();

	void func_ov130_02122a3c(Unk_ov130_02122cc8 *entry);
	void func_ov130_02122a7c(Unk_ov130_02122cc8 *entry);
	u32 func_ov130_02122aa8(s32 arg0, s32 arg1, s16 arg2);
	Unk_ov130_02122cc8 *func_ov130_02122b68(u32 id);
	void func_ov130_02122ba8();
	void func_ov130_02122bf8();
	void func_ov130_02122c54();
};
NTR_SIZE_GUARD(Unk_ov130_02122c84, 0x548);

struct SoundPlayerVolume {
	s32 player;
	s32 volume;
};

struct MGGameInfo {
	s32 _00[4];
	s32 _10[5]; // 0x10
	s32 _24;
	s32 _28;
};

struct MGSceneProfile : public ObjectProfile {
	u32 _08; // 0x08
	s32 _0c; // 0x0c
	void *_10; // 0x10
};

// Frame of a sprite animation
struct MGSpriteFrame {
	MGSprite *sprites; // 0x0
	s32 duration; // 0x4
	s32 _8; // 0x8
};

struct MGSpriteAnimation {
	MGSpriteFrame *frames;
	s32 count;
};
