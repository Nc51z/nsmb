#pragma once
#include "../nsmb_nitro.hpp"

class Unk_0208b614 {
public:
	virtual ~Unk_0208b614();
	virtual void virt_02();
	virtual bool fadeIn(s32 duration, s32 arg1);
	virtual bool fadeOut(s32 duration, s32 arg1);
	virtual bool isDone();
	virtual bool isFadedOut();
	virtual bool isFading();
	virtual void virt_08();
	virtual void virt_09();
};
extern Unk_0208b614 *data_0208b614;
extern Unk_0208b614 data_ov130_0213ad08;

// Brightness fade
class dFaderBrightness : public Unk_0208b614 {
public:
	u32 _04; // 0x04
	u32 _08; // 0x08

	inline dFaderBrightness() 
	{
		this->_04 = 0;
		this->_08 = 0;
	}
	virtual ~dFaderBrightness();
};

// Screen fade shared by the minigames
class Unk_0208b658 : public dFaderBrightness {
public:
	u16 _0c; // 0x0c

	inline Unk_0208b658()
	{
		this->_0c = 0;
	}
	virtual ~Unk_0208b658();
};
extern Unk_0208b658 data_0208b658;
