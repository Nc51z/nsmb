#include "Object304.hpp"
#include "../../AAA.hpp"
#include "../Player/PlayerActor.hpp"

extern "C" {
void func_ov052_021594c4(Object304 *);
void func_ov052_0215954c(s32);
void func_ov052_02159560(s32);
void func_ov052_0215aa04(void *);
void func_ov052_0215aa10(void *);
void func_ov052_0215aa28(void *, s32);
void func_ov052_021596a8(void *, void *);
void func_ov052_02159b68(void *, void *);
void func_ov052_02159f3c(void *, void *);
void func_ov052_02159fd4(void *, void *);
void func_ov052_0215a800(void *, void *);
extern u8 data_ov052_0215be84[];
extern u8 data_ov052_0215be94[];
s32 func_ov052_02153a9c();
s32 func_02020570(s32);
extern Object304 *data_ov052_0215cb4c;
extern u8 data_ov000_020ca870;
extern u8 data_ov052_0215c89c;
extern u8 data_ov052_0215c8a0[];
extern u8 data_ov052_0215c884;
extern s32 data_ov052_0215ca08;
extern bool data_ov000_020cacb4[2];
}

void Object304::func_ov052_02159680(u32 arg0)
{
	this->func_ov052_02159a68(5, arg0);
}

void Object304::func_ov052_02159694(u32 arg0)
{
	this->func_ov052_02159a68(1, arg0);
}

void Object304::func_ov052_0215aa00()
{
}

bool Unk_ov052_02159464::func_ov052_02159858()
{
	this->_016 = 0;
	this->_017 = 0;
	return true;
}

void Unk_ov052_02159c6c::func_ov052_02159db4()
{
	if (this->_008 == 0) {
		this->func_ov052_02159eb0(1);
	}
}

void Unk_ov052_02159c6c::func_ov052_02159e10()
{
	if (this->_00c == 0) {
		this->func_ov052_02159eb0(3);
	} else if (this->_008 == 0) {
		this->func_ov052_02159eb0(2);
	}
}

void Unk_ov052_0215a170::func_ov052_0215a170()
{
	if (this->_090 == 0) {
		for (s32 i = 0; i < 5; i++) {
			this->_07c[i] = 0;
		}
		this->func_ov052_0215a774(0);
	} else {
		for (s32 i = 0; i < 5; i++) {
			this->_07c[i] += this->_086[i];
		}
	}
}

void Unk_ov052_0215a170::func_ov052_0215a2bc()
{
	if (this->_090 == 0) {
		if (this->_096 == 5) {
			for (s32 i = 0; i < 5; i++) {
				this->_07c[i] = 0;
			}
			this->_008 = 1;
			this->_092 = 0;
			this->func_ov052_0215a774(0);
		} else {
			this->func_ov052_0215a774(4);
		}
	} else {
		for (s32 i = 0; i < 5; i++) {
			this->_07c[i] += this->_086[i];
		}
	}
}

void Unk_ov052_0215a170::func_ov052_0215a3ac()
{
	if (this->_090 == 0) {
		this->func_ov052_0215a774(1);
	}
}

void Unk_ov052_0215a170::func_ov052_0215a438()
{
	if (this->_095 == 0) {
		this->func_ov052_0215a774(0);
	} else if (this->_090 == 0) {
		this->func_ov052_0215a774(2);
	}
}

bool Unk_ov052_0215a170::func_ov052_0215a73c()
{
	this->_090 = 0;
	this->func_ov052_0215a914();
	if (this->_096 == (func_ov052_02153a9c() - 1)) {
		this->func_ov052_0215a8d0();
	}
	return true;
}

void *Object304::create()
{
	return new Object304();
}

Object304::Object304() {}

// 0x0215c67c
ObjectProfile Object304_Profile = { Object304::create, 304, 5 };

s32 Object304::onDestroy()
{
	func_ov052_021594c4(this);
	data_ov052_0215cb4c = NULL;
	return 1;
}

s32 Object304::onRender()
{
	for (s32 i = 0; i < 2; i++) {
		this->_5c[i].func_ov052_02159574();
	}
	return 1;
}

s32 Object304::onUpdate()
{
	if (data_ov000_020ca870 != 0) {
		return 1;
	}
	for (s32 i = 0; i < 2; i++) {
		this->_5c[i].func_ov052_021595a4(this->winner);
	}
	this->func_ov052_0215ab08();
	return 1;
}

