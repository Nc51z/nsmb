#include "ov127_020a8788.hpp"
#include "MGButton.hpp"
#include "MGGame.hpp"
#include "../AAA.hpp"

extern MGUnk148 data_ov127_020b7260[6];
extern MGSprite *data_ov127_020b71a4[47]; // sprites of each text
extern MGUnk30 data_ov127_020b7a10[64];
extern void (MGUnk30::*data_ov127_020b6fc4[2])();
extern void (MGUnk30::*data_ov127_020b6fd4[2])();
extern void (MGUnk148::*data_ov127_020b70a4[16])();
extern void (MGUnk148::*data_ov127_020b7024[16])();
extern void (MGUnk148::*data_ov127_020b7124[16])();

extern MGSprite *data_ov127_020b1d10[];
extern MGSprite *data_ov127_020b1f80;
extern MGSprite *data_ov127_020b1f84;
extern MGSprite *data_ov127_020b1f88;
extern MGSprite *data_ov127_020b1f8c;
extern MGSprite *data_ov127_020b1f90;
extern MGSprite *data_ov127_020b1f94;
extern MGSprite *data_ov127_020b1f98;
extern MGSprite *data_ov127_020b1f9c;
extern MGSprite *data_ov127_020b1fa0;
extern MGSprite *data_ov127_020b1fa4;
extern MGSprite *data_ov127_020b1fa8;
extern MGSprite *data_ov127_020b1fac;
extern MGSprite *data_ov127_020b1fb0;
extern MGSprite *data_ov127_020b1fb4;
extern MGSprite *data_ov127_020b1fb8;
extern MGSprite *data_ov127_020b1fbc;
extern MGSprite *data_ov127_020b1fc0;
extern MGSprite *data_ov127_020b1fc4;
extern MGSprite *data_ov127_020b1fc8;
extern MGSprite *data_ov127_020b1fcc;
extern MGSprite *data_ov127_020b1fd0;
extern MGSprite *data_ov127_020b1fd4;
extern MGSprite *data_ov127_020b1fd8;
extern MGSprite *data_ov127_020b1fdc;
extern MGSprite *data_ov127_020b1fe0;
extern MGSprite *data_ov127_020b1fe4;
extern MGSprite *data_ov127_020b1fe8;
extern MGSprite *data_ov127_020b1fec;
extern MGSprite *data_ov127_020b1ff0;
extern MGSprite *data_ov127_020b1ff4;
extern MGSprite *data_ov127_020b1ff8;
extern MGSprite *data_ov127_020b1ffc;
extern MGSprite *data_ov127_020b2000;
extern MGSprite *data_ov127_020b2208[];
extern MGSprite *data_ov127_020b214c[];
extern MGSprite *data_ov127_020b22c8[];

extern MGSprite *data_ov127_020b1cfc[];
extern MGSprite *data_ov127_020b2218[];
extern MGSprite *data_ov127_020b6ef0[];
extern MGSprite *data_ov128_02100dec[];
extern MGSprite *data_ov129_0211bc44[];
extern void *data_ov127_020b1910[]; // tiles of each text
extern s16 data_ov127_020b1760; // horizontal speed
extern s32 data_ov127_020b1764; // whether the texts can be touched
extern Unk_ov127_02099be0 *data_ov127_020b6f50; // current minigame
extern s32 data_ov127_020b6f54; // distance between the screens
extern s32 data_ov127_020b6f64; // players named by the text
extern s32 data_ov127_020b6f70;
extern u8 data_ov127_020b6f74[2][3]; // used tile slots of each screen

struct Unk_0208b61c {
	u8 _pad_00[0xc];
	u16 _0c;
};

extern s8 data_0203bcd4; // language of the ROM
extern u8 data_0208b5e8;
extern Unk_0208b61c *data_0208b61c;

struct ScaleRotation {
	s32 m00, m01;
	s32 m10, m11;
};

extern "C" {
	s32 func_0202334c(u16);
	bool func_02043464(s32 *value, s32 target, s32 step);
	u32 func_020442b0(void *);
	void func_02045c28(Vec2_32 *vector, s32 angle);
	void func_02045f14(Vec2_32 *vector, s32 scale);
	Vec2_32 func_02045ff4(const Vec2_32 &a, const s32 *b);
	s32 func_ov127_02099664();
	void func_ov127_02099984(MGSprite *sprites, s32 x, s32 y, s32 screen, s32 priority, ScaleRotation *matrix);
	void func_ov127_02099a00(MGSprite *sprites, s32 x, s32 y, s32 screen, s32 priority);
	void func_ov127_02099c7c(MGSprite *sprite, s32 x, s32 y, ScaleRotation *matrix);
	void func_ov127_02099dc8(MGSprite *sprites, s32 x, s32 y, s32 palette, s32 priority);
	void func_ov127_02099dfc(MGSprite *sprites, s32 x, s32 y, s32 palette, s32 priority, ScaleRotation *matrix);
	void func_ov127_02099ea8(MGSprite *sprites, s32 x, s32 y, s32 palette, s32 priority);
	void func_ov127_02099f78(MGSprite *sprites, s32 x, s32 y, s32 palette, s32 priority, ScaleRotation *matrix);
	void func_ov127_0209a024(MGSprite *sprites, s32 x, s32 y, s32 palette, s32 priority);
	void func_ov127_0209a1a8(MGSprite *sprites, s32 x, s32 y, s32 palette, s32 priority, ScaleRotation *matrix);
	void func_ov127_0209a4a8(s32 screen, s16 slot);
	void func_ov127_0209a53c(s32 screen, s16 slot);
	bool func_ov127_0209a5d0(s32 screen, s16 slot);
	void func_ov127_0209cd2c(s16 type, s16 time, Vec2_32 *position, Vec2_32 *velocity, Vec2_32 *acceleration, void (*callback)());
	void func_ov128_020b8ecc(s32 x, s32 y, s32 number, s32 screen, s32 priority, s32, s32);
	void func_ov130_021232a8(s32 sound);
	s32 func_ov130_0212632c(s32 screen, MGSprite *sprites, s32 x, s32 y, s32 palette, s32 priority, s32, u16);
	void func_ov130_02126780(s32 screen, MGSprite *sprites, s32 x, s32 y, s32 palette, s32 priority, ScaleRotation *matrix);
	s32 func_ov130_02137508();
}
bool func_0204354c(s16 *value, s16 target, s16 step);
bool func_02021514(u32 player);

namespace Nitro {
	s32 Math_func_01ffc968(s32);
}

inline void setRotation(ScaleRotation *matrix, u16 angle, s32 scale)
{
	s32 cos = _FixedMul(_FixedCos(angle), scale);
	matrix->m00 = cos;
	matrix->m11 = cos;
	s32 sin = _FixedMul(_FixedSin(angle), scale);
	matrix->m01 = sin;
	matrix->m10 = -sin;
}

struct ScaleMatrix : public ScaleRotation {
	inline ScaleMatrix()
	{
		s32 *value = (s32 *)this;
		*value++ = 0;
		*value++ = 0;
		*value++ = 0;
		*value++ = 0;
	}
	inline ~ScaleMatrix() {}
};

