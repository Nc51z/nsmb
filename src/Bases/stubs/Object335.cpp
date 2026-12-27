#include "Object335.hpp"

struct Unk_02088850 {
	u8 _00[0x1d];
	u8 _1d; // 0x1d
};
NTR_SIZE_GUARD(Unk_02088850, 0x1e);

extern s32 data_0203996c; // frames since the last update
extern s8 data_0203bcd4; // region
extern Unk_02088850 *data_02088850;
extern u8 data_0208b4c4;
extern void *data_0208b5e4;
extern const u8 data_ov130_02137c2c[4];
extern const s32 data_ov130_02137c30[];
extern const s16 data_ov130_02137c40[];
extern const s16 data_ov130_02137c60[];
extern u8 data_ov130_02138b40[];
extern u8 data_ov130_02138b44[];
extern u8 data_ov130_02138b48[];
extern u8 data_ov130_02138b4c[];
extern s32 data_ov130_02138b50[];
extern s32 data_ov130_0213ac68[4];
extern Unk_ov130_0213ac78 data_ov130_0213ac78;
extern u8 data_ov130_0213acd0[4]; // rank of each player
extern u8 data_ov130_0213acd4[4]; // points won by each player
extern u16 data_ov130_0213acd8[4]; // score of each player

extern "C" {
	void func_02018220(void *, s32, s32, s32, s32);
	void func_0200e798();
	s32 func_0200e7ac(s32);
	void func_0200e7b8(s32);
	void func_0200e7c4(s32);
	s32 func_02022890(s32, s32, const Vec3_32 *, s32, s32, s32, s32);
	void func_02022be4();
	void func_02022c3c(void *);
	void func_02022dd0(void *, s32);
	void func_02023bfc();
	void func_ov127_020986e4();
	void func_ov127_0209d094(void *);
	s32 func_ov130_02122d78();
	s32 func_ov130_02123178(s32, s32, s32, s32);
	void func_ov130_021233e0(s32, s32, s32, s32, s32);
	s32 func_ov130_02132dac(s32);
	void func_ov130_021346cc(s32 player, u8 rank);
	s32 func_ov130_02135358(void *);
	s32 func_ov130_021353a8(void *);
	void func_ov130_02135c9c(void *, s32, s32);
	void func_ov130_02135ecc(void *, s32, s32);
}

namespace Nitro
{
void func_020626c4(u32, u32, u32, u32);
}

inline Unk_02088850 *getPlayerInfo(s32 player)
{
	Unk_02088850 *info = &data_02088850[player];
	return info->_1d != 0 ? info : 0;
}

inline void drawScaled(s32 index, s32 x, s32 y, s32 palette = -1)
{
	s32 icon = index;
	func_ov130_02125c28(0, data_02042590[icon], x, y, palette, 1, 0x1000, 0x1000, 0, -1);
}

inline void drawIcon(s32 index, s32 x, s32 y)
{
	s32 icon = index;
	func_ov130_02126290(data_02042590[icon], x, y);
}

inline s32 playEffect(s32 handle, s32 effect)
{
	Vec3_32 position(0, 0, 0);
	return func_02022890(handle, effect, &position, 0, 0, 0, 0);
}

inline void Unk_ov130_0212af24::setPosition(s16 x, s16 y)
{
	this->x = x;
	this->y = y;
}

void Unk_ov130_0213ac78::func_ov130_0212a014()
{
	if (this->shrinking == 0) {
		this->scale += this->scaleSpeed;
		if (this->scale >= data_ov130_02138b50[this->shrinking]) {
			this->scale = data_ov130_02138b50[this->shrinking];
			this->shrinking = 1;
		}
	} else {
		this->scale -= this->scaleSpeed;
		if (this->scale <= data_ov130_02138b50[this->shrinking]) {
			this->scale = data_ov130_02138b50[this->shrinking];
			this->scaleSpeed = 0x40;
			this->shrinking = 0;
		}
	}
	this->matrix.s.m00 = _FixedMul(_FixedCos(0), this->scale);
	this->matrix.s.m01 = _FixedMul(_FixedSin(0), this->scale);
	this->matrix.s.m10 = -this->matrix.s.m01;
	this->matrix.s.m11 = this->matrix.s.m00;
}

void Unk_ov130_0213ac78::func_ov130_0212a100(const Mat2x2 *matrix, s32 centerX, s32 centerY, s32 scrollX, s32 scrollY, s32 isSub)
{
	this->matrix = *matrix;
	this->centerX = centerX;
	this->centerY = centerY;
	this->scrollX = scrollX;
	this->scrollY = scrollY;
	this->isSub = isSub;
	this->shrinking = 0;
	this->scale = 0x8000;
	this->scaleSpeed = 0x800;
	this->shrinking = 1;
}

s32 Unk_ov130_0213ac78::virt_02()
{
	if (this->isSub) {
		Nitro::func_0206232c((void *)0x4001030, &this->matrix, this->centerX, this->centerY, this->scrollX, this->scrollY);
	} else {
		Nitro::func_0206232c((void *)0x4000030, &this->matrix, this->centerX, this->centerY, this->scrollX, this->scrollY);
	}
	return 1;
}

void Unk_ov130_0212a2e8::render()
{
	s32 layout = data_ov130_02138b44[this->_44 == 0 ? 1 : 0];
	drawIcon(layout + this->frame, this->x, this->y);
}

bool Unk_ov130_0212a2e8::func_ov130_0212a22c(s32 player)
{
	bool pressed = this->func_ov130_021245d0(player);
	if (pressed) {
		this->func_ov130_021247b8();
		this->enabled = 0;
	}
	return pressed;
}