bool func_ov052_0215acf4(s32 id)
{
	PlayerActor *player = (PlayerActor *)Game::getPlayer(id);
	if (player != NULL) {
		bool result = player->_7a9 == 5;
		if (result) {
			return true;
		}
	}
	return false;
}

void Object304::func_ov052_0215ab08()
{
	if (this->winner == -1) {
		s32 score0 = func_0202046c(0);
		s32 score1 = func_0202046c(1);
		s32 goal = func_ov052_02153a9c();
		s32 result = -1;
		if (score0 >= goal) {
			if (score1 < goal) {
				result = 0;
			} else {
				result = this->func_ov052_0215ad34(score0, score1);
			}
		} else if (score1 >= goal) {
			result = 1;
		}
		if (result == -1 && data_ov052_0215c89c != 2) {
			if (this->func_ov052_0215aca0(0)) {
				if (!this->func_ov052_0215aca0(1)) {
					result = 1;
				} else {
					result = this->func_ov052_0215ad34(score0, score1);
				}
			} else if (this->func_ov052_0215aca0(1)) {
				result = 0;
			}
		}
		if (result != -1) {
			PlayerActor *player = (PlayerActor *)Game::getPlayer(result);
			if (player != NULL) {
				player->func_ov010_02104428();
				data_ov052_0215c8a0[result]++;
				data_ov052_0215ca08 = result;
				data_ov052_0215c884++;
				data_ov000_020cacb4[0] = true;
				data_ov000_020cacb4[1] = true;
				this->winner = result;
			}
		}
		for (s32 i = 0; i < 2; i++) {
			this->_210[i] = func_ov052_0215acf4(i);
		}
	} else {
		PlayerActor *player = (PlayerActor *)Game::getPlayer(this->winner);
		if (player != NULL) {
			player->func_ov010_02104428();
		}
	}
}

bool Object304::func_ov052_0215aca0(s32 id)
{
	if (func_02020570(id) <= 1 && !this->_210[id] && func_ov052_0215acf4(id)) {
		return true;
	}
	return false;
}

s32 Object304::func_ov052_0215ad34(s32 score0, s32 score1)
{
	s32 result = 0;
	if (score1 > score0) {
		result = 1;
	} else if (score0 == score1) {
		result = (Wifi::random() >> 12) & 1;
	}
	return result;
}

s32 Object304::onCreate()
{
	data_ov052_0215cb4c = this;
	for (s32 i = 0; i < 2; i++) {
		this->_5c[i].func_ov052_021595f0(i);
		this->_210[i] = false;
	}
	this->winner = -1;
	return 1;
}

extern "C" void func_ov052_0215954c(s32);

extern "C" void func_ov052_0215954c(s32 a0)
{
	((Object304 *)(a0 + 0xbc))->func_ov052_02159680(a0);
}

extern "C" void func_ov052_02159560(s32);

extern "C" void func_ov052_02159560(s32 a0)
{
	((Object304 *)(a0 + 0xbc))->func_ov052_02159694(a0);
}

struct Unk_0215986c {
	u8 _pad_000[0x14];
	s16 _014; // 0x014
};

extern "C" void func_ov052_0215986c(void *, s32);

extern "C" void func_ov052_0215986c(void *a0, s32 a1)
{
	Unk_0215986c *p = (Unk_0215986c *)a0;
	if (p->_014 == 0) {
		((Object304 *)a0)->func_ov052_02159a68(3, a1);
	}
}

struct Unk_021598cc {
	u8 _pad_000[0x14];
	s16 _014; // 0x014
	u8 _pad_016[0x4];
	u8 _01a; // 0x01a
};

extern "C" void func_ov052_021598cc(void *, s32);

extern "C" void func_ov052_021598cc(void *a0, s32 a1)
{
	Unk_021598cc *p = (Unk_021598cc *)a0;
	if (p->_01a == 0) {
		((Object304 *)a0)->func_ov052_02159a68(0, a1);
	} else if (p->_014 == 0) {
		((Object304 *)a0)->func_ov052_02159a68(4, a1);
	}
}

struct Unk_02159938 {
	u8 _pad_000[0xc];
	s32 _00c; // 0x00c
	s32 _010; // 0x010
	s16 _014; // 0x014
	u8 _pad_016[0x4];
	u8 _01a; // 0x01a
};

extern "C" void func_ov052_02159938(void *, s32);