// Scale of a letter depending on its distance from the wave
inline s32 getWaveScale(s32 distance, s32 height)
{
	s32 scale = 0x1000;
	if (distance < 0) {
		distance = -distance;
	}
	if (distance < 0x1000) {
		scale += _FixedMul(0x1000 - distance, height);
	}
	return scale;
}

// Hides or shows the texts of a type
extern "C" void func_ov127_02099680(s32 type, u8 visible)
{
	for (s32 i = 0; i < 6; i++) {
		if (type == data_ov127_020b7260[i].type) {
			data_ov127_020b7260[i].visible = visible;
		}
	}
}

// Removes the texts of a type, or every text
extern "C" void func_ov127_020996ac(s32 type)
{
	if (type == 0x2f) {
		for (s32 i = 0; i < 6; i++) {
			if (data_ov127_020b7260[i].type != 0x2f) {
				data_ov127_020b7260[i].func_ov127_0209a66c();
			}
		}
	} else {
		for (s32 i = 0; i < 6; i++) {
			if (type == data_ov127_020b7260[i].type) {
				data_ov127_020b7260[i].func_ov127_0209a66c();
			}
		}
	}
}

// Whether a text was touched
extern "C" s32 func_ov127_02099720(s32 type)
{
	u32 player;
	if (func_02021514((u32)&player)) {
		u8 touchX = data_0208b4c8[player].x;
		u8 touchY = data_0208b4c8[player].y;
		for (s32 i = 0; i < 6; i++) {
			MGUnk148 *text = &data_ov127_020b7260[i];
			if (type == text->type && text->arrived != 0 && text->screen != 1) {
				Vec2_16 position = text->position;
				s32 x = position.x - touchX;
				s32 y = position.y - touchY;
				if (x <= 0x40 && x >= -0x40 && y <= 0x13 && y >= -0x13 && data_ov127_020b1764 != 0) {
					text->func_ov127_0209bee0();
					if (type == 1 || type == 2) {
						data_ov127_020b6f70 = 1;
					}
				}
			}
		}
	} else {
		for (s32 i = 0; i < 6; i++) {
			MGUnk148 *text = &data_ov127_020b7260[i];
			if (type == text->type && text->func_ov127_0209bdec()) {
				if (type != 1 && type != 2) {
					data_ov127_020b1764 = 1;
				}
				return 1;
			}
		}
	}
	return 0;
}

// Creates a text
extern "C" void func_ov127_0209987c(s32 type, s32 x, s32 y, s32 screen, s32 priority, s16 animation)
{
	for (s32 i = 0; i < 6; i++) {
		if (data_ov127_020b7260[i].type == 0x2f) {
			data_ov127_020b7260[i].func_ov127_0209a798(type, x, y, screen, priority, animation);
			return;
		}
	}
}

extern "C" void func_ov127_020998f8()
{
	func_ov127_020996ac(0x2f);
	for (s32 i = 0; i < 64; i++) {
		data_ov127_020b7a10[i].timer = 0;
	}
	for (s32 i = 0; i < 3; i++) {
		data_ov127_020b6f74[0][i] = 0;
		data_ov127_020b6f74[1][i] = 0;
	}
	data_ov127_020b1760 = 0x10;
	data_ov127_020b1764 = 1;
	data_ov127_020b6f70 = 0;
}

// Draws sprites with a matrix
extern "C" void func_ov127_02099984(MGSprite *sprites, s32 x, s32 y, s32 screen, s32 priority, ScaleRotation *matrix)
{
	if (screen == -1) {
		func_ov127_0209a1a8(sprites, x, y, -1, priority, matrix);
	} else if (screen == 0) {
		func_ov127_02099dfc(sprites, x, y, -1, priority, matrix);
	} else {
		func_ov127_02099f78(sprites, x, y, -1, priority, matrix);
	}
}

// Draws sprites
extern "C" void func_ov127_02099a00(MGSprite *sprites, s32 x, s32 y, s32 screen, s32 priority)
{
	if (screen == -1) {
		func_ov127_0209a024(sprites, x, y, -1, priority);
	} else if (screen == 0) {
		func_ov127_02099dc8(sprites, x, y, -1, priority);
	} else {
		func_ov127_02099ea8(sprites, x, y, -1, priority);
	}
}

extern "C" void func_ov127_02099a64(MGSprite *sprites, s32 x, s32 y, s32 screen, s32 priority)
{
	if (screen == -1) {
		func_ov127_0209a1a8(sprites, x, y, -1, priority, NULL);
	} else if (screen == 0) {
		func_ov127_02099dfc(sprites, x, y, -1, priority, NULL);
	} else {
		func_ov127_02099f78(sprites, x, y, -1, priority, NULL);
	}
}

extern "C" s32 func_ov127_02099ae0()
{
	return data_ov127_020b6f54;
}

extern "C" void func_ov127_02099af0(s32 distance)
{
	data_ov127_020b6f54 = distance;
}

Unk_ov127_02099be0::~Unk_ov127_02099be0()
{
	data_ov127_020b6f50 = NULL;
}

Unk_ov127_02099be0::Unk_ov127_02099be0()
{
	data_ov127_020b6f50 = this;
	this->_07c = 0;
	u32 *profile = ((u32 **)CurrentProfileTable)[this->object_id];
	this->_074 = profile[3];
	this->_078 = profile[2];
}

extern "C" void func_ov127_02099c38(MGSprite *sprites, s32 x, s32 y, ScaleRotation *matrix)
{
	do {
		func_ov127_02099c7c(sprites, x, y, matrix);
	} while ((sprites++)->next != 0xffff);
}

extern "C" void func_ov127_02099c7c(MGSprite *sprite, s32 x, s32 y, ScaleRotation *matrix)
{
	MGSprite copy = *sprite;
	if (data_ov127_020b6f50 != NULL && data_ov127_020b6f50->getScreenMode() == 2) {
		copy.setTile(sprite->tile - 0x200);
	}
	func_ov127_02099984(&copy, x, y, 0, -1, matrix);
}

// Copies sprites and moves their tiles; returns the number of sprites
extern "C" s32 func_ov127_02099d2c(MGSprite *source, MGSprite *dest, s32 tile)
{
	s32 count = 1;
	for (s32 i = 0; i < 16; i++) {
		dest[i] = *source;
		dest[i].setTile(tile + source->tile);
		if (source->next == 0xffff) {
			break;
		}
		if (i == 15) {
			dest[i].next = 0xffff;
			break;
		}
		source++;
		count++;
	}
	return count;
}

extern "C" void func_ov127_02099dc8(MGSprite *sprites, s32 x, s32 y, s32 palette, s32 priority)
{
	if (data_ov127_020b6f50 != NULL) {
		func_ov130_021262dc(sprites, x, y, palette, priority);
	}
}

extern "C" void func_ov127_02099dfc(MGSprite *sprites, s32 x, s32 y, s32 palette, s32 priority, ScaleRotation *matrix)
{
	if (data_ov127_020b6f50 != NULL) {
		func_ov130_02126780(1, sprites, x, y, palette, priority, matrix);
	}
}

extern "C" void func_ov127_02099e54(MGSprite *sprites, s32 x, s32 y, ScaleRotation *matrix)
{
	if (data_ov127_020b6f50 != NULL) {
		func_ov130_02126780(1, sprites, x, y, -1, -1, matrix);
	}
}

