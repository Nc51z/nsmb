#pragma once
#include "../nsmb_nitro.hpp"

class Unk_0208b614 {
public:
	virtual void virt_00();
	virtual void virt_01();
	virtual void virt_02();
	virtual void fadeIn(s32 duration, s32 arg1);
	virtual void fadeOut(s32 duration, s32 arg1);
	virtual bool isDone();
	virtual bool isFadedOut();
	virtual bool isFading();
	virtual void virt_08();
	virtual void virt_09();
};
extern Unk_0208b614 *data_0208b614;
extern Unk_0208b614 data_ov130_0213ad08;

// Screen fade shared by the minigames
class Unk_0208b658 : public Unk_0208b614 {
public:
	u32 _04; // 0x04
	u32 _08; // 0x08
	u16 _0c; // 0x0c
};
extern Unk_0208b658 data_0208b658;
