#pragma once
#include "MGGame.hpp"

class Unk_0203d088 {
public:
	inline Unk_0203d088() {}

	virtual bool virt_00();
	virtual bool virt_04();
	virtual bool virt_08();
	virtual bool virt_0c();
};

// Forwards the pause menu to the current minigame
class MGUnk8 : public Unk_0203d088 {
public:
	Unk_ov127_02099be0 *game; // 0x04

	MGUnk8();

	virtual bool virt_00();
	virtual bool virt_04();
	virtual bool virt_08();
	virtual bool virt_0c();
};
NTR_SIZE_GUARD(MGUnk8, 0x8);