extern "C" void func_ov127_02099ea8(MGSprite *sprites, s32 x, s32 y, s32 palette, s32 priority)
{
	if (data_ov127_020b6f50 != NULL) {
		func_ov130_02125c28(0, sprites, x, y, palette, priority, 0x1000, 0x1000, 0, -1);
	}
}

extern "C" s32 func_ov127_02099f14(MGSprite *sprites, s32 x, s32 y, s32 palette, s32 priority, s32 arg5, u16 arg6)
{
	if (data_ov127_020b6f50 != NULL) {
		return func_ov130_0212632c(0, sprites, x, y, palette, priority, arg5, arg6);
	}
	return 0;
}

extern "C" void func_ov127_02099f78(MGSprite *sprites, s32 x, s32 y, s32 palette, s32 priority, ScaleRotation *matrix)
{
	if (data_ov127_020b6f50 != NULL) {
		func_ov130_02126780(0, sprites, x, y, palette, priority, matrix);
	}
}

extern "C" void func_ov127_02099fd0(MGSprite *sprites, s32 x, s32 y, ScaleRotation *matrix)
{
	if (data_ov127_020b6f50 != NULL) {
		func_ov130_02126780(0, sprites, x, y, -1, -1, matrix);
	}
}

// The next functions draw on both screens, as if one was above the other
extern "C" void func_ov127_0209a024(MGSprite *sprites, s32 x, s32 y, s32 palette, s32 priority)
{
	if (data_ov127_020b6f50 != NULL) {
		func_ov130_02125c28(0, sprites, x, y + 0xc0 + data_ov127_020b6f54, palette, priority, 0x1000, 0x1000, 0, -1);
		func_ov130_021262dc(sprites, x, y, palette, priority);
	}
}

extern "C" s32 func_ov127_0209a0c0(MGSprite *sprites, s32 x, s32 y, s32 palette, s32 priority, s32 arg5, u16 arg6)
{
	if (data_ov127_020b6f50 == NULL) {
		return 0;
	}
	s32 distance = data_ov127_020b6f54;
	if (y >= -0x100 - distance && y < -distance) {
		return func_ov130_0212632c(0, sprites, x, y + 0xc0 + distance, palette, priority, arg5, arg6);
	}
	if (y >= -0x40 && y < 0xc0) {
		return func_ov130_0212632c(1, sprites, x, y, palette, priority, arg5, arg6);
	}
	return 0;
}

extern "C" void func_ov127_0209a1a8(MGSprite *sprites, s32 x, s32 y, s32 palette, s32 priority, ScaleRotation *matrix)
{
	if (data_ov127_020b6f50 != NULL) {
		func_ov130_02126780(0, sprites, x, y + 0xc0 + data_ov127_020b6f54, palette, priority, matrix);
		func_ov130_02126780(1, sprites, x, y, palette, priority, matrix);
	}
}

extern "C" void func_ov127_0209a240(MGSprite *sprites, s32 x, s32 y, s32 palette, ScaleRotation *matrix)
{
	if (data_ov127_020b6f50 != NULL) {
		func_ov130_02126780(0, sprites, x, y + 0xc0 + data_ov127_020b6f54, palette, -1, matrix);
		func_ov130_02126780(1, sprites, x, y, palette, -1, matrix);
	}
}

extern "C" void func_ov127_0209a2d8(MGSprite *sprites, s32 x, s32 y, ScaleRotation *matrix)
{
	if (data_ov127_020b6f50 != NULL) {
		func_ov130_02126780(0, sprites, x, y + 0xc0 + data_ov127_020b6f54, -1, -1, matrix);
		func_ov130_02126780(1, sprites, x, y, -1, -1, matrix);
	}
}

extern "C" void func_ov127_0209a368()
{
	func_02023bbc(0, 0);
	func_02023ba8(0, 0);
	func_02023b94(0, 0);
	func_02023b80(0, 0);
	func_02023b6c(0, 0);
	func_02023b58(0, 0);
	func_02023b44(0, 0);
	func_02023b30(0, 0);
}

extern "C" void func_ov127_0209a3d8()
{
	MGScene::func_02024ee0();
}

// Draws the texts
extern "C" void func_ov127_0209a3e4()
{
	for (s32 i = 0; i < 6; i++) {
		if (data_ov127_020b7260[i].type != 0x2f && data_ov127_020b7260[i].slot == 0) {
			data_ov127_020b7260[i].func_ov127_0209a6dc();
		}
	}
	for (s32 i = 0; i < 6; i++) {
		if (data_ov127_020b7260[i].type != 0x2f && data_ov127_020b7260[i].slot != 0) {
			data_ov127_020b7260[i].func_ov127_0209a6dc();
		}
	}
}

// Updates the texts
extern "C" void func_ov127_0209a468()
{
	for (s32 i = 0; i < 6; i++) {
		if (data_ov127_020b7260[i].type != 0x2f) {
			data_ov127_020b7260[i].func_ov127_0209a748();
		}
	}
}

// Frees a tile slot
extern "C" void func_ov127_0209a4a8(s32 screen, s16 slot)
{
	if (data_ov127_020b6f50->getScreenMode() == 2) {
		data_ov127_020b6f74[0][slot] = 0;
	} else if (screen == -1) {
		data_ov127_020b6f74[0][slot] = 0;
		data_ov127_020b6f74[1][slot] = 0;
	} else if (screen == 0) {
		data_ov127_020b6f74[1][slot] = 0;
	} else {
		data_ov127_020b6f74[0][slot] = 0;
	}
}

// Reserves a tile slot
extern "C" void func_ov127_0209a53c(s32 screen, s16 slot)
{
	if (data_ov127_020b6f50->getScreenMode() == 2) {
		data_ov127_020b6f74[0][slot] = 1;
	} else if (screen == -1) {
		data_ov127_020b6f74[0][slot] = 1;
		data_ov127_020b6f74[1][slot] = 1;
	} else if (screen == 0) {
		data_ov127_020b6f74[1][slot] = 1;
	} else {
		data_ov127_020b6f74[0][slot] = 1;
	}
}

// Whether a tile slot is used
extern "C" bool func_ov127_0209a5d0(s32 screen, s16 slot)
{
	if (data_ov127_020b6f50->getScreenMode() == 2) {
		return data_ov127_020b6f74[0][slot];
	}
	if (screen == -1) {
		return data_ov127_020b6f74[0][slot] || data_ov127_020b6f74[1][slot];
	}
	if (screen == 0) {
		return data_ov127_020b6f74[1][slot];
	}
	return data_ov127_020b6f74[0][slot];
}

void MGUnk148::func_ov127_0209a66c()
{
	switch (this->type) {
	case 1:
	case 2:
		break;
	default:
		if (this->large == 0 || this->slot == 0) {
			func_ov127_0209a4a8(this->screen, this->slot);
		} else {
			func_ov127_0209a4a8(this->screen, this->slot);
			func_ov127_0209a4a8(this->screen, this->slot + 1);
		}
		break;
	}
	this->type = 0x2f;
}