void Unk_ov130_0212a2e8::func_ov130_0212a260()
{
	this->_44 = func_ov130_021374a0();
	this->func_ov130_0212469c(1, 0x180, 0x70, 0x50, 0x20);
}

Unk_ov130_0212a2e8::~Unk_ov130_0212a2e8()
{
}

Unk_ov130_0212a2e8::Unk_ov130_0212a2e8()
{
}

void Unk_ov130_0212a410::render()
{
	s32 layout = data_ov130_02138b40[this->_44 == 0 ? 1 : 0];
	drawIcon(layout + this->frame, this->x, this->y);
}

bool Unk_ov130_0212a410::func_ov130_0212a354(s32 player)
{
	bool pressed = this->func_ov130_021245d0(player);
	if (pressed) {
		this->func_ov130_021247b8();
		this->enabled = 0;
	}
	return pressed;
}

void Unk_ov130_0212a410::func_ov130_0212a388()
{
	this->_44 = func_ov130_021374a0();
	this->func_ov130_0212469c(1, -0x80, 0x28, 0x50, 0x20);
}

Unk_ov130_0212a410::~Unk_ov130_0212a410()
{
}

Unk_ov130_0212a410::Unk_ov130_0212a410()
{
}

void Unk_ov130_0212af24::func_ov130_0212a430(s16 y, s32 arg1, s32 arg2)
{
	this->func_ov130_0212469c(0, 0x80, y, 0, 0);
	this->_50 = arg1;
	this->showRank = 1;
	this->_68 = arg2;
}

void Unk_ov130_0212af24::func_ov130_0212a478(u8 *order)
{
	s32 i = 0;
	while (this->player != order[i]) {
		i++;
	}
	s32 rank = data_ov130_0213acd0[(u8)this->player];
	s32 last = data_02088804 - 1;
	if (rank >= last) {
		this->rank = last;
	} else {
		this->rank = rank;
	}
}

s32 Unk_ov130_0212af24::func_ov130_0212a4cc()
{
	if (this->destination.x == this->x << 12 && this->destination.y == this->y << 12) {
		return 1;
	}
	return 0;
}

void Unk_ov130_0212af24::func_ov130_0212a4f8(u8 *order)
{
	s32 i = 0;
	while (this->player != order[i]) {
		i++;
	}
	s32 last = data_02088804 - 1;
	s32 y = data_ov130_02138b48[last];
	y += i * data_ov130_02138b4c[last];
	this->x = 0x180;
	this->y = y;
	this->destination.set(0x80000, this->y << 12);
	this->func_ov130_021244e8(this->destination, 0x10000);
}

void Unk_ov130_0212af24::func_ov130_0212a5a8()
{
	u8 i = 0;
	while (this->player != data_ov130_0213accc[i]) {
		i++;
	}
	this->destination.set((i * 0xc + 0x78) << 12, this->y << 12);
	this->func_ov130_0212456c(this->destination, 0x10000);
}

void Unk_ov130_0212af24::func_ov130_0212a638()
{
	this->destination.set(-0x80000, this->y << 12);
	this->func_ov130_0212456c(this->destination, 0x10000);
}

void Unk_ov130_0212af24::func_ov130_0212a690()
{
	this->destination.set(0x80000, this->y << 12);
	this->func_ov130_021244e8(this->destination, 0x10000);
}

void Unk_ov130_0212af24::func_ov130_0212a6e4()
{
	if (this->pending == 0) {
		return;
	}
	data_ov130_0213acd8[(u8)this->player]++;
	this->score++;
	this->pending--;
	if (this->rank == 0) {
		this->soundHandle = func_ov130_02123178(this->soundHandle, 1, 0x88, 0);
	}
}

void Unk_ov130_0212af24::render()
{
	s32 score = this->score;
	s32 palette;
	bool started = false;
	if (this->_50 == 0) {
		return;
	}
	if (this->isLocal) {
		this->blinkTimer++;
		if (this->blinkTimer >= 60) {
			this->blinkTimer = 0;
		}
		palette = this->blinkTimer >= 36 ? 5 : 6;
	} else {
		palette = -1;
	}
	if (this->_50 == 1) {
		if (this->showRank) {
			s32 x;
			s32 y;
			if (this->_68 == 0) {
				x = this->x - 0x58;
				y = this->y + 8;
			} else {
				x = 0x80;
				y = this->y - 0x20;
			}
			drawScaled(this->rank + 0x35, x, y);
		}
		if (score >= 100) {
			drawScaled(score / 100 + 4, this->x + 0x3c, this->y + 4);
			score %= 100;
			started = true;
		}
		if (started || score >= 10) {
			drawScaled(score / 10 + 4, this->x + 0x44, this->y + 4);
		}
		drawScaled(score % 10 + 4, this->x + 0x4c, this->y + 4);
		if (this->showPending == 1) {
			s32 pending = this->pending;
			drawScaled(0x2f, this->x + 0x60, this->y + 4);
			started = false;
			if (pending >= 100) {
				drawScaled(pending / 100 + 0x18, this->x + 0x68, this->y + 4);
				pending %= 100;
				started = true;
			}
			if (started || pending >= 10) {
				drawScaled(pending / 10 + 0x18, this->x + 0x70, this->y + 4);
				pending %= 10;
			}
			drawScaled(pending % 10 + 0x18, this->x + 0x78, this->y + 4);
		}
		drawScaled(this->player + 0xd3, this->x, this->y);
		drawScaled(this->player, this->x, this->y, palette);
	} else {
		if (this->showRank) {
			s32 x;
			s32 y;
			if (this->_68 == 0) {
				x = this->x - 0x58;
				y = this->y + 8;
			} else {
				x = 0x80;
				y = this->y - 0x18;
			}
			drawIcon(this->rank + 0x35, x, y);
		}
		if (score >= 100) {
			drawIcon(score / 100 + 4, this->x + 0x3c, this->y + 4);
			score %= 100;
			started = true;
		}
		if (started || score >= 10) {
			drawIcon(score / 10 + 4, this->x + 0x44, this->y + 4);
			score %= 10;
		}
		drawIcon(score % 10 + 4, this->x + 0x4c, this->y + 4);
		drawIcon(this->player + 0xd3, this->x, this->y);
		func_ov130_021262dc(data_02042590[this->player], this->x, this->y, palette, -1);
	}
}

