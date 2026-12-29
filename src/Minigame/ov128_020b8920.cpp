#include "ov128_020b8920.hpp"

extern MGGameSettings data_ov130_02139604;
extern u8 data_ov130_021395e0;
extern MGSprite *data_ov128_02100dec[];
extern MGSprite *data_ov128_02103088[]; // digits
extern Unk_ov128_020bb3b4 *data_ov128_02104384; // current minigame

extern "C" {
	void func_02012788(s32, s32, s32);
	u32 func_02012824(s32, s32);
	void func_ov127_02099984(MGSprite *, s32, s32, s32, s32, ScaleRotation *);
	void func_ov127_02099a64(MGSprite *, s32, s32, s32, s32);
	void func_ov127_02099dc8(MGSprite *, s32, s32, s32, s32);
	bool func_ov127_02099fd0(MGSprite *, s32, s32, s32);

	void func_ov128_020b8ecc(s32 x, s32 y, s32 value, s32 screen, s32 priority, s32 align, s32 style);
	s32 func_ov128_020b90bc(Unk_ov128_020bb3b4 *game, u32 score);
	s32 func_ov128_020b921c();
	s32 func_ov128_020b9254();
	void func_ov128_020b92cc(Unk_ov128_020bb3b4 *game);
	void func_ov128_020b93b8();
	void func_ov128_020b93d8(u32 score);
	u32 func_ov128_020b947c();
	u32 func_ov128_020b952c();
	void func_ov128_020b956c(u32 score);
	u32 func_ov128_020b9588();
}

s32 Unk_ov128_020bb3b4::func_ov128_020b8920()
{
	return (this->settings & 0xff) ? 1 : 0;
}

// Draws a score of up to six digits
extern "C" void func_ov128_020b8934(s32 x, s32 y, s32 value, s32 screen, s32 priority, s32 align, s32 style)
{
	if (value >= 999999) {
		value = 999999;
	}
	s32 digits[6];
	s32 i;
	s32 index;
	for (i = 0; i < 6; i++) {
		digits[i] = 0;
	}
	digits[0] = value;
	while (digits[0] >= 100000) {
		digits[5]++;
		digits[0] -= 100000;
	}
	while (digits[0] >= 10000) {
		digits[4]++;
		digits[0] -= 10000;
	}
	while (digits[0] >= 1000) {
		digits[3]++;
		digits[0] -= 1000;
	}
	while (digits[0] >= 100) {
		digits[2]++;
		digits[0] -= 100;
	}
	while (digits[0] >= 10) {
		digits[1]++;
		digits[0] -= 10;
	}
	if (style == 0) {
		style = 10;
	} else if (style == 0) {
		style = 10;
	} else if (style == 20) {
		style = 30;
	} else if (style == 10) {
		style = 10;
	}
	if (digits[5] != 0) {
		if (align == 0) {
			x -= 0x14;
		} else if (align == 1) {
			x -= 0x28;
		}
		s32 digit = 5;
		for (i = 0; i < 5; i++, digit--) {
			index = style + digits[digit];
			func_ov127_02099a64(data_ov128_02103088[index], x, y, screen, priority);
			x += 8;
		}
	} else if (digits[4] != 0) {
		if (align == 0) {
			x -= 0x10;
		} else if (align == 1) {
			x -= 0x20;
		}
		s32 digit = 4;
		for (i = 0; i < 4; i++, digit--) {
			index = style + digits[digit];
			func_ov127_02099a64(data_ov128_02103088[index], x, y, screen, priority);
			x += 8;
		}
	} else if (digits[3] != 0) {
		if (align == 0) {
			x -= 0xc;
		} else if (align == 1) {
			x -= 0x18;
		}
		s32 digit = 3;
		for (i = 0; i < 3; i++, digit--) {
			index = style + digits[digit];
			func_ov127_02099a64(data_ov128_02103088[index], x, y, screen, priority);
			x += 8;
		}
	} else if (digits[2] != 0) {
		if (align == 0) {
			x -= 0x8;
		} else if (align == 1) {
			x -= 0x10;
		}
		s32 digit = 2;
		for (i = 0; i < 2; i++, digit--) {
			index = style + digits[digit];
			func_ov127_02099a64(data_ov128_02103088[index], x, y, screen, priority);
			x += 8;
		}
	} else if (digits[1] != 0) {
		if (align == 0) {
			x -= 4;
		} else if (align == 1) {
			x -= 8;
		}
		index = style + digits[1];
		func_ov127_02099a64(data_ov128_02103088[index], x, y, screen, priority);
		x += 8;
	}
	index = digits[0] + style;
	func_ov127_02099a64(data_ov128_02103088[index], x, y, screen, priority);
}

