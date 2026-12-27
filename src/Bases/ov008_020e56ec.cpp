#include "ov008_020e56ec.hpp"

// Text roll: lines of letters which gather on the screen, wait, then scatter.

// A line of text of the script
struct ScriptLine {
	const u8 *text;
	u8 page;
	u8 y;
	u8 palette;
	bool keep; // stays on the screen when the page changes
};

// A line displayed on the screen
struct TextLine {
	u8 first; // first letter
	u8 last;  // last letter
	u8 y;
	u8 palette;
	u8 state; // 0: free, 1: leaves with the page, 2: stays
	u8 _5[3];
	s32 phase;
};

extern "C" {
// Defined in the previous unit
bool func_ov008_020dea8c(Unk_ov008_020dec3c *);
bool func_ov008_020deaa0(Unk_ov008_020dec3c *);
void func_ov008_020deafc(Unk_ov008_020dec3c *);
void func_ov008_020deb2c(Unk_ov008_020dec3c *);
u32 func_ov008_020deab4(Unk_ov008_020dec3c *, s32 letter);
void func_ov008_020deb8c(Unk_ov008_020dec3c *, s32 line);
void func_ov008_020dec04(Unk_ov008_020dec3c *);
s32 func_ov008_020de938(Unk_ov008_020dec3c *, s32 x, s32 y, s32 letter, s32 ball);
bool func_ov008_020de9f0(Unk_ov008_020dec3c *, s32 letter);
void func_ov008_020dea18(Unk_ov008_020dec3c *, u32 x, u32 y);
void func_ov008_020de72c(u32 x, u32 y, u32);

u32 func_0200693c();
u32 func_0200c32c(void *oam, s32 x, s32 y, u32, u8 palette, u32, u32);
void func_02009878(u32, u32);
void func_02009918(u32, u32, u32);

s32 func_ov008_020dec40();
void func_ov008_020dec88(u32 line);
void func_ov008_020decbc(u32 letter);
void func_ov008_020ded60(u32 line);
void func_ov008_020def14();
u32 func_ov008_020def48(s32 letter);
void func_ov008_020def90();
void func_ov008_020defc4();
void func_ov008_020df0a8();
BOOL func_ov008_020df0bc();
void func_ov008_020df0d8();
void func_ov008_020df110();
void func_ov008_020df378();
void func_ov008_020df58c();
u32 func_ov008_020df5f4();
u32 func_ov008_020df638(u32 line);
void func_ov008_020df738();
void func_ov008_020df7d0(u32 line, s32 distance);
s32 func_ov008_020df81c(u32 line);
u32 func_ov008_020df8e8();
u32 func_ov008_020df92c(u32 line);
void func_ov008_020dfa74(s32 letter);
void func_ov008_020dfb10(u32 line, u32 leaving);
BOOL func_ov008_020dfc08();
void func_ov008_020dfcc0(s32 page);
void func_ov008_020dfe5c(s32 y, const u8 *text, u32);
void func_ov008_020e00a0();
void func_ov008_020e023c();
s32 func_ov008_020e035c(const u8 *text, s32 length);
u32 func_ov008_020e03b0(u32 character);
u32 func_ov008_020e03d4(u32 character);

extern u8 data_0208b4c4;
extern u8 data_0208b4c8[][4];
extern u16 data_ov008_020e9c48;
extern u16 data_ov008_020e9c68[3]; // sprite of a letter
extern const u8 data_ov008_020ea3a8[]; // left margin of the characters
extern const u8 data_ov008_020ea410[]; // width of the characters
extern u8 data_ov008_020ea478[0x200];
extern const ScriptLine data_ov008_020ea678[];
extern u8 data_ov008_020eaa10[0x3800];
extern u8 data_ov008_020ee898;
extern bool data_ov008_020ee89c;
extern u16 data_ov008_020ee8a0;
extern s32 data_ov008_020ee8a4; // duration of a line
extern s32 data_ov008_020ee8a8;
extern s32 data_ov008_020ee8ac; // timer
extern s32 data_ov008_020ee8b0; // step
extern s32 data_ov008_020ee8b4;
extern s32 data_ov008_020ee8b8;
extern s32 data_ov008_020ee8bc;
extern s32 data_ov008_020ee8c0; // number of script lines
extern s32 data_ov008_020ee8c4; // number of letters
extern s32 data_ov008_020ee8c8; // current page
extern s32 data_ov008_020ee8cc; // number of pages
extern TextLine data_ov008_020ee8dc[6];

// One entry per letter
extern u8 data_ov008_020ee924[128];
extern u8 data_ov008_020ee9a4[128]; // fading level
extern u8 data_ov008_020eea24[128]; // character
extern u16 data_ov008_020eeb64[128]; // angle from the centre of the screen
extern u32 data_ov008_020eec64[128]; // tile
extern s32 data_ov008_020eee64[128]; // phase, then speed
extern s32 data_ov008_020ef064[128]; // period of the wave
extern s32 data_ov008_020ef264[128]; // x
extern s32 data_ov008_020ef464[128]; // y
extern s32 data_ov008_020ef664[128]; // x offset
extern s32 data_ov008_020ef864[128]; // y offset
extern s32 data_ov008_020efa64[128]; // distance left
extern s32 data_ov008_020efc64[128]; // x offset caused by the shocks
extern s32 data_ov008_020efe64[128]; // y offset caused by the shocks
extern u16 data_ov008_020f0064[4][128]; // angle of the shocks
extern s32 data_ov008_020f0464[4][128]; // speed of the shocks
extern s32 data_ov008_020f0c64[4][128]; // distance of the shocks
}
namespace Nitro
{
s32 Math_func_01ffcedc(s32 y, s32 x);
void func_02062310(u32, u32, u32, u32, u32);
void func_02063554(void *, u32, u32);
void func_020635bc(void *, u32, u32);
void func_020637c4(void *, u32, u32);
void func_0206382c(void *, u32, u32);
void func_02063894(void *, u32, u32);
void func_020639b8(void *, u32, u32);
} // namespace Nitro