void Unk_ov130_0212af24::func_ov130_0212ada0(s32 player, s32 rank, s32 score, s32 pending, u8 *order, u8 arg5)
{
	s32 i = 0;
	while (player != order[i]) {
		i++;
	}
	this->player = player;
	this->_50 = 1;
	this->_78 = arg5;
	if (this->_78) {
		this->showRank = 0;
	} else {
		this->showRank = 1;
	}
	this->showPending = 0;
	this->score = score;
	this->pending = pending;
	this->_68 = 0;
	s32 last = data_02088804 - 1;
	if (rank > last) {
		this->rank = last;
	} else {
		this->rank = rank;
	}
	if (player == data_020887f0) {
		this->isLocal = 1;
	} else {
		this->isLocal = 0;
	}
	this->blinkTimer = 0;
	this->soundHandle = 0;
	this->func_ov130_0212469c(0, 0x180, (u8)(data_ov130_02138b48[last] + i * data_ov130_02138b4c[last]), 0, 0);
	func_02018220(getPlayerInfo(player), 2, player, 0, 0);
}

Unk_ov130_0212af24::~Unk_ov130_0212af24()
{
}

Unk_ov130_0212af24::Unk_ov130_0212af24()
{
}

void Object335::func_ov130_0212af50()
{
	if (data_ov130_0213acd0[data_020887f0] == 0) {
		data_ov130_0213ac78.func_ov130_0212a014();
		return;
	}
	if (this->_c48 == 0) {
		return;
	}
	this->_c44 += 0x800;
	if (this->_c44 >= this->_c48) {
		this->_c44 = this->_c48;
	}
	this->_c38 -= this->_c44;
	if (this->_c38 <= this->_c40) {
		this->_c38 = this->_c40;
		this->_c48 >>= 1;
		if (this->_c48 == 0x1000) {
			this->_c48 = 0;
		} else {
			this->_c44 = -(this->_c44 >> 1);
		}
	}
	data_ov130_0213ac78.func_ov130_0212a100(&this->_c18, 0x80, 0x98, 0, this->_c38 >> 12, this->_c4c);
}

void Object335::func_ov130_0212b04c()
{
	s32 scale;
	s32 isSub;
	if (data_ov130_0213acd0[data_020887f0] == 0) {
		FS::loadFileLZ77(0xd813, Nitro::func_020621b8());
		FS::loadFileLZ77(0xd813, (void *)Nitro::func_02062138());
		scale = 0x10000;
		if (this->winnerTies == 3) {
			FS::loadFileLZ77(0xd81a, Nitro::func_02061e34());
			FS::loadFileLZ77(0xd811, Nitro::func_0206202c());
			this->_c54 = 0x3d;
			isSub = 1;
		} else {
			FS::loadFileLZ77(0xd81a, Nitro::func_02061e84());
			FS::loadFileLZ77(0xd811, Nitro::func_020620ac());
			isSub = 0;
			if (this->winnerTies == 2) {
				this->_c54 = -0x13;
			} else {
				this->_c54 = -3;
			}
		}
	} else {
		FS::loadFileLZ77(0xc807, Nitro::func_020621b8());
		FS::loadFileLZ77(0xc807, (void *)Nitro::func_02062138());
		scale = 0x1000;
		if (this->winnerTies == 3) {
			FS::loadFileLZ77(0xd81b, Nitro::func_02061e34());
			FS::loadFileLZ77(0xd812, Nitro::func_0206202c());
			this->_c54 = 0x3d;
			isSub = 1;
		} else {
			FS::loadFileLZ77(0xd81b, Nitro::func_02061e84());
			FS::loadFileLZ77(0xd812, Nitro::func_020620ac());
			isSub = 0;
			if (this->winnerTies == 2) {
				this->_c54 = -0x13;
			} else {
				this->_c54 = -3;
			}
		}
		this->_c4c = isSub;
		this->_c3c = 0;
		this->_c40 = this->_c54 << 12;
		this->_c34 = this->_c3c;
		this->_c38 = (this->_c54 + 0xa0) << 12;
		this->_c44 = 0;
		this->_c48 = 0x8000;
		this->_c54 += 0xa0;
	}
	this->_c18.s.m00 = _FixedMul(_FixedCos(0), scale);
	this->_c18.s.m01 = _FixedMul(_FixedSin(0), scale);
	this->_c18.s.m10 = -this->_c18.s.m01;
	this->_c18.s.m11 = this->_c18.s.m00;
	data_ov130_0213ac78.func_ov130_0212a100(&this->_c18, 0x80, 0x98, 0, this->_c54, isSub);
}

