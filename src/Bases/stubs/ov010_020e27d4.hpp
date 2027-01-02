#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"
#include "../Player/BlendColor.hpp"
#include "../Player/SpinClass.hpp"
class Unk_ov010_020e2a10 {
public:
	typedef void (Unk_ov010_020e2a10::*Func)(s32);

	Func _004; // 0x004
	Vec3_32 _00c; // 0x00c
	Vec3_32 _01c; // 0x01c
	Vec3_32 _02c; // 0x02c
	Vec3_32 _03c; // 0x03c
	Vec3_16 _04c; // 0x04c
	u8 _058[0x18]; // 0x058
	s32 _070; // 0x070
	s32 _074; // 0x074
	u8 _pad_078[0x8];
	s8 _080; // 0x080
	s8 _081; // 0x081
	s8 _082; // 0x082
	u8 _pad_083;
	u8 _084; // 0x084
	u8 _085; // 0x085
	u8 _pad_086[0x6];

	Unk_ov010_020e2a10();
	virtual ~Unk_ov010_020e2a10();
	void func_ov010_020e2a10();
	void func_ov010_020e33c8(s32, s32);
	void func_ov010_020e3b98(Vec2_32 *);
	void func_ov010_020e3bc4();
	void func_ov010_020e39dc();
	void func_ov010_020e3488();
};
NTR_SIZE_GUARD(Unk_ov010_020e2a10, 0x8c);

struct Unk_ov010_020e64dc {
	u8 _00; // 0x00
	u8 _01; // 0x01
	u8 _pad_02[0x2];
	Vec3_32 _04; // 0x04
	Vec3_32 _14; // 0x14

	Unk_ov010_020e64dc();
	~Unk_ov010_020e64dc();
};

class Unk_ov010_020e415c {
public:
	typedef void (Unk_ov010_020e415c::*Func)();

	Func _004; // 0x004
	Func _00c; // 0x00c
	u8 _pad_014[0x18];
	Vec3_32 _02c; // 0x02c
	Vec3_32 _03c; // 0x03c
	Vec3_32 _04c; // 0x04c
	Vec3_32 _05c; // 0x05c
	Vec3_16 _06c; // 0x06c
	s32 _078; // 0x078
	u8 _pad_07c[0x24];
	s16 _0a0; // 0x0a0
	s16 _0a2; // 0x0a2
	s16 _0a4; // 0x0a4
	u16 _0a6; // 0x0a6
	u8 _pad_0a8[0x2];
	s8 _0aa; // 0x0aa
	u8 _0ab; // 0x0ab
	s8 _0ac; // 0x0ac
	s8 _0ad; // 0x0ad
	u8 _0ae; // 0x0ae
	u8 _pad_0af[0x1];
	s32 _0b0; // 0x0b0
	Unk_ov010_020e64dc _0b4[4]; // 0x0b4
	Unk_ov010_020e64dc _144[4]; // 0x144

	Unk_ov010_020e415c();
	virtual ~Unk_ov010_020e415c();
	void func_ov010_020e4a6c();
	void func_ov010_020e4d7c();
	void func_ov010_020e4e68();
	void func_ov010_020e53dc();
	void func_ov010_020e54f0();
	void func_ov010_020e588c();
	void func_ov010_020e5964();
	void func_ov010_020e59a8();
	void func_ov010_020e4dcc();
	void func_ov010_020e4eb8();
	void func_ov010_020e553c();
	void func_ov010_020e58fc();
	void func_ov010_020e59ec();
	void func_ov010_020e5920(const Vec3_32 &);
	void func_ov010_020e5940();
};
NTR_SIZE_GUARD(Unk_ov010_020e415c, 0x1d4);

class Unk_ov010_020e69f4 {
public:
	typedef void (Unk_ov010_020e69f4::*Func)();