inline s32 firstLetter(s32 line)
{
	return data_ov008_020ee8dc[line].first;
}
inline BOOL isTouching()
{
	return data_0208b4c8[data_0208b4c4][0] != 0 && data_0208b4c8[data_0208b4c4][1] != 0;
}

Unk_ov008_020dec3c data_ov008_020eeaa4[4];

Unk_ov008_020dec3c::Unk_ov008_020dec3c() {}

Unk_ov008_020dec3c::~Unk_ov008_020dec3c() {}

s32 func_ov008_020dec40()
{
	for (s32 i = 0; i < 4; i++) {
		if (func_ov008_020deaa0(&data_ov008_020eeaa4[i])) {
			return i;
		}
	}
	return -1;
}

void func_ov008_020dec88(u32 line)
{
	for (s32 i = 0; i < 4; i++) {
		func_ov008_020deb8c(&data_ov008_020eeaa4[i], line);
	}
}

void func_ov008_020decbc(u32 letter)
{
	Unk_ov008_020dec3c *ball;
	BOOL loaded;
	s32 x;
	s32 y;
	s32 i;
	loaded = FALSE;
	for (i = 0; i < 4; i++) {
		ball = &data_ov008_020eeaa4[i];
		if (func_ov008_020dea8c(ball) && !func_ov008_020de9f0(ball, letter)) {
			if (!loaded) {
				y = data_ov008_020ef464[letter];
				x = data_ov008_020ef264[letter];
				loaded = TRUE;
			}
			data_ov008_020f0464[i][letter] = func_ov008_020de938(ball, x, y, letter, i);
		}
	}
}

void func_ov008_020ded60(u32 line)
{
	for (s32 i = firstLetter(line); i <= data_ov008_020ee8dc[line].last; i++) {
		func_ov008_020decbc(i);
		data_ov008_020efc64[i] = 0;
		data_ov008_020efe64[i] = 0;
		s32 j;
		s32 *distance = data_ov008_020f0c64[0];
		u16 *angle = data_ov008_020f0064[0];
		s32 *speed = data_ov008_020f0464[0];
		for (j = 0; j < 4; distance += 128, angle += 128, speed += 128, j++) {
			if (distance[i] == 0 && speed[i] == 0) {
				continue;
			}
			if (distance[i] >= -256 && distance[i] <= 256 && speed[i] >= -32 &&
			    speed[i] <= 32) {
				distance[i] = 0;
				speed[i] = 0;
				continue;
			}
			distance[i] += speed[i];
			speed[i] = speed[i] * 15 >> 4;
			speed[i] -= distance[i] >> 5;
			data_ov008_020efc64[i] += distance[i] * _FixedCos(angle[i]) >> 12;
			data_ov008_020efe64[i] += distance[i] * _FixedSin(angle[i]) >> 12;
		}
		if (data_ov008_020ee924[i] != 0) {
			data_ov008_020ee924[i]--;
		}
	}
}