void Object335::func_ov130_0212b2a8()
{
	s32 rank;
	u8 total;
	s32 found;
	s32 count;
	s32 i;
	s8 *player;
	s8 players[4] = { -1, -1, -1, -1 };
	player = players;
	total = this->playerCount;
	rank = 3;
	found = 0;
	count = 0;
	do {
		for (i = 0; i < total; i++) {
			if (rank == data_ov130_0213acd0[(u8)i]) {
				*player++ = i;
				count++;
				found++;
			}
		}
		rank--;
	} while (found == 0);
	if (count <= 1) {
		this->_c7c = players[0];
	} else {
		this->_c7c = players[(Wifi::random() >> 16) % count];
	}
	func_ov130_021374d8(this->_c7c);
}

s32 Object335::func_ov130_0212b374()
{
	s32 i;
	bool moving = false;
	for (i = 0; i < this->playerCount; i++) {
		this->_1a4[i].update();
	}
	switch (this->_c77) {
	case 0:
		for (i = 0; i < this->playerCount; i++) {
			if (!this->_1a4[i].func_ov130_0212a4cc()) {
				moving = true;
			}
		}
		if (moving) {
			break;
		}
		for (i = 0; i < this->playerCount; i++) {
			this->_1a4[i].func_ov130_0212a638();
			this->_1a4[i].showRank = 1;
			this->_1a4[i].func_ov130_0212a478(this->order);
		}
		this->_c6c = 30;
		this->_c77 = 1;
		break;
	case 1:
		this->_c6c--;
		if (this->_c6c == 0) {
			this->_c77 = 2;
		}
		break;
	case 2:
		if (this->_c78 == 0) {
			this->_c6a -= 3;
			if (this->_c6a <= -0x18) {
				this->_c78 = 1;
			}
		} else if (this->_c6a < 0x10) {
			this->_c6a += 3;
			if (this->_c6a >= 0x10) {
				this->_c6a = 0x10;
				this->_c6c = 30;
				this->_c77 = 3;
			}
		}
		break;
	case 3:
		this->_c6c--;
		if (this->_c6c == 0) {
			this->line = this->playerCount - 1;
			this->_1a4[data_ov130_0213accc[this->line]].func_ov130_0212a4f8(this->order);
			this->_c77 = 4;
		}
		break;
	case 4:
		for (i = 0; i < this->playerCount; i++) {
			if (!this->_1a4[i].func_ov130_0212a4cc()) {
				moving = true;
			}
		}
		if (moving) {
			break;
		}
		this->line--;
		if (this->line == 0xff) {
			for (i = 0; i < this->playerCount; i++) {
				this->_1a4[i].showRank = 1;
			}
			this->_c77 = 5;
		} else {
			this->_1a4[data_ov130_0213accc[this->line]].func_ov130_0212a4f8(this->order);
		}
		break;
	case 5:
		return 1;
	}
	return 0;
}

// Sorts the players by score
void Object335::func_ov130_0212b654()
{
	s32 i;
	s32 j;
	s32 k;
	u16 score;
	u16 scores[4] = { 0, 0, 0, 0 };
	scores[0] = data_ov130_0213acd8[0];
	this->order[0] = 0;
	for (i = 1; i < 4; i++) {
		score = data_ov130_0213acd8[(u8)i];
		for (j = 0; j < i; j++) {
			if (scores[j] < score) {
				for (k = i; k > j; k--) {
					s32 previous = k - 1;
					this->order[k] = this->order[previous];
					scores[k] = scores[previous];
				}
				this->order[j] = i;
				scores[j] = score;
				break;
			}
		}
		if (j == i) {
			this->order[j] = i;
			scores[j] = score;
		}
	}
	for (i = 0; i < this->playerCount; i++) {
		func_ov130_021346cc(this->order[i], (u8)i);
		u16 ties = 0;
		for (j = i + 1; j < this->playerCount; j++) {
			if (scores[i] != scores[j]) {
				break;
			}
			func_ov130_021346cc(this->order[j], (u8)i);
			ties++;
		}
		if (i == 0) {
			this->winnerTies = ties;
		}
		i += ties;
	}
	for (i = 0; i < this->playerCount; i++) {
		data_ov130_0213accc[(u8)i] = this->order[i];
	}
	this->func_ov130_0212b2a8();
}

// Sorts the players by rank, then by score
void Object335::func_ov130_0212b818()
{
	s32 rank;
	s32 i;
	s32 j;
	u8 count;
	u16 scores[4] = { 0, 0, 0, 0 };
	u8 players[4] = { 0, 0, 0, 0 };
	u8 position = 0;
	for (rank = 0; rank < 4; rank++) {
		count = 0;
		for (i = 0; i < data_02088804; i++) {
			if (rank == data_ov130_0213acd0[(u8)i]) {
				players[count] = i;
				scores[count] = data_ov130_0213acd8[(u8)i];
				count++;
			}
		}
		if (count > 1) {
			for (i = 0; i < count - 1; i++) {
				for (j = i + 1; j < count; j++) {
					if (scores[i] < scores[j]) {
						u8 player = players[i];
						players[i] = players[j];
						players[j] = player;
						u16 score = scores[i];
						scores[i] = scores[j];
						scores[j] = score;
					}
				}
			}
			for (i = 0; i < count; i++) {
				this->order[position] = players[i];
				position++;
			}
		} else if (count == 1) {
			this->order[position] = players[0];
			position++;
		}
	}
}

extern "C" void func_ov130_0212b9b0()
{
	for (s32 i = 0; i < 4; i++) {
		data_ov130_0213ac68[i] = 0;
	}
}

void Object335::func_ov130_0212b9d4()
{
	if (func_ov130_021374a0()) {
		drawIcon(0xde, 0x80, 0xa8);
	} else {
		drawIcon(0xdf, 0x80, 0xa8);
		s32 x = data_0203bcd4 == 'J' ? 0x80 : 0x50;
		drawIcon(func_ov130_021374c8() + 0xe0, x, 0xa2);
	}
}