void MGUnk148::func_ov127_0209a6dc()
{
	if (this->type != 0x2f && this->visible != 0) {
		if (this->render) {
			(this->*render)();
		} else {
			this->func_ov127_0209bf70();
		}
	}
}

void MGUnk148::func_ov127_0209a748()
{
	if (this->type != 0x2f && this->update) {
		(this->*update)();
	}
}

inline void MGUnk148::loadTiles(s32 type, u32 vram, u32 vram2, u32 offset)
{
	if (vram != 0) {
		Nitro::func_02067258(data_ov127_020b1910[type], (void *)(vram + offset));
	}
	if (vram2 != 0) {
		Nitro::func_02067258(data_ov127_020b1910[type], (void *)(vram2 + offset));
	}
}

// Whether the main screen is at the top
inline s32 getDisplaySelect()
{
	return (REG_POWER_CNT & 0x8000) >> 15;
}

void MGUnk148::func_ov127_0209a798(s32 type, s32 x, s32 y, s32 screen, s32 priority, s16 animation)
{
	u32 vram2 = 0;
	u32 vram;
	if (data_ov127_020b6f50->getScreenMode() == 2) {
		vram = 0x6400000;
	} else if (screen == 0) {
		vram = getDisplaySelect() == 1 ? 0x6600000 : 0x6400000;
	} else if (screen == 1) {
		vram = getDisplaySelect() == 1 ? 0x6400000 : 0x6600000;
	} else {
		vram = 0x6600000;
		vram2 = 0x6400000;
	}
	switch (type) {
	case 0:
		this->large = 1;
		this->loadTiles(type, vram, vram2, 0x6000);
		this->slot = 1;
		func_ov127_0209a53c(screen, 1);
		func_ov127_0209a53c(screen, 2);
		break;
	case 1:
	case 2:
		break;
	case 3:
	case 4:
	case 5:
	case 6:
	case 8:
	case 9:
	case 10:
	case 11:
	case 12:
	case 13:
	case 15:
	case 16:
	case 17:
	case 18:
	case 19:
	case 23:
	case 26:
	case 46:
		this->large = 1;
		if (!func_ov127_0209a5d0(screen, 0)) {
			this->loadTiles(type, vram, vram2, 0x7000);
			this->slot = 0;
			func_ov127_0209a53c(screen, 0);
		} else {
			if (func_ov127_0209a5d0(screen, 1)) {
				return;
			}
			if (func_ov127_0209a5d0(screen, 2)) {
				return;
			}
			this->loadTiles(type, vram, vram2, 0x6000);
			this->slot = 1;
			func_ov127_0209a53c(screen, 1);
			func_ov127_0209a53c(screen, 2);
		}
		break;
	default:
		this->large = 0;
		if (!func_ov127_0209a5d0(screen, 1)) {
			this->loadTiles(type, vram, vram2, 0x6000);
			this->slot = 1;
			func_ov127_0209a53c(screen, 1);
		} else if (!func_ov127_0209a5d0(screen, 2)) {
			this->loadTiles(type, vram, vram2, 0x6800);
			this->slot = 2;
			func_ov127_0209a53c(screen, 2);
		} else {
			if (func_ov127_0209a5d0(screen, 0)) {
				return;
			}
			this->loadTiles(type, vram, vram2, 0x7000);
			this->slot = 0;
			func_ov127_0209a53c(screen, 0);
		}
		break;
	}
	this->visible = 1;
	this->type = type;
	this->position.x = x;
	this->position.y = y;
	this->target.x = this->position.x;
	this->target.y = this->position.y;
	this->screen = screen;
	this->priority = priority;
	this->arrived = 0;
	if (animation != 16) {
		this->animation = animation;
	} else {
		switch (type) {
		case 12:
			this->animation = 8;
			break;
		case 3:
		case 4:
		case 5:
		case 6:
			this->animation = 9;
			break;
		case 8:
		case 15:
			this->animation = 10;
			break;
		case 0:
			this->animation = 3;
			break;
		case 1:
		case 2:
			this->animation = 4;
			break;
		case 14:
			this->animation = 13;
			break;
		default:
			this->animation = 0;
			break;
		}
	}

	MGSprite *sprites = data_ov127_020b71a4[this->type];
	if (this->type >= 28 && this->type <= 31) {
		u32 player = this->type - 28;
		if (player == data_020887f0) {
			func_ov130_021232a8(126);
			sprites = data_ov127_020b2208[player];
		} else {
			func_ov130_021232a8(127);
			sprites = data_ov127_020b2218[player];
		}
	} else if (this->type == 21) {
		func_ov130_021232a8(128);
	}
	s32 tiles[3] = { 0x380, 0x300, 0x340 };
	this->spriteCount = func_ov127_02099d2c(sprites, this->sprites, tiles[this->slot]);
	if (data_ov127_020b70a4[this->animation]) {
		(this->*data_ov127_020b70a4[this->animation])();
	}
	this->update = data_ov127_020b7024[this->animation];
	this->render = data_ov127_020b7124[this->animation];
	if (this->type >= 28 && this->type <= 31) {
		if (this->type - 28 != data_020887f0) {
			this->render = &MGUnk148::func_ov127_0209b264;
		}
	} else if ((u32)this->type <= 2) {
		this->render = &MGUnk148::func_ov127_0209be80;
	} else if (this->type == 46) {
		s32 tile;
		s32 i;
		s32 players;
		s32 count;
		s32 shown;
		s16 next;
		MGSprite ** layouts;
		players = data_ov127_020b6f64;
		count = 0;
		shown = 0;
		tile = tiles[this->slot];
		layouts = data_ov127_020b22c8;
		this->render = &MGUnk148::func_ov127_0209b0b0;
		for (i = 0; i < 4; i++) {
			if (players & (1 << i)) {
				count++;
			}
		}
		if (count > 1) {
			this->spriteCount = func_ov127_02099d2c(layouts[0], this->sprites, tile);
		} else {
			this->spriteCount = func_ov127_02099d2c(layouts[1], this->sprites, tile);
		}
		next = this->spriteCount;
		for (i = 0; i < 4; i++) {
			if (players & (1 << i)) {
				u32 name = i + 2;
				this->nameSpriteCounts[i] = func_ov127_02099d2c(layouts[name], &this->sprites[next], tile);
				shown++;
				next += this->nameSpriteCounts[i];
				if (data_0203bcd4 != 'J' && count - 1 == shown) {
					this->_3a = func_ov127_02099d2c(layouts[6], &this->sprites[next], tile);
					next += this->_3a;
				}
			}
		}
		if (data_0203bcd4 != 'J' && count > 2) {
			this->_3c = next;
			func_ov127_02099d2c(layouts[7], &this->sprites[next], tile);
		}
	}
}

void MGUnk148::func_ov127_0209af60()
{
	Vec2_16 left = this->position;
	Vec2_16 right = this->position;
	if (this->timer != this->duration && this->timer != 0) {
		left.y -= _FixedSin((u16)this->timer) >> 11;
		right.y -= _FixedSin((u16)(this->timer - 0x4000)) >> 11;
	} else if (this->timer == 0) {
		right.y -= _FixedSin(0xc000) >> 11;
	}
	func_ov127_02099a00(this->sprites, left.x, left.y, this->screen, this->priority);
}

