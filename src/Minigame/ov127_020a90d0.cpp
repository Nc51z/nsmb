#include "ov127_020a90d0.hpp"
#include "../AAA.hpp"

class MGSprite;

extern "C" {
	bool func_02043464(s32 *value, s32 target, s32 step);
	void func_ov127_02099dc8(MGSprite *, s32, s32, s32, s32);
}
bool func_0204354c(s16 *value, s16 target, s16 step);

extern MGSprite *data_ov127_020b381c[];
extern s32 data_ov127_020b8818; // number of icons shown
extern MGSprite **data_ov127_020b881c;

MGUnk28 data_ov127_020b882c[3];

inline s32 clamp(s32 value, s32 low, s32 high)
{
	if (value < low) {
		return low;
	}
	if (value > high) {
		return high;
	}
	return value;
}

extern "C" void func_ov127_020a4e04(s32 x, s32 y)
{
	if (data_ov127_020b8818 >= 3) {
		return;
	}
	for (s32 i = 0; i < 3; i++) {
		if (data_ov127_020b882c[i].visible == 0) {
			data_ov127_020b882c[i].icon = data_ov127_020b8818;
			data_ov127_020b882c[i].position.x = x << 12;
			data_ov127_020b882c[i].position.x = clamp(data_ov127_020b882c[i].position.x, 0x20000, 0xe0000);
			data_ov127_020b882c[i].position.y = y << 12;
			data_ov127_020b882c[i].speed.x = 0;
			data_ov127_020b882c[i].speed.y = -0x400;
			data_ov127_020b882c[i].visible = 1;
			data_ov127_020b882c[i].angle = 0;
			data_ov127_020b882c[i].damping = 0x1000;
			data_ov127_020b882c[i].amplitude = 0x30000;
			data_ov127_020b882c[i].timer = 90;
			data_ov127_020b8818++;
			return;
		}
	}
}

void MGUnk28::hide()
{
	this->visible = 0;
}

void MGUnk28::update()
{
	if (this->visible == 0) {
		return;
	}
	this->angle += 0x200;
	this->amplitude = _FixedMul(this->amplitude, this->damping);
	this->speed.y -= 0x40;
	func_02043464(&this->damping, 0x800, 16);
	if (func_0204354c(&this->timer, 0, 1)) {
		if (this->icon != 2) {
			this->visible = 0;
		}
		return;
	}
	this->position.x += this->speed.x;
	this->position.y += this->speed.y;
}

void MGUnk28::render()
{
	if (this->visible == 0) {
		return;
	}
	MGSprite *sprite;
	if (data_ov127_020b881c != 0) {
		sprite = data_ov127_020b881c[this->icon];
	} else {
		sprite = data_ov127_020b381c[this->icon];
	}
	s32 x = this->position.x + _FixedMul(this->amplitude, _FixedSin((u16)this->angle));
	func_ov127_02099dc8(sprite, x >> 12, this->position.y >> 12, -1, -1);
}

extern "C" void func_ov127_020a4c58(s32 count, MGSprite **sprites)
{
	for (s32 i = 0; i < 3; i++) {
		data_ov127_020b882c[i].hide();
	}
	data_ov127_020b8818 = count;
	data_ov127_020b881c = sprites;
}

extern "C" void func_ov127_020a4c24()
{
	for (s32 i = 0; i < 3; i++) {
		data_ov127_020b882c[i].update();
	}
}

extern "C" void func_ov127_020a4bf4()
{
	for (s32 i = 2; i >= 0; i--) {
		data_ov127_020b882c[i].render();
	}
}