void Object335::func_ov130_0212ba4c()
{
	s32 rank = this->_1a4[data_020887f0].rank;
	if (func_ov130_021374e8() == 2 && this->menuState >= 8 && this->menuState <= 9) {
		drawIcon(rank + 0x98, 0x80, 0x40);
	} else {
		drawIcon(rank + 0x98, 0x80, 0x60);
	}
}

void Object335::func_ov130_0212bad4()
{
	func_ov130_02125c28(0, data_02042590[this->_c78 + 0x39], 0x80, this->_c6a, -1, 1, 0x1000, 0x1000, 0, -1);
}

void Object335::func_ov130_0212bb34()
{
	if (this->_c70 == 0) {
		this->_c72 += data_0203996c;
		if (this->_c72 >= 0x28) {
			this->_c72 = 0;
		}
		if (this->_c72 < 0x14) {
			func_ov130_02126290(data_02042590[48], 0xe8, 0xa8);
		} else {
			func_ov130_02126290(data_02042590[49], 0xe8, 0xa8);
		}
	}
}

void Object335::func_ov130_0212bbbc()
{
	this->_c58++;
	if (this->_c58 >= 0x3c) {
		this->_c58 = 0;
	}
	if (this->_c58 >= 0x24) {
		func_ov130_02126290(data_02042590[120], 0x80, this->_c5c);
	} else {
		func_ov130_02126290(data_02042590[121], 0x80, this->_c5c);
	}
}

void Object335::func_ov130_0212bc28()
{
	s32 score = data_ov130_0213acd8[data_020887f0];
	u8 x = data_0203bcd4 == 'J' ? 0x70 : 0x98;
	bool started = false;
	if (score >= 200) {
		return;
	}
	drawIcon(0xd9, 0x80, 0x88);
	score = 200 - score;
	if (score >= 100) {
		drawIcon(score / 100 + 0xe, x, 0x90);
		score %= 100;
		started = true;
	}
	if (started || score >= 10) {
		drawIcon(score / 10 + 0xe, (u8)(x + 0x10), 0x90);
		score %= 10;
	}
	drawIcon(score + 0xe, (u8)(x + 0x20), 0x90);
}

s32 Object335::onRender()
{
	func_02022be4();
	this->_c50++;
	if (this->_c50 >= 60) {
		this->_c50 = 0;
	}
	for (s32 i = 0; i < data_02088804; i++) {
		this->_1a4[i].render();
	}
	this->func_ov130_0212bad4();
	if (func_ov130_021374e8() == 2) {
		this->_394.render();
		this->_3dc.render();
		if ((this->menuState >= 2 && this->menuState < 7) || (this->menuState >= 8 && this->menuState <= 9)) {
			this->func_ov130_0212ba4c();
			if (this->menuState == 9) {
				this->func_ov130_0212bc28();
			}
		}
		if (this->menuState == 15) {
			if (this->_c5c != 0) {
				if (this->_c70 == 0) {
					this->func_ov130_0212bbbc();
				}
			} else {
				this->func_ov130_0212b9d4();
			}
		} else if (this->menuState == 6 || this->menuState == 9) {
			this->func_ov130_0212bb34();
		}
	} else {
		if ((this->menuState >= 2 && this->menuState < 7) || this->menuState == 8) {
			this->func_ov130_0212ba4c();
		}
		if (this->menuState == 15) {
			if (this->_c78 != 2) {
				this->func_ov130_0212ba4c();
			}
			if (this->_c5c != 0) {
				if (this->_c70 == 0) {
					this->func_ov130_0212bbbc();
				}
			} else {
				this->func_ov130_0212bb34();
			}
		} else if (this->menuState == 6) {
			this->func_ov130_0212bb34();
		}
	}
	return 1;
}