extern "C" void func_ov052_02159938(void *a0, s32 a1)
{
	Unk_02159938 *p = (Unk_02159938 *)a0;
	if (p->_014 == 0) {
		p->_00c = 0x1000;
		p->_010 = 0x1000;
		p->_01a = 5;
		((Object304 *)a0)->func_ov052_02159a68(3, a1);
	} else {
		p->_00c -= 0xcd;
		p->_010 = p->_00c;
	}
}

struct Unk_021599bc {
	u8 _pad_000[0x14];
	s16 _014; // 0x014
	u8 _pad_016[0x1];
	u8 _017; // 0x017
	u8 _018; // 0x018
	u8 _019; // 0x019
};

struct Unk_021599bc_2 {
	u8 _pad_000[0x2];
	u8 _002; // 0x002
};

extern "C" void func_ov052_021599bc(void *, void *);

extern "C" void func_ov052_021599bc(void *a0, void *a1)
{
	Unk_021599bc *p = (Unk_021599bc *)a0;
	p->_017 = 1;
	if (p->_014 == 0) {
		if (data_ov052_0215c8a0[((Unk_021599bc_2 *)a1)->_002] != p->_019) {
			p->_018 = data_ov052_0215c8a0[((Unk_021599bc_2 *)a1)->_002] - 1;
			((Object304 *)a0)->func_ov052_02159a68(2, (u32)a1);
		} else {
			((Object304 *)a0)->func_ov052_02159a68(0, (u32)a1);
		}
	}
}

struct Unk_02159d9c {
	u8 _pad_000[0xb];
	u8 _00b; // 0x00b
};

extern "C" s32 func_ov052_02159d9c(void *);

extern "C" s32 func_ov052_02159d9c(void *a0)
{
	Unk_02159d9c *p = (Unk_02159d9c *)a0;
	if (p->_00b != 0) {
		p->_00b--;
	}
	return 1;
}

struct Unk_0215aa04 {
	u8 _000; // 0x000
	u8 _001; // 0x001
};

extern "C" void func_ov052_0215aa04(void *);

extern "C" void func_ov052_0215aa04(void *a0)
{
	Unk_0215aa04 *p = (Unk_0215aa04 *)a0;
	p->_001 = p->_000;
}

struct Unk_0215aa10 {
	u8 _000; // 0x000
	u8 _pad_001[0x1];
	u8 _002; // 0x002
};

s32 func_0202046c(s32);

extern "C" void func_ov052_0215aa10(void *);

extern "C" void func_ov052_0215aa10(void *a0)
{
	Unk_0215aa10 *p = (Unk_0215aa10 *)a0;
	p->_000 = func_0202046c(p->_002);
}

struct Unk_0215aa28 {
	u8 _000; // 0x000
	u8 _001; // 0x001
	u8 _002; // 0x002
	u8 _003; // 0x003
};

extern "C" u32 func_02020260(u8);
extern "C" void func_ov052_0215aa28(void *, s32);

extern "C" void func_ov052_0215aa28(void *a0, s32 a1)
{
	Unk_0215aa28 *p = (Unk_0215aa28 *)a0;
	p->_000 = 0;
	p->_001 = 0;
	p->_002 = a1;
	p->_003 = func_02020260(p->_002);
}

struct Unk_02159c6c {
	u8 _pad_000[0x8];
	s16 _008; // 0x008
	u8 _pad_00a[0x2];
	u8 _00c; // 0x00c
};

struct Unk_02159c6c_2 {
	u8 _pad_000[0x2];
	u8 _002; // 0x002
};

extern "C" void func_ov052_02159c6c(void *, void *);

extern "C" void func_ov052_02159c6c(void *a0, void *a1)
{
	Unk_02159c6c *p = (Unk_02159c6c *)a0;
	if (func_ov052_0215acf4(((Unk_02159c6c_2 *)a1)->_002) != 0) {
		p->_00c = 3;
		((Unk_ov052_02159c6c *)a0)->func_ov052_02159eb0(1);
	} else if (p->_008 == 0) {
		((Unk_ov052_02159c6c *)a0)->func_ov052_02159eb0(4);
	}
}

struct Unk_02159ce0 {
	u8 _pad_000[0x8];
	s16 _008; // 0x008
	u8 _pad_00a[0x2];
	u8 _00c; // 0x00c
};

struct Unk_02159ce0_2 {
	u8 _pad_000[0x2];
	u8 _002; // 0x002
};

extern "C" void func_ov052_02159ce0(void *, void *);