void func_ov008_020def14()
{
	for (s32 i = 0; i < 4; i++) {
		func_ov008_020deb2c(&data_ov008_020eeaa4[i]);
	}
}

u32 func_ov008_020def48(s32 letter)
{
	u32 hit = 0;
	for (s32 i = 0; i < 4; i++) {
		hit |= func_ov008_020deab4(&data_ov008_020eeaa4[i], letter);
	}
	return hit;
}

void func_ov008_020def90()
{
	for (s32 i = 0; i < 4; i++) {
		func_ov008_020deafc(&data_ov008_020eeaa4[i]);
	}
}

void func_ov008_020defc4()
{
	if (isTouching()) {
		s32 index = func_ov008_020dec40();
		u32 x = data_0208b4c8[data_0208b4c4][2];
		u32 y = data_0208b4c8[data_0208b4c4][3];
		if (index != -1) {
			func_ov008_020dea18(&data_ov008_020eeaa4[index], x, y);
		} else {
			func_ov008_020de72c(x, y, 328);
		}
	}
	func_ov008_020def14();
	for (s32 i = 0; i < 6; i++) {
		if (data_ov008_020ee8dc[i].state != 0) {
			func_ov008_020ded60(i);
		}
	}
	func_ov008_020def90();
}

void func_ov008_020df0a8()
{
	data_ov008_020ee89c = true;
}

BOOL func_ov008_020df0bc()
{
	return data_ov008_020ee898 != 0;
}

void func_ov008_020df0d8()
{
	if (data_ov008_020ee8b0 < 2) {
		return;
	}
	if (data_ov008_020ee8b0 > 5) {
		return;
	}
	func_ov008_020e00a0();
}

void func_ov008_020df110()
{
	switch (data_ov008_020ee8b0) {
	case 0:
		data_ov008_020ee8b0 = 1;
		break;
	case 1:
		if (GlobalFader.isComplete()) {
			func_02011e7c(108, 0);
			Nitro::func_020639b8(data_ov008_020ea478, 0, 0x200);
			func_ov008_020e023c();
			func_ov008_020dfcc0(0);
			func_ov008_020df8e8();
			data_ov008_020ee8b8 = 0;
		}
		break;
	case 2:
		if (func_ov008_020df8e8()) {
			data_ov008_020ee8b0 = 3;
		}
		if (data_ov008_020ee8ac > 0) {
			data_ov008_020ee8ac--;
		}
		break;
	case 3:
		if (data_ov008_020ee8ac > 0) {
			data_ov008_020ee8ac--;
			break;
		}
		func_ov008_020df738();
		break;
	case 4:
		if (data_ov008_020ee898 == 0) {
			data_ov008_020ee898 = 1;
		} else if (data_ov008_020ee898 == 1 && data_ov008_020ee8c8 >= data_ov008_020ee8cc - 1) {
			func_02011e3c(300);
			data_ov008_020ee898 = 2;
		}
		if (func_ov008_020df5f4()) {
			data_ov008_020ee8b0 = 5;
		}
		if (data_ov008_020ee8ac > 0) {
			data_ov008_020ee8ac--;
		}
		break;
	case 5:
		if (data_ov008_020ee8ac > 0) {
			data_ov008_020ee8ac--;
			break;
		}
		if (func_ov008_020dfc08()) {
			func_ov008_020df8e8();
		}
		break;
	case 6:
		if (data_ov008_020ee89c) {
			func_ov008_020df58c();
		}
		break;
	case 7: {
		data_ov008_020ee8a8++;
		s32 time = data_ov008_020ee8a8;
		if (time >= 60) {
			*(vu16 *)0x4001050 = 0;
			data_ov008_020ee8b0 = 8;
		} else {
			s32 alpha = time * 16 / 60;
			Nitro::func_02062310(0x4001050, 1, 0x20, alpha, 16 - alpha);
		}
		break;
	}
	case 8:
		break;
	}
	data_ov008_020ee8b8++;
	if (data_ov008_020ee8b0 < 6) {
		func_ov008_020defc4();
	}
}