void MGUnk148::func_ov127_0209b038()
{
	if (func_0204354c(&this->position.y, this->target.y, 8)) {
		func_02043464(&this->timer, this->duration, 0x800);
	}
}

void MGUnk148::func_ov127_0209b06c()
{
	this->timer = 0;
	this->duration = 0x8000;
	this->position.y = -0x20;
	if (this->screen == -1) {
		this->screen = 0;
	}
	this->update = &MGUnk148::func_ov127_0209b038;
}

// Text with the names of the winners
void MGUnk148::func_ov127_0209b0b0()
{
	s16 next;
	s32 count;
	s32 players;
	s32 offset;
	s32 shown;
	s32 i;

	Vec2_16 title = this->position;
	Vec2_16 names = this->position;
	func_ov127_02099a00(this->sprites, title.x, title.y + 0x10, this->screen, this->priority);
	count = 0;
	next = this->spriteCount;
	players = data_ov127_020b6f64;
	shown = 0;
	offset = 0x20;
	for (i = 0; i < 4; i++) {
		if (players & (1 << i)) {
			count++;
			offset -= 0x20;
		}
	}
	if (data_0203bcd4 != 'J') {
		offset -= 8;
	}
	for (i = 0; i < 4; i++) {
		if (players & (1 << i)) {
			func_ov127_02099a00(&this->sprites[next], names.x + offset, names.y - 0x10, this->screen, this->priority);
			shown++;
			next += this->nameSpriteCounts[i];
			if (data_0203bcd4 != 'J') {
				if (count - 1 == shown) {
					func_ov127_02099a00(&this->sprites[next], names.x + offset + 0x29, names.y - 0x10, this->screen, this->priority);
					offset += 0x10;
					next += this->_3a;
				} else if (count > 2 && count != shown) {
					func_ov127_02099a00(&this->sprites[this->_3c], names.x + offset + 0x20, names.y - 0xa, this->screen, this->priority);
				}
			}
			offset += 0x40;
		}
	}
}

void MGUnk148::func_ov127_0209b264()
{
	s32 player = this->type - 28;
	s32 offset = this->sprites[0].x;
	if (offset > 0x100) {
		offset -= 0x200;
	}
	s32 x = this->position.x + offset;
	if (data_0203bcd4 == 'J') {
		x -= 0x10;
	} else {
		x -= 0xc;
	}
	func_ov127_02099a00(this->sprites, this->position.x, this->position.y, this->screen, this->priority);
	func_ov127_02099a00(data_ov127_020b6ef0[player], x, this->position.y, this->screen, this->priority);
}

void MGUnk148::func_ov127_0209b2f0()
{
	func_0204354c(&this->position.x, this->target.x, data_ov127_020b1760);
}

void MGUnk148::func_ov127_0209b310()
{
	this->position.x = 0x140;
	this->timer = 0;
	this->duration = 30;
}

// Text followed by a number
void MGUnk148::func_ov127_0209b32c()
{
	s32 offset;
	s32 x;
	s32 textX;
	s32 number;
	s32 width;
	s32 i;
	textX = this->position.x;
	offset = this->sprites[0].x;
	number = func_ov127_02099664() + 1;
	if (offset > 0x100) {
		offset -= 0x200;
	}
	if (offset < 0) {
		offset = -offset;
	}
	x = this->position.x + offset + 0x10;
	width = 0x10;
	for (i = 1; i < number; i *= 10) {
		width += 0x10;
	}
	textX -= width >> 1;
	x -= width >> 1;
	func_ov127_02099a00(this->sprites, textX, this->position.y, this->screen, this->priority);
	func_ov128_020b8ecc(x, this->position.y, number, this->screen, this->priority, 2, 0);
}

void MGUnk148::func_ov127_0209b3e8()
{
}

// Swinging letters
void MGUnk148::func_ov127_0209b3ec()
{
	MGSprite *sprite = this->sprites;
	u16 angle = this->timer;
	do {
		ScaleRotation matrix;
		setRotation(&matrix, _FixedMul(_FixedSin(angle), 0x800), 0x1000);
		func_ov127_02099984(sprite, this->position.x, this->position.y, this->screen, this->priority, &matrix);
		angle += 0x4000;
	} while ((sprite++)->next != 0xffff);
}

void MGUnk148::func_ov127_0209b510()
{
	if (func_02043464(&this->timer, this->duration, 0x1000)) {
		this->timer = 0;
	}
}

void MGUnk148::func_ov127_0209b538()
{
	this->timer = 0;
	this->duration = 0x27000;
	this->update = &MGUnk148::func_ov127_0209b510;
	this->render = &MGUnk148::func_ov127_0209b3ec;
}

void MGUnk148::func_ov127_0209b57c()
{
	if (this->timer < 48) {
		this->timer++;
	} else if (func_0204354c(&this->position.y, this->target.y, 0x10)) {
		this->func_ov127_0209b538();
	}
}

void MGUnk148::func_ov127_0209b5bc()
{
	this->timer = 0;
	this->position.y = -(data_ov127_020b6f54 + 0x60);
}

// A wave which makes the letters bigger, one after the other
void MGUnk148::func_ov127_0209b5e0()
{
	MGSprite *sprite = this->sprites;
	s32 position = this->timer >> 2;
	s32 letter = 0x1000;
	do {
		s32 inverse = Nitro::Math_func_01ffc968(getWaveScale(position - letter, 0x400));
		ScaleMatrix matrix;
		matrix.m00 = inverse;
		matrix.m11 = inverse;
		func_ov127_02099984(sprite, this->position.x, this->position.y, this->screen, this->priority, &matrix);
		letter += 0x1000;
	} while ((sprite++)->next != 0xffff);
}

void MGUnk148::func_ov127_0209b6a8()
{
	if (func_02043464(&this->timer, this->duration, 0x1000)) {
		this->timer = 0;
	}
}

void MGUnk148::func_ov127_0209b6d0()
{
	this->timer = 0;
	this->duration = (this->spriteCount + 1) << 14;
	this->update = &MGUnk148::func_ov127_0209b6a8;
	this->render = &MGUnk148::func_ov127_0209b5e0;

	Vec2_32 speed(0, -0x2000);
	Vec2_32 baseSpeed(0, -0x1800);
	Vec2_32 offset(0, -0x4000);
	Vec2_32 center(this->position.x << 12, this->position.y << 12);
	static Vec2_32 gravity(0, 0xc0);
	for (s32 i = 0; i < 32; i++) {
		Vec2_32 position = func_02045ff4(center, &offset.x);
		func_02045c28(&speed, 0x800);
		func_02045c28(&offset, 0x800);
		Vec2_32 velocity = func_02045ff4(baseSpeed, &speed.x);
		func_ov127_0209cd2c(0, ((s32)(((func_020442b0(&data_0208b5e8) & 0x7fffffff) >> 19) * 60) >> 12) + 90, &position, &velocity, &gravity, NULL);
	}
}