extern "C" void func_ov052_02159ce0(void *a0, void *a1)
{
	Unk_02159ce0 *p = (Unk_02159ce0 *)a0;
	if (func_ov052_0215acf4(((Unk_02159ce0_2 *)a1)->_002) != 0) {
		p->_00c = 3;
		((Unk_ov052_02159c6c *)a0)->func_ov052_02159eb0(1);
	} else if (p->_008 == 0) {
		((Unk_ov052_02159c6c *)a0)->func_ov052_02159eb0(5);
	}
}

struct Unk_02159d58 {
	u8 _pad_000[0xb];
	u8 _00b; // 0x00b
};

struct Unk_02159d58_2 {
	u8 _pad_000[0x2];
	u8 _002; // 0x002
};

extern "C" void func_ov052_02159d58(void *, void *);

extern "C" void func_ov052_02159d58(void *a0, void *a1)
{
	Unk_02159d58 *p = (Unk_02159d58 *)a0;
	if (func_ov052_0215acf4(((Unk_02159d58_2 *)a1)->_002) == 0) {
		if (p->_00b == 1) {
			((Unk_ov052_02159c6c *)a0)->func_ov052_02159eb0(4);
		} else {
			((Unk_ov052_02159c6c *)a0)->func_ov052_02159eb0(0);
		}
	}
}

struct Unk_02159e80 {
	u8 _pad_000[0xc];
	u8 _00c; // 0x00c
};

struct Unk_02159e80_2 {
	u8 _pad_000[0x2];
	u8 _002; // 0x002
};

extern "C" void func_ov052_02159e80(void *, void *);

extern "C" void func_ov052_02159e80(void *a0, void *a1)
{
	Unk_02159e80 *p = (Unk_02159e80 *)a0;
	if (func_ov052_0215acf4(((Unk_02159e80_2 *)a1)->_002) != 0) {
		p->_00c = 3;
		((Unk_ov052_02159c6c *)a0)->func_ov052_02159eb0(1);
	}
}

Unk_ov052_0215949c::Unk_ov052_0215949c() : _000(data_ov052_0215be84)
{
	this->_026 = 0;
}

Unk_ov052_02159464_Data::Unk_ov052_02159464_Data() : _000(data_ov052_0215be84)
{
	this->_026 = 0;
	this->_000 = data_ov052_0215be94;
	this->_028 = 0;
}

extern "C" void func_ov052_021594c4(Object304 *)
{
	if (data_ov052_0215cb4c == NULL) {
		return;
	}
	for (s32 i = 0; i < 2; i++) {
		func_ov052_0215954c((s32)&data_ov052_0215cb4c->_5c[i]);
	}
}

extern "C" void func_ov052_02159508()
{
	if (data_ov052_0215cb4c == NULL) {
		return;
	}
	for (s32 i = 0; i < 2; i++) {
		func_ov052_02159560((s32)&data_ov052_0215cb4c->_5c[i]);
	}
}

void Object304_Unknown::func_ov052_02159574()
{
	func_ov052_02159fd4(&this->_004, this);
	func_ov052_02159b68(&this->_0ac, this);
	func_ov052_021596a8(&this->_0bc, this);
}

void Object304_Unknown::func_ov052_021595a4(s32 winner)
{
	func_ov052_0215aa10(&this->_000);
	this->_004.func_ov052_0215a120(this, winner);
	this->_0ac.func_ov052_02159c1c(this);
	this->_0bc.func_ov052_02159808(this);
	func_ov052_0215aa04(&this->_000);
}

void Object304_Unknown::func_ov052_021595f0(u8 id)
{
	func_ov052_0215aa28(&this->_000, id);
	func_ov052_0215a800(&this->_004, this);
	func_ov052_02159f3c(&this->_0ac, this);
	this->_0bc.func_ov052_02159af8(this);
}

Object304_Unknown::Object304_Unknown() {}

Object304_Unknown::~Object304_Unknown() {}

Unk_ov052_02159464::Unk_ov052_02159464() {}

Unk_ov052_02159464::~Unk_ov052_02159464() {}

Unk_ov052_02159c6c::Unk_ov052_02159c6c() {}

Unk_ov052_02159c6c::~Unk_ov052_02159c6c() {}

Unk_ov052_0215aa28::Unk_ov052_0215aa28() {}

Unk_ov052_0215aa28::~Unk_ov052_0215aa28() {}

Unk_ov052_0215a170::Unk_ov052_0215a170() {}