void func_ov008_020df378()
{
	Nitro::func_02063894(data_ov008_020eaa10, 0, 0x3800);
	Nitro::func_020639b8(data_ov008_020ea478, 0, 0x200);
	G2S_SetBG0Priority(1);
	REG_BG0CNT_SUB = (REG_BG0CNT_SUB & 0x43) | 0xf00;
	void *file = FS::loadExtFile(0x4a3);
	Nitro::func_020635bc(file, 0, 0x6000);
	FS::unloadFile(file);
	func_02009878(0x4a4, 0);
	file = FS::loadExtFile(0x4a5);
	Nitro::func_0206382c(file, 0, 0x800);
	FS::unloadFile(file);
	GXS_SetVisiblePlane(0x10);
	G2_SetBG1Priority(2);
	REG_BG1CNT = (REG_BG1CNT & 0x43) | 0xf80;
	*(vu32 *)0x4000014 = 0;
	file = FS::loadExtFile(0x4a6);
	Nitro::func_02063554(file, 0, 0x5000);
	FS::unloadFile(file);
	func_02009918(0x4a7, 0, 0);
	file = FS::loadExtFile(0x4a8);
	Nitro::func_020637c4(file, 0, 0x800);
	FS::unloadFile(file);
	u32 planes = data_02085a88 | 2;
	GX_SetVisiblePlane(planes);
	data_02085a88 = planes;
	Nitro::func_02063a88((u32)&data_ov008_020e9c48, 0, 2);
	Nitro_::func_02063af0(&data_ov008_020ee8a0, 0, 2);
	func_ov008_020e023c();
	for (s32 i = 0; i < 4; i++) {
		func_ov008_020dec04(&data_ov008_020eeaa4[i]);
	}
	u8 *shaking = data_ov008_020ee924;
	for (s32 i = 0; i < 128; i++) {
		*shaking++ = 0;
	}
	data_ov008_020ee898 = 0;
	data_ov008_020ee89c = false;
}

void func_ov008_020df58c()
{
	Nitro::func_02062310(0x4001050, 1, 0x20, 0, 16);
	GXS_SetVisiblePlane(1);
	data_ov008_020ee8b0 = 7;
	data_ov008_020ee8a8 = 0;
}

// Scatters the lines; true once every letter is gone
u32 func_ov008_020df5f4()
{
	s32 i;
	u32 done = TRUE;
	for (i = 0; i < 6; i++) {
		if (data_ov008_020ee8dc[i].state == 1) {
			done &= func_ov008_020df638(i);
		}
	}
	return done;
}

u32 func_ov008_020df638(u32 line)
{
	u32 done = TRUE;
	for (s32 i = firstLetter(line); i <= data_ov008_020ee8dc[line].last; i++) {
		if (data_ov008_020efa64[i] >= 0x400) {
			data_ov008_020ee9a4[i] = 7;
		} else {
			if (data_ov008_020efa64[i] <= 0) {
				s32 distance = data_ov008_020efa64[i] + 5;
				if (distance > 0) {
					data_ov008_020efa64[i] = 1;
					data_ov008_020eee64[i] = distance << 3;
				} else {
					data_ov008_020efa64[i] = distance;
				}
			} else {
				data_ov008_020efa64[i] += data_ov008_020eee64[i];
				data_ov008_020eee64[i] += 12;
				func_ov008_020dfa74(i);
			}
			done = FALSE;
		}
	}
	if (done == 0) {
		func_ov008_020dfb10(line, 1);
	}
	return done;
}