s32 Object335::onUpdate()
{
	s32 i;
	bool moving = false;
	if (FrameCounter & 1) {
		func_02022c3c(&this->_424);
	}
	switch (this->menuState) {
	case 0:
		if (data_0208b614->isDone()) {
			func_ov130_021374e8();
			this->timer = 30;
			this->line = this->playerCount - 1;
			this->_1a4[this->order[this->line]].func_ov130_0212a690();
			this->menuState = 1;
		}
		break;
	case 1:
		if (this->timer != 0) {
			this->timer -= data_0203996c;
			break;
		}
		for (i = 0; i < this->playerCount; i++) {
			this->_1a4[i].update();
		}
		for (i = this->line; i < this->playerCount; i++) {
			if (!this->_1a4[this->order[i]].func_ov130_0212a4cc()) {
				moving = true;
			}
		}
		if (moving) {
			break;
		}
		this->line--;
		if (this->line == 0xff) {
			this->timer = 30;
			this->menuState = 2;
		} else {
			this->_1a4[this->order[this->line]].func_ov130_0212a690();
		}
		break;
	case 2:
		this->timer -= data_0203996c;
		if (this->timer == 0) {
			for (u8 i = 0; i < this->playerCount; i++) {
				this->_1a4[i].showPending = 1;
			}
			this->timer = 120;
			func_ov130_021232bc(0x86);
			this->menuState = 3;
		}
		break;
	case 3:
		this->timer -= data_0203996c;
		if (this->timer == 0) {
			this->menuState = 4;
		}
		break;
	case 4:
		for (u8 i = 0; i < this->playerCount; i++) {
			this->_1a4[i].func_ov130_0212a6e4();
			if (this->_1a4[i].pending != 0) {
				moving = true;
			}
		}
		if (moving) {
			break;
		}
		for (u8 i = 0; i < this->playerCount; i++) {
			this->_1a4[i].showPending = 0;
		}
		this->timer = 30;
		this->menuState = 5;
		break;
	case 5:
		this->timer -= data_0203996c;
		if (this->timer == 0) {
			u8 rounds = func_ov130_02137460() - func_ov130_02137440();
			if (func_ov130_021374e8() == 1 && rounds == 0) {
				this->timer = 60;
			} else {
				this->_c77 = 0;
				for (i = 0; i < this->playerCount; i++) {
					this->_1a4[i].func_ov130_0212a638();
				}
			}
			this->menuState = 6;
		}
		break;
	case 6: {
		for (i = 0; i < this->playerCount; i++) {
			if (isTouchTriggered(i)) {
				func_ov130_021232bc(15);
				break;
			}
		}
		if (i >= this->playerCount) {
			break;
		}
		this->func_ov130_0212b654();
		u8 rounds = func_ov130_02137460() - func_ov130_02137440();
		this->_c7a = 0;
		if (func_ov130_021374e8() == 2) {
			for (u8 j = 0; j < this->playerCount; j++) {
				if (data_ov130_0213acd8[j] >= 200) {
					this->_c7a = 1;
				}
			}
		}
		if ((func_ov130_021374e8() == 1 && rounds == 0) || (func_ov130_021374e8() == 2 && this->_c7a)) {
			this->timer = 1;
			func_ov130_021234fc(0, 0x8777);
			this->menuState = 10;
		} else {
			this->timer = 0;
			this->line = this->playerCount - 1;
			this->menuState = 7;
		}
		break;
	}
	case 7:
		if (this->timer != 0) {
			this->timer -= data_0203996c;
			break;
		}
		if (this->func_ov130_0212b374()) {
			for (i = 0; i < this->playerCount; i++) {
				this->_1a4[i].func_ov130_0212a5a8();
			}
			func_ov130_021232bc(5);
			this->menuState = 8;
		}
		break;
	case 8:
		for (i = 0; i < this->playerCount; i++) {
			this->_1a4[i].update();
			if (!this->_1a4[i].func_ov130_0212a4cc()) {
				moving = true;
			}
		}
		if (moving) {
			break;
		}
		if (func_ov130_021374e8() == 2) {
			this->menuState = 9;
		} else {
			this->_c5c = 0;
			this->menuState = 15;
		}
		break;
	case 9: {
		for (i = 0; i < this->playerCount; i++) {
			if (isTouchTriggered(i)) {
				func_ov130_021232bc(15);
				break;
			}
		}
		if (i >= this->playerCount) {
			break;
		}
		this->_394.func_ov130_0212a388();
		this->_3dc.func_ov130_0212a260();
		Vec2_32 target(0x58000, 0x28000);
		this->_394.func_ov130_021244e8(target, 0x20000);
		target.set(0xa8000, 0x70000);
		this->_3dc.func_ov130_021244e8(target, 0x20000);
		this->menuState = 15;
		break;
	}
	case 10:
		this->timer -= data_0203996c;
		if (this->timer == 0) {
			MGScene::func_02024ad0(data_ov130_0213ad08);
			func_ov130_02135230(data_ov130_0213ad08, 0);
			func_ov130_02135c9c(data_ov130_0213ad08, 1, 0);
			this->menuState = 11;
		}
		break;
	case 11:
		if (func_ov130_02135358(data_ov130_0213ad08)) {
			for (i = 0; i < this->playerCount; i++) {
				this->_1a4[i]._50 = 0;
			}
			FS::loadFileLZ77(0xd804, G2_GetBG1ScrPtr());
			this->func_ov130_0212b04c();
			for (i = 0; i < this->playerCount; i++) {
				this->_1a4[i].func_ov130_0212a478(this->order);
			}
			this->_c75 = this->playerCount - 1 - this->winnerTies;
			MGScene::func_02024ad0(data_ov130_0213ad08);
			func_ov130_02135230(data_ov130_0213ad08, 0);
			func_ov130_02135ecc(data_ov130_0213ad08, 1, 0);
			this->_c78 = 2;
			this->menuState = 12;
		}
		break;
	case 12:
		if (func_ov130_021353a8(data_ov130_0213ad08)) {
			this->line = this->playerCount - 1;
			this->timer = 50;
			this->menuState = 13;
		}
		break;
	case 13:
		if (this->timer != 0) {
			this->timer -= data_0203996c;
			break;
		}
		if (this->line == this->winnerTies) {
			u8 alone = this->winnerTies != 0 ? 0 : 1;
			for (i = 0; i <= this->winnerTies; i++) {
				this->_1a4[this->order[i]].func_ov130_0212a430(data_ov130_02137c40[this->winnerTies * 4 + i], 1, alone);
			}
			this->timer = 80;
			func_ov130_021232bc(data_ov130_02137c30[data_ov130_0213acd0[this->order[this->line]]]);
			this->menuState = 14;
		} else {
			this->_1a4[this->order[this->line]].func_ov130_0212a430(data_ov130_02137c60[this->playerCount + this->_c75 * 4 - this->line], 2, 2);
			func_ov130_021232bc(data_ov130_02137c30[data_ov130_0213acd0[this->order[this->line]]]);
			this->line--;
			if (this->line == this->winnerTies) {
				this->timer = 60;
			} else {
				this->timer = 50;
			}
		}
		break;
	case 14:
		this->timer -= data_0203996c;
		if (data_ov130_0213acd0[data_020887f0] == 0) {
			this->_c60 = playEffect(this->_c60, 11);
			this->_c64 = playEffect(this->_c64, 12);
		}
		if (this->timer == 0) {
			if (this->winnerTies != 3) {
				data_0208b594 = 0x1f;
			} else {
				data_0208b590 = 0x1c;
				data_0208b594 |= 1;
			}
			s32 sound;
			if (this->winnerTies == this->playerCount - 1) {
				sound = 27;
			} else if (data_ov130_0213acd0[data_020887f0] == 0) {
				sound = 26;
			} else {
				sound = 28;
			}
			func_ov130_021233e0(sound, 0, 0x7f, 0x7f000, 1);
			this->_c7b = 0;
			this->menuState = 15;
			this->_c5c = this->winnerTies == 0 ? 0xb5 : 0xb0;
		}
		break;
	case 15:
		if (data_ov130_0213acd0[data_020887f0] == 0) {
			this->_c60 = playEffect(this->_c60, 11);
			this->_c64 = playEffect(this->_c64, 12);
		}
		if (this->_c7b == 0 && !func_ov130_02122d78()) {
			func_ov130_021234fc(0x7f, 0x21dd);
			this->_c7b = 1;
		}
		if (func_ov130_021374e8() == 1) {
			this->func_ov130_0212af50();
			if (func_ov130_02137460() == func_ov130_02137440()) {
				if (this->_c70 == 0) {
					if (isTouchTriggered(data_0208b4c4)
						&& (u8)(data_0208b4c8[data_020887f0].x - 0x58) < 0x80
						&& (u8)(data_0208b4c8[data_020887f0].y - this->_c5c + 0x20) < 0x30) {
						func_0200e7c4(0);
						this->_c70 = 1;
						func_ov130_021232bc(30);
					}
				} else if (this->_c71 == 0 && func_0200e7ac(0)) {
					for (u8 i = 0; i < this->playerCount; i++) {
						func_ov130_021346cc(i, this->order[i]);
					}
					MGScene::func_02024ab8();
					MGScene::func_02024bec(0x14a, 0, 0x7fff);
					func_ov130_021232bc(15);
					func_0200e7b8(0);
					this->_c71 = 1;
				}
			} else {
				for (i = 0; i < this->playerCount; i++) {
					if (isTouchTriggered(i)) {
						this->_c70 = 1;
						func_ov130_021232bc(15);
						break;
					}
				}
				if (i < this->playerCount) {
					MGScene::func_02024ad0(data_ov130_0213ad08);
					func_ov130_02135230(data_ov130_0213ad08, 0);
					MGScene::func_02024bec(0x14c, 0, 0);
					func_0200e7b8(0);
					this->_c71 = 1;
				}
			}
		} else if (this->_c7a) {
			this->func_ov130_0212af50();
			if (this->_c70 == 0) {
				if (isTouchTriggered(data_0208b4c4)
					&& (u8)(data_0208b4c8[data_020887f0].x - 0x58) < 0x80
					&& (u8)(data_0208b4c8[data_020887f0].y - this->_c5c + 0x20) < 0x30) {
					func_0200e7c4(0);
					this->_c70 = 1;
					func_ov130_021232bc(30);
				}
			} else if (this->_c71 == 0 && func_0200e7ac(0)) {
				for (u8 i = 0; i < this->playerCount; i++) {
					func_ov130_021346cc(i, this->order[i]);
				}
				MGScene::func_02024ab8();
				MGScene::func_02024bec(0x14a, 0, 0x7fff);
				func_ov130_021232bc(15);
				func_0200e7b8(0);
				this->_c71 = 1;
			}
		} else {
			this->_394.update();
			this->_3dc.update();
			if (this->_394.func_ov130_0212a354(this->_c7c)) {
				MGScene::func_02024ad0(data_ov130_0213ad08);
				func_ov130_02135230(data_ov130_0213ad08, 0);
				MGScene::func_02024bec(data_0203d318, 0, 0);
				func_ov130_021232bc(15);
				this->_394.enabled = 0;
				this->_3dc.enabled = 0;
			} else if (this->_3dc.func_ov130_0212a22c(this->_c7c)) {
				MGScene::func_02024ab8();
				MGScene::func_02024bec(0x150, 0, 0x7fff);
				func_ov130_021232bc(15);
				this->_394.enabled = 0;
				this->_3dc.enabled = 0;
			}
		}
		break;
	}
	return 1;
}