// Draws a value of up to four digits with a rotation
extern "C" void func_ov128_020b8cac(s32 x, s32 y, s32 value, s32 screen, s32 priority, s32 scale, u16 rotation)
{
	if (value >= 9999) {
		value = 9999;
	}
	s32 tens;
	s32 hundreds;
	s32 thousands;
	thousands = 0;
	hundreds = 0;
	tens = 0;
	while (value >= 1000) {
		value -= 1000;
		thousands++;
	}
	while (value >= 100) {
		value -= 100;
		hundreds++;
	}
	while (value >= 10) {
		value -= 10;
		tens++;
	}
	ScaleRotation matrix;
	s32 cos = _FixedMul(scale, _FixedCos(rotation));
	s32 sin = _FixedMul(scale, _FixedSin(rotation));
	matrix.m00 = cos;
	matrix.m01 = sin;
	matrix.m10 = -sin;
	matrix.m11 = cos;
	if (thousands != 0) {
		func_ov127_02099984(data_ov128_02103088[thousands], x - 0x30, y, screen, priority, &matrix);
		func_ov127_02099984(data_ov128_02103088[hundreds], x - 0x10, y, screen, priority, &matrix);
		func_ov127_02099984(data_ov128_02103088[tens], x + 0x10, y, screen, priority, &matrix);
		x += 0x30;
	} else if (hundreds != 0) {
		func_ov127_02099984(data_ov128_02103088[hundreds], x - 0x20, y, screen, priority, &matrix);
		func_ov127_02099984(data_ov128_02103088[tens], x, y, screen, priority, &matrix);
		x += 0x20;
	} else if (tens != 0) {
		func_ov127_02099984(data_ov128_02103088[tens], x - 0x10, y, screen, priority, &matrix);
		x += 0x10;
	}
	func_ov127_02099984(data_ov128_02103088[value], x, y, screen, priority, &matrix);
}

// Draws a number from right to left
extern "C" void func_ov128_020b8ecc(s32 x, s32 y, s32 value, s32 screen, s32 priority, s32 align, s32 style)
{
	s32 index;
	u32 rest = value;
	s32 count = 0;
	while (rest != 0) {
		rest /= 10;
		count++;
	}
	s32 offset = 0;
	switch (align) {
	case 0:
		offset = count * 8 - 8;
		break;
	case 1:
		break;
	case 2:
		offset = count * 0x10 - 0x10;
		break;
	}
	if (value == 0) {
		func_ov127_02099a64(data_ov128_02103088[style], x, y, screen, priority);
		return;
	}
	for (; value > 0; value /= 10, offset -= 0x10) {
		index = value % 10;
		index += style;
		func_ov127_02099a64(data_ov128_02103088[index], x + offset, y, screen, priority);
	}
}

extern "C" void func_ov128_020b8ff0(Unk_ov128_020bb3b4 *game, s32 x, s32 y)
{
	func_ov127_02099dc8(data_ov128_02100dec[game->_07c < 0x14 ? 14 : 15], x, y, -1, -1);
}

extern "C" bool func_ov128_020b9028(s32 arg0)
{
	func_ov128_020b8ecc(0x80, 0xc, arg0, 1, -1, 0, 0);
	return func_ov127_02099fd0(data_ov128_02100dec[3], 0x60, 0xc, 0);
}

extern "C" void func_ov128_020b907c(s32 x, s32 y, s32 screen, s32 priority)
{
	func_ov127_02099a64(data_ov128_02100dec[2], x, y, screen, priority);
}

s32 Unk_ov128_020bb3b4::func_ov128_020b90b4(s32)
{
	return this->_090;
}

// Finds the rank of a score
extern "C" s32 func_ov128_020b90bc(Unk_ov128_020bb3b4 *game, u32 score)
{
	if (data_ov130_02139604.mode == 5) {
		if ((s32)score <= 0) {
			return -1;
		}
		for (s32 i = 0; i < 5; i++) {
			if (func_02012824(game->func_ov128_020b95a8(), i) > score) {
				return i;
			}
		}
	} else {
		for (s32 i = 0; i < 5; i++) {
			if (func_02012824(game->func_ov128_020b95a8(), i) < score) {
				return i;
			}
		}
	}
	return -1;
}