// Starts to scatter the lines, the letters near the centre first
void func_ov008_020df738()
{
	s32 i;
	s32 distance = 0;
	for (i = 0; i < 6; i++) {
		if (data_ov008_020ee8dc[i].state == 1) {
			s32 lineDistance = func_ov008_020df81c(i);
			if (distance < lineDistance) {
				distance = lineDistance;
			}
		}
	}
	TextLine *line = data_ov008_020ee8dc;
	for (s32 i = 0; i < 6; i++, line++) {
		if (line->state == 1) {
			func_ov008_020df7d0(i, 224);
		}
	}
	data_ov008_020ee8b0 = 4;
	data_ov008_020ee8ac = 65;
}

void func_ov008_020df7d0(u32 line, s32 distance)
{
	for (s32 i = firstLetter(line); i <= data_ov008_020ee8dc[line].last; i++) {
		data_ov008_020efa64[i] -= distance;
	}
}

s32 func_ov008_020df81c(u32 line)
{
	s32 i;
	s32 max = 0;
	s32 y = data_ov008_020ee8dc[line].y - 88;
	if (y < 0) {
		y = -y;
	}
	for (i = data_ov008_020ee8dc[line].first; i <= data_ov008_020ee8dc[line].last; i++) {
		s32 x = data_ov008_020ef264[i];
		if (x > 124) {
			data_ov008_020efa64[i] = y + (x - 124);
		} else {
			data_ov008_020efa64[i] = y + (124 - x);
		}
		s32 distance = data_ov008_020efa64[i];
		data_ov008_020eee64[i] = 0;
		data_ov008_020ef664[i] = 0;
		data_ov008_020ef864[i] = 0;
		if (distance > max) {
			max = distance;
		}
		data_ov008_020ee9a4[i] = 0;
	}
	return max;
}

// Gathers the lines; true once every letter is in place
u32 func_ov008_020df8e8()
{
	s32 i;
	u32 done = TRUE;
	for (i = 0; i < 6; i++) {
		if (data_ov008_020ee8dc[i].state != 0) {
			done &= func_ov008_020df92c(i);
		}
	}
	return done;
}

u32 func_ov008_020df92c(u32 line)
{
	u32 done = TRUE;
	data_ov008_020ee8dc[line].phase = (data_ov008_020ee8dc[line].phase + 1) & 0x3f;
	for (s32 i = firstLetter(line); i <= data_ov008_020ee8dc[line].last; i++) {
		if (data_ov008_020efa64[i] == 0) {
			data_ov008_020ee9a4[i] = 0;
		} else {
			done = FALSE;
			s32 speed = 80;
			speed -= (_FixedCos(((data_ov008_020eee64[i] + data_ov008_020ee8dc[line].phase) & 0x1f) << 11) + 0x1000) >> 9;
			if (speed < 16) {
				speed = 16;
			}
			if (data_ov008_020efa64[i] <= speed) {
				data_ov008_020efa64[i] = 0;
				data_ov008_020ef664[i] = 0;
				data_ov008_020ef864[i] = 0;
				data_ov008_020ee9a4[i] = 0;
			} else {
				data_ov008_020efa64[i] -= speed;
				func_ov008_020dfa74(i);
			}
		}
	}
	if (done == 0) {
		func_ov008_020dfb10(line, 0);
	}
	return done;
}

void func_ov008_020dfa74(s32 letter)
{
	s16 cos = _FixedCos(data_ov008_020eeb64[letter]);
	s16 sin = _FixedSin(data_ov008_020eeb64[letter]);
	s32 distance = data_ov008_020efa64[letter];
	data_ov008_020ef664[letter] = distance * cos >> 12;
	data_ov008_020ef864[letter] = distance * sin >> 12;
	if (distance >= 0x400) {
		data_ov008_020ee9a4[letter] = 7;
	} else {
		data_ov008_020ee9a4[letter] = (distance >> 7) & 7;
	}
}