// Letters spreading from the center
void MGUnk148::func_ov127_0209b898()
{
	if (this->timer == 0) {
		return;
	}
	MGSprite *sprite = this->sprites;
	s32 scale = _FixedMul(this->timer, 0xcc);
	s32 spread = FixedDiv(scale, 0x1000);
	s64 wide = (s64)spread * 0x1000 + 0x800;
	spread = (s32)(wide >> 12);
	s32 inverse = Nitro::Math_func_01ffc968(scale);
	ScaleMatrix matrix;
	matrix.m00 = inverse;
	matrix.m11 = inverse;
	spread = 0x1000 - spread;
	do {
		s16 offset = sprite->x;
		if (offset > 0x100) {
			offset -= 0x200;
		}
		offset = offset * spread >> 12;
		func_ov127_02099984(sprite, this->position.x - offset, this->position.y, this->screen, this->priority, &matrix);
	} while ((sprite++)->next != 0xffff);
}

void MGUnk148::func_ov127_0209b9a8()
{
	func_02043464(&this->timer, this->duration, 0x1000);
	if (func_0204354c(&this->position.y, this->target.y, 0x10)) {
		this->func_ov127_0209b6d0();
	}
}

void MGUnk148::func_ov127_0209b9e4()
{
	this->timer = 0;
	this->duration = 0x14000;
	this->position.y = 0x60;
}

void MGUnk148::func_ov127_0209ba00()
{
	if (this->timer == 0) {
		return;
	}
	MGSprite *sprite = this->sprites;
	if (this->timer < 0x18000) {
		s32 limit = 0x2000;
		s32 scale;
		if (this->timer >= 0x14000) {
			scale = 0x1000;
		} else {
			limit -= _FixedMul(this->timer, FixedDiv(0x1000, 0x18000));
			scale = Nitro::Math_func_01ffc968(limit);
		}
		ScaleMatrix matrix;
		matrix.m00 = scale;
		matrix.m11 = scale;
		do {
			func_ov127_02099984(sprite, this->position.x, this->position.y, this->screen, this->priority, &matrix);
		} while ((sprite++)->next != 0xffff);
	} else {
		u16 angle = this->timer - 0x18000;
		do {
			ScaleRotation matrix;
			setRotation(&matrix, _FixedMul(_FixedSin(angle), 0x800), 0x1000);
			func_ov127_02099984(sprite, this->position.x, this->position.y, this->screen, this->priority, &matrix);
			angle += 0x4000;
		} while ((sprite++)->next != 0xffff);
	}
}

void MGUnk148::func_ov127_0209bbd8()
{
	if (this->timer == 0) {
		return;
	}
	MGSprite *sprite = this->sprites;
	if (this->timer < 0x18000) {
		s32 limit = 0x2000;
		s32 scale;
		if (this->timer >= 0x14000) {
			scale = 0x1000;
		} else {
			limit -= _FixedMul(this->timer, FixedDiv(0x1000, 0x18000));
			scale = Nitro::Math_func_01ffc968(limit);
		}
		ScaleMatrix matrix;
		matrix.m00 = scale;
		matrix.m11 = scale;
		do {
			func_ov127_02099984(sprite, this->position.x, this->position.y, this->screen, this->priority, &matrix);
		} while ((sprite++)->next != 0xffff);
	} else {
		u16 angle = this->timer - 0x18000;
		do {
			ScaleRotation matrix;
			setRotation(&matrix, _FixedMul(_FixedSin(angle), 0x800), 0x1000);
			func_ov127_02099984(sprite, this->position.x, this->position.y, this->screen, this->priority, &matrix);
			angle += 0x4000;
		} while ((sprite++)->next != 0xffff);
	}
}

void MGUnk148::func_ov127_0209bdb0()
{
	if (func_02043464(&this->timer, this->duration, 0x1000)) {
		this->timer = 0x18000;
	}
}

void MGUnk148::func_ov127_0209bdd8()
{
	this->timer = 0;
	this->duration = 0x27000;
}

// Whether the text was touched and finished to blink
bool MGUnk148::func_ov127_0209bdec()
{
	if (this->update == &MGUnk148::func_ov127_0209bec8 && this->timer == this->duration) {
		return true;
	}
	return false;
}

// Pressed button
void MGUnk148::func_ov127_0209be38()
{
	func_ov127_02099a00(data_ov127_020b1d10[this->type == 0 ? 1 : 3], this->position.x, this->position.y, this->screen, this->priority);
}

// Button
void MGUnk148::func_ov127_0209be80()
{
	func_ov127_02099a00(data_ov127_020b1d10[this->type == 0 ? 0 : 2], this->position.x, this->position.y, this->screen, this->priority);
}

void MGUnk148::func_ov127_0209bec8()
{
	func_02043464(&this->timer, this->duration, 0x1000);
}

void MGUnk148::func_ov127_0209bee0()
{
	data_ov127_020b1764 = 0;
	switch (this->type) {
	case 0:
		func_ov130_021232bc(30);
		break;
	case 1:
	case 2:
		func_ov130_021232bc(31);
		break;
	}
	this->timer = 0;
	this->duration = 0x10000;
	this->update = &MGUnk148::func_ov127_0209bec8;
	this->render = &MGUnk148::func_ov127_0209be38;
}

void MGUnk148::func_ov127_0209bf70()
{
	func_ov127_02099a00(this->sprites, this->position.x, this->position.y, this->screen, this->priority);
}

void MGUnk148::func_ov127_0209bfa0()
{
	this->timer = 0;
	this->duration = ((this->spriteCount + 1) * 4 + 30) << 12;
}

void MGUnk148::func_ov127_0209bfc4()
{
	if (this->timer == 0) {
		return;
	}
	MGSprite *sprite = this->sprites;
	if (this->timer < 0x1e000) {
		s32 scale;
		s32 spread;
		if (this->timer < 0x14000) {
			scale = _FixedMul(this->timer, 0x100);
			spread = _FixedMul(FixedDiv(scale, 0x1400), 0x1400);
		} else {
			scale = 0x1400 - _FixedMul(this->timer - 0x14000, 0x66);
			s32 ratio = FixedDiv(scale - 0x1000, 0x400);
			spread = 0x1000 - ratio + _FixedMul(ratio, 0x1400);
		}
		s32 inverse = Nitro::Math_func_01ffc968(scale);
		ScaleMatrix matrix;
		matrix.m00 = inverse;
		matrix.m11 = inverse;
		spread = 0x1000 - spread;
		do {
			s16 offset = sprite->x;
			if (offset > 0x100) {
				offset -= 0x200;
			}
			offset = offset * spread >> 12;
			func_ov127_02099984(sprite, this->position.x - offset, this->position.y, this->screen, this->priority, &matrix);
		} while ((sprite++)->next != 0xffff);
	} else {
		s32 position = (this->timer - 0x1e000) >> 2;
		s32 letter = 0x1000;
		do {
			s32 inverse = Nitro::Math_func_01ffc968(getWaveScale(position - letter, 0x400));
			ScaleMatrix matrix;
			matrix.m00 = inverse;
			matrix.m11 = inverse;
			func_ov127_02099984(sprite, this->position.x, this->position.y, this->screen, this->priority, &matrix);
			letter += 0x1000;
		} while ((sprite++)->next != 0xffff);
	}
}

