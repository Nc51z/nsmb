#include "../common.hpp"

class Fader;
void func_02011d40();
namespace FS { namespace Cache {
void clear();
}}

class Fader {
public:
	void func_02007bfc();
};

class Base
{
      public:
	void operator delete(void *);
};

class Scene : public Base
{
      public:
	virtual ~Scene();
};

class Object14 : public Scene
{
      public:
	virtual ~Object14();
};

extern u8 GlobalFader[];
extern "C" s32 func_ov004_020cc2e0();
extern "C" s32 func_ov004_020cc2e8();
extern "C" void func_ov004_020cc2f0();
extern "C" s32 func_ov004_020cc2f4();

extern "C" s32 func_ov004_020cc2e0()
{
	return 1;
}

extern "C" s32 func_ov004_020cc2e8()
{
	return 1;
}

extern "C" void func_ov004_020cc2f0()
{
}

extern "C" s32 func_ov004_020cc2f4()
{
	FS::Cache::clear();
	func_02011d40();
	((Fader *)GlobalFader)->func_02007bfc();
	return 1;
}

class Vec3_16;
class Vec3_32;
void func_02011c34(u32);
class Actor {
public:
	static s32 spawnActor(u16, u32, Vec3_32 *, Vec3_16 *, s32 *, s8 *);
};

namespace Nitro {
void func_02056f40(u32, u32);
void func_020571c4(u32, u32);
void func_02061164();
s32 func_0206118c();
void func_020611b4();
void func_020611c8();
void func_020611dc();
s32 func_020611f0();
void func_02061204();
s32 func_02061218();
s32 func_0206123c();
void func_02061260();
void func_02061274();
void func_0206178c(u32);
void func_02061ac4(u32);
}

extern "C" void GX_SetBankForBGExtPltt(s32);
extern "C" void GX_SetBankForOBJ(s32);
extern "C" void GX_SetBankForTex(s32);
extern u8 GlobalFader[];
extern s32 data_02085a88;
extern s32 data_02085e0c;
extern "C" void func_02007bd8(s32);
extern "C" void func_02009a30(s32, s32, s32);
extern "C" void func_0200b83c(s32);
extern "C" void func_0200b87c();
extern "C" s32 func_ov004_020cc31c();

extern "C" s32 func_ov004_020cc31c()
{
	*(volatile u16 *)0x4000304 = (*(volatile u16 *)0x4000304 & -0x20f) | 0x20e;
	Nitro::func_02061274();
	Nitro::func_02061260();
	Nitro::func_0206123c();
	Nitro::func_02061218();
	Nitro::func_02061204();
	Nitro::func_020611f0();
	Nitro::func_020611dc();
	Nitro::func_020611c8();
	Nitro::func_020611b4();
	Nitro::func_0206118c();
	Nitro::func_02061164();
	GX_SetBankForTex(6);
	Nitro::func_02061ac4(8);
	GX_SetBankForTexPltt(0x10);
	GX_SetBankForOBJ(1);
	GX_SetBankForBGExtPltt(0x40);
	Nitro::func_0206178c(0x20);
	*(volatile u16 *)0x4000008 &= ~0x40;
	*(volatile u16 *)0x400000a &= ~0x40;
	*(volatile u16 *)0x400000c &= ~0x40;
	*(volatile u16 *)0x400000e &= ~0x40;
	*(volatile u32 *)0x4000000 = (*(volatile s32 *)0x4000000 & -0x300011) | 0x200010;
	*(volatile u32 *)0x4000000 = (*(volatile s32 *)0x4000000 & -0x400061) | 0x20;
	Nitro::func_02056f40(2, 1);
	Nitro::func_020571c4(0x10000, 1);
	GX_SetGraphicsMode(1, 5, 1);
	*(volatile u16 *)0x4000304 |= 0x8000;
	*(volatile u32 *)0x4000000 = (*(volatile s32 *)0x4000000 & ~0x1f00) | 0x1000;
	data_02085a88 = 0x10;
	*(volatile u16 *)0x4000008 &= ~3;
	*(volatile u16 *)0x400000a = (*(volatile u16 *)0x400000a & ~3) | 3;
	*(volatile u16 *)0x400000c = (*(volatile u16 *)0x400000c & ~3) | 1;
	*(volatile u16 *)0x400000e = (*(volatile u16 *)0x400000e & ~3) | 2;
	data_02085e0c = 0;
	func_0200b87c();
	func_0200b83c(0);
	func_0200b83c(6);
	func_02009a30(0x75c, 0, 1);
	func_02011c34(0x14);
	Actor::spawnActor(0x13b, 0, NULL, NULL, NULL, NULL);
	func_02007bd8((s32)GlobalFader);
	return 1;
}

Object14::~Object14()
{
}