// Makes the moving letters wave
void func_ov008_020dfb10(u32 line, u32 leaving)
{
	for (s32 i = firstLetter(line); i <= data_ov008_020ee8dc[line].last; i++) {
		s32 distance = data_ov008_020efa64[i];
		if (distance > 0 && (leaving == 0 || distance <= 0x400)) {
			s32 amplitude = distance >> 6;
			if (amplitude > 8) {
				amplitude = 8;
			}
			s32 angle = ((data_ov008_020ee8dc[line].phase % data_ov008_020ef064[i]) << 16) / data_ov008_020ef064[i] & 0xffff;
			s32 wave = _FixedCos(angle);
			wave = amplitude * (wave + 0x1000) >> 9;
			wave -= amplitude << 3;
			data_ov008_020ef864[i] += wave;
		}
	}
}

BOOL func_ov008_020dfc08()
{
	data_ov008_020ee8c8++;
	if (data_ov008_020ee8c8 >= data_ov008_020ee8cc) {
		data_ov008_020ee8b0 = 6;
		return FALSE;
	}
	data_ov008_020ee8c4 = 0;
	for (s32 i = 0; i < 6; i++) {
		if (data_ov008_020ee8dc[i].state == 1) {
			func_ov008_020dec88(i);
			data_ov008_020ee8dc[i].state = 0;
		} else if (data_ov008_020ee8dc[i].state == 2) {
			data_ov008_020ee8c4 = data_ov008_020ee8dc[i].last + 1;
		}
	}
	func_ov008_020dfcc0(data_ov008_020ee8c8);
	return TRUE;
}

void func_ov008_020dfcc0(s32 page)
{
	s32 index = -1;
	for (s32 i = 0; i < data_ov008_020ee8c0; i++) {
		if (page == data_ov008_020ea678[i].page) {
			index = i;
			break;
		}
	}
	if (index == -1) {
		return;
	}
	s32 count = 0;
	TextLine *line = data_ov008_020ee8dc;
	for (s32 i = 0; i < 6; i++, line++) {
		if (page != data_ov008_020ea678[index].page) {
			break;
		}
		count++;
		if (line->state == 0) {
			line->y = data_ov008_020ea678[index].y;
			line->palette = data_ov008_020ea678[index].palette;
			line->first = data_ov008_020ee8c4;
			func_ov008_020dfe5c(line->y, data_ov008_020ea678[index].text, 0);
			line->last = data_ov008_020ee8c4 - 1;
			line->phase = 0;
		}
		if (data_ov008_020ea678[index].keep) {
			line->state = 2;
		} else {
			line->state = 1;
		}
		index++;
	}
	s32 time = (count + data_ov008_020ee8bc) * data_ov008_020ee8a4 >> 6;
	data_ov008_020ee8ac = time - data_ov008_020ee8b4 + 90;
	if (page == 0) {
		data_ov008_020ee8ac = 446;
	}
	data_ov008_020ee8b4 = time;
	data_ov008_020ee8bc += count;
	data_ov008_020ee8b0 = 2;
}

// Creates the letters of a line
void func_ov008_020dfe5c(s32 y, const u8 *text, u32)
{
	s32 x = 128 - (func_ov008_020e035c(text, 40) >> 1);
	s32 distanceY = y - 88;
	if (distanceY < 0) {
		distanceY = -distanceY;
	}
	for (s32 i = 0; i < 40; i++) {
		const u8 *character = &text[i];
		if (text[i] >= 105) {
			return;
		}
		if (*character != 104) {
			if (data_ov008_020ee8c4 >= 128) {
				return;
			}
			data_ov008_020ef264[data_ov008_020ee8c4] = x - func_ov008_020e03d4(*character);
			data_ov008_020ef464[data_ov008_020ee8c4] = y;
			data_ov008_020eec64[data_ov008_020ee8c4] = (*character & 0xf) * 2 + (*character & 0x70) * 4;
			data_ov008_020eea24[data_ov008_020ee8c4] = *character;
			if (data_ov008_020ef264[data_ov008_020ee8c4] > 124) {
				data_ov008_020ef664[data_ov008_020ee8c4] = ((distanceY + (data_ov008_020ef264[data_ov008_020ee8c4] - 124)) * 2 + 80) << 4;
			} else {
				data_ov008_020ef664[data_ov008_020ee8c4] = ((distanceY + (124 - data_ov008_020ef264[data_ov008_020ee8c4])) * 2 + 80) << 4;
			}
			data_ov008_020efa64[data_ov008_020ee8c4] = data_ov008_020ef664[data_ov008_020ee8c4];
			data_ov008_020eee64[data_ov008_020ee8c4] = (func_0200693c() & 0x7c) >> 2;
			data_ov008_020ef064[data_ov008_020ee8c4] = ((func_0200693c() & 0x7c) >> 2) + 10;
			data_ov008_020ef864[data_ov008_020ee8c4] = 0;
			data_ov008_020efc64[data_ov008_020ee8c4] = 0;
			data_ov008_020efe64[data_ov008_020ee8c4] = 0;
			for (s32 j = 0; j < 4; j++) {
				data_ov008_020f0c64[j][data_ov008_020ee8c4] = 0;
				data_ov008_020f0464[j][data_ov008_020ee8c4] = 0;
			}
			s32 letter = data_ov008_020ee8c4;
			u16 angle = Nitro::Math_func_01ffcedc(data_ov008_020ef464[letter] - 96, data_ov008_020ef264[letter] - 124);
			data_ov008_020ee9a4[letter] = 7;
			data_ov008_020eeb64[letter] = angle;
			data_ov008_020ee8c4++;
		}
		x += func_ov008_020e03b0(*character);
	}
}