void MGUnk148::func_ov127_0209c210()
{
	if (this->timer == 0) {
		return;
	}
	MGSprite *sprite = this->sprites;
	if (this->timer < 0x1e000) {
		s32 scale;
		s32 spread;
		if (this->timer < 0x14000) {
			scale = _FixedMul(this->timer, 0x133);
			spread = _FixedMul(FixedDiv(scale, 0x1800), 0x1400);
		} else {
			scale = 0x1800 - _FixedMul(this->timer - 0x14000, 0xcc);
			s32 ratio = FixedDiv(scale - 0x1000, 0x800);
			spread = 0x1000 - ratio + _FixedMul(ratio, 0x1400);
		}
		s32 inverse = Nitro::Math_func_01ffc968(scale);
		ScaleMatrix matrix;
		matrix.m00 = inverse;
		matrix.m11 = inverse;
		spread = 0x1000 - spread;
		do {
			s16 offset = sprite->x;
			if (offset > 0x100) {
				offset -= 0x200;
			}
			offset = offset * spread >> 12;
			func_ov127_02099984(sprite, this->position.x - offset, this->position.y, this->screen, this->priority, &matrix);
		} while ((sprite++)->next != 0xffff);
	} else {
		s32 position = (this->timer - 0x1e000) >> 2;
		s32 letter = 0x1000;
		do {
			s32 inverse = Nitro::Math_func_01ffc968(getWaveScale(position - letter, 0x800));
			ScaleMatrix matrix;
			matrix.m00 = inverse;
			matrix.m11 = inverse;
			func_ov127_02099984(sprite, this->position.x, this->position.y, this->screen, this->priority, &matrix);
			letter += 0x1000;
		} while ((sprite++)->next != 0xffff);
	}
}

void MGUnk148::func_ov127_0209c464()
{
	if (this->timer == 0) {
		return;
	}
	MGSprite *sprite = this->sprites;
	if (this->timer < 0x1e000) {
		s32 scale;
		s32 spread;
		if (this->timer < 0x14000) {
			scale = _FixedMul(this->timer, 0x100);
			spread = _FixedMul(FixedDiv(scale, 0x1400), 0x1400);
		} else {
			scale = 0x1400 - _FixedMul(this->timer - 0x14000, 0x66);
			s32 ratio = FixedDiv(scale - 0x1000, 0x400);
			spread = 0x1000 - ratio + _FixedMul(ratio, 0x1400);
		}
		s32 inverse = Nitro::Math_func_01ffc968(scale);
		ScaleMatrix matrix;
		matrix.m00 = inverse;
		matrix.m11 = inverse;
		spread = 0x1000 - spread;
		do {
			s16 offset = sprite->x;
			if (offset > 0x100) {
				offset -= 0x200;
			}
			offset = offset * spread >> 12;
			func_ov127_02099984(sprite, this->position.x - offset, this->position.y, this->screen, this->priority, &matrix);
		} while ((sprite++)->next != 0xffff);
	} else {
		s32 position = (this->timer - 0x1e000) >> 2;
		s32 letter = 0x1000;
		do {
			s32 inverse = Nitro::Math_func_01ffc968(getWaveScale(position - letter, 0x400));
			ScaleMatrix matrix;
			matrix.m00 = inverse;
			matrix.m11 = inverse;
			func_ov127_02099984(sprite, this->position.x, this->position.y, this->screen, this->priority, &matrix);
			letter += 0x1000;
		} while ((sprite++)->next != 0xffff);
	}
}

void MGUnk148::func_ov127_0209c6b0()
{
	if (func_02043464(&this->timer, this->duration, 0x1000)) {
		this->timer = 0x1e000;
	}
}

void MGUnk148::func_ov127_0209c6d8()
{
	this->timer = 0;
	this->duration = ((this->spriteCount + 1) * 4 + 30) << 12;
	if (!func_0202334c(data_0208b61c->_0c)) {
		return;
	}

	Vec2_32 speed(0, -0x2000);
	Vec2_32 baseSpeed(0, -0x1800);
	Vec2_32 offset(0, -0x4000);
	Vec2_32 center(this->position.x << 12, this->position.y << 12);
	static Vec2_32 gravity(0, 0xc0);
	for (s32 i = 0; i < 32; i++) {
		Vec2_32 position = func_02045ff4(center, &offset.x);
		func_02045c28(&speed, 0x800);
		func_02045c28(&offset, 0x800);
		Vec2_32 velocity = func_02045ff4(baseSpeed, &speed.x);
		func_ov127_0209cd2c(0, ((s32)(((func_020442b0(&data_0208b5e8) & 0x7fffffff) >> 19) * 60) >> 12) + 90, &position, &velocity, &gravity, NULL);
	}
}

// Slides from the right
void MGUnk148::func_ov127_0209c8a0()
{
	if (func_0204354c(&this->position.x, this->target.x, data_ov127_020b1760)) {
		this->arrived = 1;
	}
}

void MGUnk148::func_ov127_0209c8d0()
{
	this->position.x = 0x140;
}

// Slides from the left
void MGUnk148::func_ov127_0209c8dc()
{
	if (func_0204354c(&this->position.x, this->target.x, data_ov127_020b1760)) {
		this->arrived = 1;
	}
}

void MGUnk148::func_ov127_0209c90c()
{
	this->position.x = -0x40;
}

// Slides from the bottom
void MGUnk148::func_ov127_0209c918()
{
	func_0204354c(&this->position.y, this->target.y, 4);
}

void MGUnk148::func_ov127_0209c930()
{
	this->position.y = 0xc8;
}

// Slides from the top
void MGUnk148::func_ov127_0209c93c()
{
	func_0204354c(&this->position.y, this->target.y, 4);
}

void MGUnk148::func_ov127_0209c954()
{
	this->position.y = -8;
}

// Draws the stars
extern "C" void func_ov127_0209c96c()
{
	for (s32 i = 0; i < 64; i++) {
		if (data_ov127_020b7a10[i].timer != 0) {
			data_ov127_020b7a10[i].func_ov127_0209cafc();
		}
	}
}

// Updates the stars
extern "C" void func_ov127_0209c9ac()
{
	for (s32 i = 0; i < 64; i++) {
		if (data_ov127_020b7a10[i].timer != 0) {
			data_ov127_020b7a10[i].func_ov127_0209cc90();
		}
	}
}

void MGUnk30::func_ov127_0209c9ec()
{
	s32 x = this->position.x >> 12;
	s32 y = this->position.y >> 12;
	func_ov127_02099a64(func_ov130_02137508() == 2 ? data_ov129_0211bc44[2] : data_ov128_02100dec[2], x, y, -1, -1);
}

void MGUnk30::func_ov127_0209ca40()
{
	static MGSprite *frames[16] = {
		data_ov127_020b1cfc[0], data_ov127_020b1cfc[0], data_ov127_020b1cfc[0], data_ov127_020b1cfc[0],
		data_ov127_020b1cfc[0], data_ov127_020b1cfc[4], data_ov127_020b1cfc[4], data_ov127_020b1cfc[3],
		data_ov127_020b1cfc[2], data_ov127_020b1cfc[1], data_ov127_020b1cfc[2], data_ov127_020b1cfc[2],
		data_ov127_020b1cfc[3], data_ov127_020b1cfc[4], data_ov127_020b1cfc[4], data_ov127_020b1cfc[0],
	};
	func_ov127_02099a64(frames[this->timer & 15], this->position.x >> 12, this->position.y >> 12, -1, -1);
}

