#pragma once
#include "MGScene.hpp"
#include "../Vec.hpp"

// Base of the scenes of every minigame
class Unk_ov127_02099be0 : public MGScene {
public:
	u8 _pad_064[0x10];
	u32 _074; // 0x074
	u32 _078; // 0x078
	s32 _07c; // 0x07c

	Unk_ov127_02099be0();
	~Unk_ov127_02099be0();

	virtual void virt_48();
	virtual void virt_4c();
	virtual bool virt_50(s32 arg0);
	virtual void virt_54();
	virtual bool virt_58() = 0;
	virtual bool virt_5c() = 0;
	virtual bool updatePause() = 0;
	virtual bool isRunning() = 0;
	virtual void quit() = 0;
	virtual s32 getScreenMode() = 0;
	virtual s32 getPauseTimer() = 0;
};
NTR_SIZE_GUARD(Unk_ov127_02099be0, 0x80);

// Base of the single player minigames
class Unk_ov128_020bb3b4 : public Unk_ov127_02099be0 {
public:
	u8 _pad_080[0x24a0];

	Unk_ov128_020bb3b4();
	~Unk_ov128_020bb3b4();
};
NTR_SIZE_GUARD(Unk_ov128_020bb3b4, 0x2520);