s32 Object335::onDestroy()
{
	data_0208b5e4 = 0;
	func_0200e798();
	return 1;
}

s32 Object335::onCreate()
{
	u8 rank;
	u8 value;
	bool found;
	u8 i;
	void *file;
	u8 lastCount;
	u8 allLast;
	bool used;
	u8 place;
	u8 position;
	u8 count;
	MGScene::func_02024ee0();
	GX_SetBankForTex(1);
	GX_SetBankForTexPltt(0x40);
	Nitro::func_02061ac4(0x30);
	GX_SetBankForOBJ(2);
	GX_SetBankForSubBG(4);
	Nitro::func_0206134c(8);
	GX_SetBGCharOffset(0);
	GX_SetBGScrOffset(0x8000000);
	REG_POWER_CNT |= 0x8000;
	GX_SetGraphicsMode(1, 1, 1);
	Nitro::func_02060d5c(1);
	GX_SetOBJVRamModeChar(0x200010);
	GXS_SetOBJVRamModeChar(0x200010);

	G2_SetBG1Control(0, 0, 2, 0, 0);
	G2_SetBG2Control(0, 0, 1, 0, 0);
	G2_SetBG3Control(1, 0, 0, 2, 0);
	G2_SetBG0Priority(0);
	G2_SetBG1Priority(1);
	G2_SetBG2Priority(2);
	G2_SetBG3Priority(0);
	this->playerCount = data_02088804;
	found = false;
	rank = 3;
	do {
		for (i = 0; i < this->playerCount; i++) {
			if (rank == data_ov130_0213acd0[i]) {
				found = true;
			}
		}
		if (found) {
			break;
		}
		rank--;
	} while (rank != 0);
	if (found && rank != 0 && rank < 3) {
		this->_c76 = rank;
		for (i = 0; i < this->playerCount; i++) {
			if (rank == data_ov130_0213acd0[i]) {
				func_ov130_021346cc(i, 3);
			}
		}
	} else {
		this->_c76 = 3;
	}
	this->func_ov130_0212b818();
	for (i = 0; i < this->playerCount; i++) {
		data_ov130_0213acd4[i] = func_ov130_02132dac(data_ov130_0213acd0[i]);
	}
	FS::loadFileLZ77(0xc80d, Nitro::func_02061f2c());
	file = FS::loadExtFile(0xc809);
	Nitro_::func_02063af0((u16 *)file, 0, 0x200);
	FS::unloadFile(file);
	FS::loadFileLZ77(0xd803, G2_GetBG1ScrPtr());
	FS::loadFileLZ77(0xc807, Nitro::func_020621b8());
	FS::loadFileLZ77(0xc80e, (void *)0x6400000);
	file = FS::loadExtFile(0xc80a);
	Nitro::func_02063a20(file, 0, 0x200);
	FS::unloadFile(file);
	func_02023ba8(0, 0);
	func_02023b94(0, 0);
	data_0208b594 = 0x16;
	Nitro::func_020626c4(0, 0, 2, 0x1000);
	func_ov127_020986e4();
	*(vu32 *)0x40004cc = 0x7fff;
	*(vu32 *)0x40004cc = 0x40007fff;
	this->_0dc._a0 = 0;
	this->_0dc._a4 = 0;
	this->_0dc._a8 = 0;
	this->_0dc._ac = 0;
	this->_0dc._b0 = 0;
	this->_0dc._b4 = 0x4000;
	this->_0dc._c4 = 0x800;
	func_ov127_0209d094(&this->_0dc);

	G2S_SetBG2Control(0, 0, 1, 0, 0);
	G2S_SetBG3Control(1, 0, 0, 2, 0);
	G2S_SetBG2Priority(1);
	G2S_SetBG3Priority(0);
	FS::loadFileLZ77(0xc80d, (void *)Nitro::func_02061ee4());
	file = FS::loadExtFile(0xc809);
	Nitro::func_02063a88((u32)file, 0, 0x200);
	FS::unloadFile(file);
	FS::loadFileLZ77(0xc808, (void *)Nitro::func_02062138());
	FS::loadFileLZ77(0xc80e, (void *)0x6600000);
	file = FS::loadExtFile(0xc80a);
	Nitro::func_020639b8(file, 0, 0x200);
	FS::unloadFile(file);
	func_02023b44(0, 0);
	data_0208b590 = 0x14;

	lastCount = 0;
	for (i = 0; i < this->playerCount; i++) {
		if (data_ov130_0213acd0[i] == 3) {
			lastCount++;
		}
	}
	u8 places[4];
	if (lastCount == this->playerCount) {
		allLast = 1;
	} else {
		allLast = 0;
		for (value = 0; value < 4; value++) {
			used = false;
			for (i = 0; i < this->playerCount; i++) {
				if (value == data_ov130_0213acd0[i]) {
					used = true;
					break;
				}
			}
			if (!used && value < 2) {
				break;
			}
		}
		place = 0;
		for (position = 0; position < 4; position++) {
			count = 0;
			for (i = 0; i < this->playerCount; i++) {
				if (position == data_ov130_0213acd0[i]) {
					count++;
					places[i] = place;
				}
			}
			place += count;
		}
	}
	for (i = 0; i < this->playerCount; i++) {
		s32 place = allLast ? 0 : places[i];
		this->_1a4[i].func_ov130_0212ada0(i, place, data_ov130_0213acd8[i], data_ov130_0213acd4[i], this->order, allLast);
		this->_c28[i] = 0;
		this->_c8d[i] = 0;
		this->_c95[this->order[i]] = (i * ((4 - this->playerCount) * 0x20 + 0xa0) + ((4 - this->playerCount) * 0x40 + 0xa8)) / 4 + 8;
		this->_c91[this->order[i]] = 0x80;
	}
	if (func_ov130_021374e8() == 2) {
		this->_394.func_ov130_0212a388();
		this->_3dc.func_ov130_0212a260();
	}
	data_0208b5e4 = &data_ov130_0213ac78;
	this->_c78 = 0;
	this->_c70 = 0;
	this->_c71 = 0;
	this->_c72 = 0;
	this->_c50 = 0;
	this->_c6a = 0x10;
	this->_c7b = -1;
	if (func_ov130_021374e8() != 2) {
		this->_c7c = 0;
	} else {
		this->_c7c = func_ov130_021374c8();
	}
	MGScene::func_02024ad0(data_ov130_0213ad08);
	func_ov130_02135230(data_ov130_0213ad08, 0);
	func_02006674(1);
	func_ov130_021236b0(0x16);
	func_02023bfc();
	func_02022dd0(&this->_424, 0);
	return 1;
}

void *Object335::create()
{
	return new Object335();
}

// 0x02138b58
ActorProfile Object335_Profile = { Object335::create, 335, 335, NULL };