void MGUnk30::func_ov127_0209cafc()
{
	(this->*data_ov127_020b6fd4[this->type])();
}

// Moves to a destination
void MGUnk30::func_ov127_0209cb3c()
{
	if (func_0204354c(&this->timer, 0, 1) && this->callback != NULL) {
		this->callback();
	}
	s32 ratio = FixedDiv(this->timer << 12, this->duration << 12);
	s32 inverse = FixedDiv((this->duration - this->timer) << 12, this->duration << 12);
	s32 x = _FixedMul(this->velocity.x, ratio) + _FixedMul(this->acceleration.x, inverse);
	s32 square = _FixedMul(ratio, ratio);
	s32 height = this->velocity.y - this->acceleration.y;
	this->position.x = x;
	this->position.y = this->acceleration.y + _FixedMul(square, height);
}

// Falls
void MGUnk30::func_ov127_0209cc24()
{
	func_0204354c(&this->timer, 0, 1);
	func_02045f14(&this->velocity, 0xff8);
	this->velocity.x += this->acceleration.x;
	this->velocity.y += this->acceleration.y;
	this->position.x += this->velocity.x;
	this->position.y += this->velocity.y;
}

void MGUnk30::func_ov127_0209cc90()
{
	(this->*data_ov127_020b6fc4[this->type])();
}

void MGUnk30::func_ov127_0209ccd0(s16 type, s16 time, Vec2_32 *position, Vec2_32 *velocity, Vec2_32 *acceleration, void (*callback)())
{
	this->type = type;
	this->timer = time;
	this->duration = this->timer;
	this->position.x = position->x;
	this->position.y = position->y;
	if (velocity != NULL) {
		this->velocity.x = velocity->x;
		this->velocity.y = velocity->y;
	}
	if (acceleration != NULL) {
		this->acceleration.x = acceleration->x;
		this->acceleration.y = acceleration->y;
	}
	this->callback = callback;
}

// Creates a star
extern "C" void func_ov127_0209cd2c(s16 type, s16 time, Vec2_32 *position, Vec2_32 *velocity, Vec2_32 *acceleration, void (*callback)())
{
	if (position == NULL) {
		return;
	}
	for (s32 i = 0; i < 64; i++) {
		if (data_ov127_020b7a10[i].timer == 0) {
			data_ov127_020b7a10[i].func_ov127_0209ccd0(type, time, position, velocity, acceleration, callback);
			return;
		}
	}
}

MGUnk148 data_ov127_020b7260[6];
MGSprite *data_ov127_020b71a4[47] = {
    data_ov127_020b1d10[0],
    data_ov127_020b1d10[2],
    data_ov127_020b1f8c,
    data_ov127_020b1fc8,
    data_ov127_020b1fe4,
    data_ov127_020b1fb0,
    data_ov127_020b1fb8,
    data_ov127_020b1fd0,
    data_ov127_020b1f84,
    data_ov127_020b1fec,
    data_ov127_020b1fc0,
    data_ov127_020b1fd8,
    data_ov127_020b1f90,
    data_ov127_020b1fbc,
    data_ov127_020b1fcc,
    data_ov127_020b1fdc,
    data_ov127_020b1ff8,
    data_ov127_020b2000,
    data_ov127_020b1fe0,
    data_ov127_020b1ff0,
    data_ov127_020b1f94,
    data_ov127_020b1fb4,
    data_ov127_020b1fd4,
    data_ov127_020b1fe8,
    data_ov127_020b1fa0,
    data_ov127_020b1ffc,
    data_ov127_020b1f88,
    data_ov127_020b1fc4,
    data_ov127_020b2208[0],
    data_ov127_020b2208[1],
    data_ov127_020b2208[2],
    data_ov127_020b2208[3],
    data_ov127_020b214c[0],
    data_ov127_020b214c[1],
    data_ov127_020b214c[2],
    data_ov127_020b214c[3],
    data_ov127_020b214c[4],
    data_ov127_020b214c[5],
    data_ov127_020b214c[6],
    data_ov127_020b1fa4,
    data_ov127_020b1f80,
    data_ov127_020b1fa8,
    data_ov127_020b1fac,
    data_ov127_020b1ff4,
    data_ov127_020b1f98,
    data_ov127_020b1f9c,
    data_ov127_020b22c8[0],
};
MGUnk30 data_ov127_020b7a10[64];
void (MGUnk30::*data_ov127_020b6fc4[2])() = {
    &MGUnk30::func_ov127_0209cc24,
    &MGUnk30::func_ov127_0209cb3c,
};
void (MGUnk30::*data_ov127_020b6fd4[2])() = {
    &MGUnk30::func_ov127_0209ca40,
    &MGUnk30::func_ov127_0209c9ec,
};
void (MGUnk148::*data_ov127_020b70a4[16])() = {
    NULL,
    &MGUnk148::func_ov127_0209c954,
    &MGUnk148::func_ov127_0209c930,
    &MGUnk148::func_ov127_0209c90c,
    &MGUnk148::func_ov127_0209c8d0,
    &MGUnk148::func_ov127_0209c6d8,
    &MGUnk148::func_ov127_0209c6d8,
    &MGUnk148::func_ov127_0209bdd8,
    &MGUnk148::func_ov127_0209bfa0,
    &MGUnk148::func_ov127_0209c6d8,
    &MGUnk148::func_ov127_0209bdd8,
    &MGUnk148::func_ov127_0209b9e4,
    &MGUnk148::func_ov127_0209b5bc,
    &MGUnk148::func_ov127_0209b3e8,
    &MGUnk148::func_ov127_0209b310,
    &MGUnk148::func_ov127_0209b06c,
};
void (MGUnk148::*data_ov127_020b7024[16])() = {
    NULL,
    &MGUnk148::func_ov127_0209c93c,
    &MGUnk148::func_ov127_0209c918,
    &MGUnk148::func_ov127_0209c8dc,
    &MGUnk148::func_ov127_0209c8a0,
    &MGUnk148::func_ov127_0209c6b0,
    &MGUnk148::func_ov127_0209c6b0,
    &MGUnk148::func_ov127_0209bdb0,
    &MGUnk148::func_ov127_0209c6b0,
    &MGUnk148::func_ov127_0209c6b0,
    &MGUnk148::func_ov127_0209bdb0,
    &MGUnk148::func_ov127_0209b9a8,
    &MGUnk148::func_ov127_0209b57c,
    NULL,
    &MGUnk148::func_ov127_0209b2f0,
    &MGUnk148::func_ov127_0209b038,
};
void (MGUnk148::*data_ov127_020b7124[16])() = {
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    &MGUnk148::func_ov127_0209c464,
    &MGUnk148::func_ov127_0209c210,
    &MGUnk148::func_ov127_0209bbd8,
    &MGUnk148::func_ov127_0209c464,
    &MGUnk148::func_ov127_0209bfc4,
    &MGUnk148::func_ov127_0209ba00,
    &MGUnk148::func_ov127_0209b898,
    NULL,
    &MGUnk148::func_ov127_0209b32c,
    NULL,
    &MGUnk148::func_ov127_0209af60,
};