extern "C" void func_ov128_020b914c(s32 score, s32 time)
{
	if (data_ov128_02104384 == 0) {
		return;
	}
	if (score <= 0) {
		score = data_ov130_02139604.bestScore;
		time = data_ov130_02139604.bestTime;
	} else if (score > 9999) {
		score = 9999;
	}
	if (time <= 0) {
		time = data_ov130_02139604.bestTime;
	} else if (time > 9999) {
		time = 9999;
	}
	if (score == func_ov128_020b9254() && time == func_ov128_020b921c()) {
		return;
	}
	func_02012788(data_ov128_02104384->func_ov128_020b95a8(), 0, score);
	func_02012788(data_ov128_02104384->func_ov128_020b95a8(), 1, time);
	data_ov130_021395e0 = 1;
}

extern "C" s32 func_ov128_020b921c()
{
	if (data_ov128_02104384 == 0) {
		return 0;
	}
	return func_02012824(data_ov128_02104384->func_ov128_020b95a8(), 1);
}

extern "C" s32 func_ov128_020b9254()
{
	if (data_ov128_02104384 != 0) {
		s32 score = func_02012824(data_ov128_02104384->func_ov128_020b95a8(), 0);
		return score == 0 ? data_ov130_02139604.bestScore : score;
	}
	return 0;
}

extern "C" void func_ov128_020b92a0()
{
	if (data_ov128_02104384 != 0) {
		func_ov128_020b92cc(data_ov128_02104384);
	}
}

// Inserts the score in the ranking
extern "C" void func_ov128_020b92cc(Unk_ov128_020bb3b4 *game)
{
	if (data_ov130_02139604._0c != 0) {
		return;
	}
	game->_090 = func_ov128_020b90bc(game, func_ov128_020b947c());
	if (game->_090 < 0) {
		func_ov128_020b93b8();
		game->score = func_ov128_020b947c();
		func_ov128_020b93d8(0);
		return;
	}
	for (s32 i = 4; i > game->_090; i--) {
		func_02012788(game->func_ov128_020b95a8(), i, func_02012824(game->func_ov128_020b95a8(), i - 1));
	}
	func_02012788(game->func_ov128_020b95a8(), game->_090, func_ov128_020b952c());
	data_ov130_021395e0 = 1;
	func_ov128_020b93b8();
	game->score = func_ov128_020b947c();
	func_ov128_020b93d8(0);
}

extern "C" void func_ov128_020b93b8()
{
	if (data_ov128_02104384 != 0) {
		data_ov128_02104384->_251c = 0;
	}
}

extern "C" void func_ov128_020b93d8(u32 score)
{
	if (data_ov128_02104384 == 0) {
		return;
	}
	data_ov128_02104384->_2514 = score;
	if (data_ov130_02139604.mode == 5) {
		if (score == 0) {
			return;
		}
		if (func_ov128_020b9588() != 0 && score >= func_ov128_020b9588()) {
			return;
		}
		func_ov128_020b956c(score);
		data_ov128_02104384->_251c = 1;
	} else {
		if (score <= func_ov128_020b9588()) {
			return;
		}
		func_ov128_020b956c(score);
		data_ov128_02104384->_251c = 1;
	}
}

extern "C" u32 func_ov128_020b947c()
{
	return data_ov128_02104384 != 0 ? data_ov128_02104384->_2514 : 0;
}

extern "C" void func_ov128_020b949c(u32 score)
{
	if (data_ov128_02104384 == 0) {
		return;
	}
	if (data_ov130_02139604.mode == 5) {
		data_ov128_02104384->_250c = score;
		if (func_ov128_020b947c() != 0 && score >= func_ov128_020b947c()) {
			return;
		}
		func_ov128_020b93d8(score);
	} else {
		if (data_ov130_02139604._08 != 0 && score > data_ov130_02139604._08) {
			score = data_ov130_02139604._08;
		}
		data_ov128_02104384->_250c = score;
		if (score <= func_ov128_020b947c()) {
			return;
		}
		func_ov128_020b93d8(score);
	}
}

extern "C" u32 func_ov128_020b952c()
{
	return data_ov128_02104384 != 0 ? data_ov128_02104384->_250c : 0;
}

extern "C" bool func_ov128_020b954c()
{
	if (data_ov128_02104384 != 0) {
		return data_ov128_02104384->_251c;
	}
	return false;
}

extern "C" void func_ov128_020b956c(u32 score)
{
	if (data_ov128_02104384 != 0) {
		data_ov128_02104384->_2510 = score;
	}
}

extern "C" u32 func_ov128_020b9588()
{
	return data_ov128_02104384 != 0 ? data_ov128_02104384->_2510 : 0;
}

s32 Unk_ov128_020bb3b4::func_ov128_020b95a8()
{
	return (this->settings & 0xff00) >> 8;
}