Unk_ov052_0215a170::~Unk_ov052_0215a170() {}

void Unk_ov052_02159464::func_ov052_02159808(Object304_Unknown *owner)
{
	if (this->_014 > 0) {
		this->_014--;
	}
	if (this->_000 != NULL) {
		(this->*this->_000)(owner);
	}
}

bool Unk_ov052_02159464::func_ov052_02159898()
{
	this->_014 = 5;
	this->_01a--;
	this->_016 &= ~(1 << this->_018);
	return true;
}

bool Unk_ov052_02159464::func_ov052_02159914()
{
	this->_014 = 8;
	this->_016 |= 1 << this->_018;
	return true;
}

bool Unk_ov052_02159464::func_ov052_0215998c()
{
	this->_008.x = 0x2000;
	this->_008.y = 0x2000;
	this->_016 |= 1 << this->_018;
	this->_014 = 20;
	return true;
}

bool Unk_ov052_02159464::func_ov052_02159a24()
{
	this->_014 = 20;
	for (s32 i = 0; i < this->_019; i++) {
		this->_016 |= 1 << i;
	}
	return true;
}

void Unk_ov052_02159464::func_ov052_02159af8(Object304_Unknown *owner)
{
	this->_016 = 0;
	this->_017 = 0;
	this->_018 = 255;
	this->_014 = 0;
	this->_019 = data_ov052_0215c8a0[owner->_000._002];
	this->_008.x = 0x1000;
	this->_008.y = 0x1000;
	((Object304 *)this)->func_ov052_02159a68(0, (u32)owner);
}

void Unk_ov052_02159c6c::func_ov052_02159c1c(Object304_Unknown *owner)
{
	if (this->_008 > 0) {
		this->_008--;
	}
	if (this->_000 != NULL) {
		(this->*this->_000)(owner);
	}
}

bool Unk_ov052_02159c6c::func_ov052_02159cb8()
{
	this->_008 = 10;
	this->_00a |= 1 << (this->_00b - 1);
	return true;
}

bool Unk_ov052_02159c6c::func_ov052_02159d2c()
{
	this->_008 = 10;
	this->_00a &= ~(1 << (this->_00b - 1));
	return true;
}

bool Unk_ov052_02159c6c::func_ov052_02159ddc()
{
	this->_008 = 10;
	this->_00c--;
	this->_00a |= 1 << (this->_00b - 1);
	return true;
}

bool Unk_ov052_02159c6c::func_ov052_02159e54()
{
	this->_008 = 10;
	this->_00a &= ~(1 << (this->_00b - 1));
	return true;
}

void Unk_ov052_0215a170::func_ov052_0215a120(Object304_Unknown *owner, s32 winner)
{
	if (this->_090 > 0) {
		this->_090--;
	}
	if (this->_000 != NULL) {
		(this->*this->_000)(owner, winner);
	}
}

bool Unk_ov052_0215a170::func_ov052_0215a34c()
{
	this->func_ov052_0215a914();
	if (this->_090 == 0) {
		this->_090 = 5;
	}
	for (s32 i = 0; i < 5; i++) {
		this->_086[i] = (this->_00c[0][0].x - this->_00c[this->_008][i].x) / this->_090;
	}
	return true;
}

bool Unk_ov052_0215a170::func_ov052_0215a3d4()
{
	this->_090 = 2;
	this->func_ov052_0215a914();
	this->_095--;
	for (s32 i = 0; i < this->_093; i++) {
		this->_092 |= 1 << (this->_094 + i);
	}
	return true;
}

bool Unk_ov052_0215a170::func_ov052_0215a47c()
{
	this->_090 = 2;
	this->func_ov052_0215a914();
	for (s32 i = 0; i < this->_093; i++) {
		this->_092 &= ~(1 << (this->_094 + i));
	}
	return true;
}

void Unk_ov052_0215a170::func_ov052_0215a8d0()
{
	s16 *angle = this->_09a;
	for (s32 i = 0; i < 6; i++) {
		*angle++ = -(i * 0x29f9);
	}
	this->_099 = 0;
}

void Unk_ov052_0215a170::func_ov052_0215a914()
{
	Vec2_32 *scale = this->_034;
	for (Vec2_32 *end = scale + 6; scale != end; scale++) {
		scale->x = 0x1000;
		scale->y = 0x1000;
	}
	Nitro::func_02066fe8(this->_09a, 0, sizeof(this->_09a));
	this->_099 = 0;
}