void func_ov008_020e00a0()
{
	s32 i;
	s32 j;
	s32 palette;
	s32 fading;
	u32 drawn = TRUE;
	for (i = 0; i < 6; i++) {
		if (data_ov008_020ee8dc[i].state != 0) {
			for (j = data_ov008_020ee8dc[i].first; j <= data_ov008_020ee8dc[i].last; j++) {
				data_ov008_020e9c68[2] = (data_ov008_020e9c68[2] & ~0x3ff) | ((u16)data_ov008_020eec64[j] & 0x3ff);
				fading = (data_ov008_020ee924[j] >> 2) + data_ov008_020ee9a4[j];
				palette = data_ov008_020ee8dc[i].palette;
				if (fading >= 7) {
					fading = 7;
				}
				if (func_ov008_020def48(j)) {
					palette = palette == 0 ? 8 : 0;
				}
				drawn &= func_0200c32c(data_ov008_020e9c68,
						       data_ov008_020ef264[j] + (data_ov008_020ef664[j] >> 4) + (data_ov008_020efc64[j] >> 8),
						       data_ov008_020ef464[j] + (data_ov008_020ef864[j] >> 4) + (data_ov008_020efe64[j] >> 8), 4,
						       fading + palette, 0, 0);
			}
		}
	}
}

void func_ov008_020e023c()
{
	data_ov008_020ee8c4 = 0;
	data_ov008_020ee8c8 = 0;
	data_ov008_020ee8ac = 0;
	data_ov008_020ee8b0 = 0;
	for (s32 i = 0; i < 6; i++) {
		data_ov008_020ee8dc[i].state = 0;
	}
	data_ov008_020ee8c0 = 0;
	data_ov008_020ee8cc = 0;
	for (s32 i = 0; i >= 0; i++) {
		data_ov008_020ee8c0++;
		if (data_ov008_020ea678[i].text == NULL) {
			data_ov008_020ee8cc++;
			break;
		}
		if (data_ov008_020ea678[i].page > data_ov008_020ee8cc) {
			data_ov008_020ee8cc = data_ov008_020ea678[i].page;
		}
	}
	data_ov008_020ee8a4 = ((0x3f07 - (data_ov008_020ee8cc - 1) * 155) << 6) / (data_ov008_020ee8c0 - 1);
	data_ov008_020ee8b4 = 0;
	data_ov008_020ee8bc = 0;
}

// Width of a text
s32 func_ov008_020e035c(const u8 *text, s32 length)
{
	s32 width = 0;
	for (s32 i = 0; i < length; i++) {
		if (text[i] >= 105) {
			return width;
		}
		width += func_ov008_020e03b0(text[i]);
	}
	return width;
}

u32 func_ov008_020e03b0(u32 character)
{
	if (character > 104) {
		return 0;
	}
	if (character == 104) {
		return 8;
	}
	return data_ov008_020ea410[character];
}

u32 func_ov008_020e03d4(u32 character)
{
	if (character >= 104) {
		return 0;
	}
	return data_ov008_020ea3a8[character];
}