	Func _004; // 0x004
	Func _00c; // 0x00c
	u8 _pad_014[0x18];
	Vec3_32 _02c; // 0x02c
	Vec3_32 _03c; // 0x03c
	Vec3_32 _04c; // 0x04c
	Vec3_16 _05c; // 0x05c
	u8 _pad_068[0x8];
	s32 _070; // 0x070
	s32 _074; // 0x074
	u8 _pad_078[0x4];
	s32 _07c; // 0x07c
	u8 _pad_080[0x8];
	s32 _088; // 0x088
	s32 _08c; // 0x08c
	s32 _090; // 0x090
	s32 _094; // 0x094
	s32 _098; // 0x098
	u8 _pad_09c[0x8];
	u16 _0a4; // 0x0a4
	u16 _0a6; // 0x0a6
	s8 _0a8; // 0x0a8
	u8 _pad_0a9;
	s8 _0aa; // 0x0aa
	u8 _pad_0ab;
	s32 _0ac; // 0x0ac
	s8 _0b0; // 0x0b0
	s8 _0b1; // 0x0b1
	s8 _0b2; // 0x0b2
	u8 _0b3; // 0x0b3

	Unk_ov010_020e69f4();
	virtual ~Unk_ov010_020e69f4();
	void func_ov010_020e69f4();
	void func_ov010_020e6f0c();
	void func_ov010_020e6f30();
	void func_ov010_020e7038();
	void func_ov010_020e7144();
	void func_ov010_020e7188();
	bool func_ov010_020e7864();
	bool func_ov010_020e7ccc();
	bool func_ov010_020e8100();
	bool func_ov010_020e8904();
	bool func_ov010_020e8dc8();
};
NTR_SIZE_GUARD(Unk_ov010_020e69f4, 0xb4);

class Unk_ov010_02126764 {
public:
	virtual ~Unk_ov010_02126764();
};

class Unk_ov010_02126a84 {
public:
	Unk_ov010_02126a84();
	virtual ~Unk_ov010_02126a84();
	virtual bool func_08();
	virtual bool func_0c(void *);
};

class Unk_ov010_02126aac : public Unk_ov010_02126a84 {
public:
	Model model; // 0x04

	Unk_ov010_02126aac();
	virtual ~Unk_ov010_02126aac();
	virtual bool func_08();
};

class Unk_ov010_02126ad4 : public Unk_ov010_02126a84 {
public:
	Model model; // 0x04

	Unk_ov010_02126ad4();
	virtual ~Unk_ov010_02126ad4();
	virtual bool func_08();
};

class Unk_ov010_02126afc : public Unk_ov010_02126a84 {
public:
	Model model; // 0x04

	Unk_ov010_02126afc();
	virtual ~Unk_ov010_02126afc();
};

class Unk_ov010_02126b24 : public Unk_ov010_02126a84 {
public:
	Model model; // 0x04

	Unk_ov010_02126b24();
	virtual ~Unk_ov010_02126b24();
	virtual bool func_08();
};

class Unk_ov010_02126b4c : public Unk_ov010_02126a84 {
public:
	Model model; // 0x04

	Unk_ov010_02126b4c();
	virtual ~Unk_ov010_02126b4c();
};

class Unk_ov010_0212679c {
public:
	Unk_ov010_020e2a10 _004[16]; // 0x004

	Unk_ov010_0212679c();
	virtual ~Unk_ov010_0212679c();
};
NTR_SIZE_GUARD(Unk_ov010_0212679c, 0x8c4);

class Unk_ov010_02126a0c {
public:
	Unk_ov010_020e415c _0004[32]; // 0x0004
	s8 _3a84[32]; // 0x3a84
	s8 _3aa4; // 0x3aa4

	Unk_ov010_02126a0c();
	virtual ~Unk_ov010_02126a0c();
};

class Unk_ov010_02126a64 {
public:
	Unk_ov010_020e69f4 _0004[32]; // 0x0004
	Unk_ov010_02126a84 *_1684[5]; // 0x1684
	Heap *_1698; // 0x1698

	Unk_ov010_02126a64();
	virtual ~Unk_ov010_02126a64();
};
