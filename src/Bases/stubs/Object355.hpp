#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 355  |  ov128  |  profile @ 0x02100c00
struct Object355_25e0 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
};
NTR_SIZE_GUARD(Object355_25e0, 0xc);

struct Object355_2618 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	u8 _pad_0c[0x10];
	u16 _1c; // 0x1c
	u16 _1e; // 0x1e
	u8 _pad_20[0x2];
	u16 _22; // 0x22
	u16 _24; // 0x24
	u8 _pad_26[0x2];
	u8 _28; // 0x28
	u8 _29; // 0x29
	u8 _2a; // 0x2a
	u8 _2b; // 0x2b
	u8 _pad_2c[0x1];
	u8 _2d; // 0x2d
	u8 _2e; // 0x2e
	u8 _pad_2f[0x1];
};
NTR_SIZE_GUARD(Object355_2618, 0x30);

struct Object355_2ab0 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u8 _pad_08[0x8];
	u16 _10; // 0x10
	u16 _12; // 0x12
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _16; // 0x16
	u8 _pad_17[0x1];
};
NTR_SIZE_GUARD(Object355_2ab0, 0x18);

class Object355 : public Unk_ov128_020bb3b4 {
public:
	typedef void (Object355::*StateFunc)();
	typedef void (Object355::*StateFunc1)(u32);
	s32 _2520; // 0x2520
	s32 _2524; // 0x2524
	s32 _2528; // 0x2528
	u8 _pad_252c[0x4];
	s32 _2530[2]; // 0x2530
	u8 _pad_2538[0x4];
	s32 _253c[2]; // 0x253c
	u8 _pad_2544[0x4];
	s32 _2548[2]; // 0x2548
	u8 _pad_2550[0x4];
	s32 _2554[2]; // 0x2554
	u8 _pad_255c[0x1c];
	s32 _2578[2]; // 0x2578
	u8 _pad_2580[0x10];
	s32 _2590[2]; // 0x2590
	u8 _pad_2598[0x4];
	s32 _259c[2]; // 0x259c
	u8 _pad_25a4[0x4];
	s32 _25a8; // 0x25a8
	u16 _25ac; // 0x25ac
	u16 _25ae; // 0x25ae
	u8 _pad_25b0[0xe];
	u16 _25be; // 0x25be
	u8 _25c0[3]; // 0x25c0
	u8 _25c3[3]; // 0x25c3
	u8 _pad_25c6[0xc];
	u8 _25d2[2]; // 0x25d2
	u8 _pad_25d4[0x4];
	u8 _25d8; // 0x25d8
	u8 _25d9; // 0x25d9
	u8 _25da; // 0x25da
	u8 _25db; // 0x25db
	u8 _25dc; // 0x25dc
	u8 _pad_25dd[0x1];
	u8 _25de; // 0x25de
	u8 _pad_25df[0x1];
	Object355_25e0 _25e0[3]; // 0x25e0
	u16 _2604; // 0x2604
	u16 _2606; // 0x2606
	u8 _2608; // 0x2608
	u8 _2609; // 0x2609
	u8 _pad_260a[0x2];
	u16 _260c; // 0x260c
	u16 _260e; // 0x260e
	u16 _2610; // 0x2610
	u8 _pad_2612[0x2];
	u8 _2614; // 0x2614
	u8 _2615; // 0x2615
	u8 _2616; // 0x2616
	u8 _pad_2617[0x1];
	Object355_2618 _2618[24]; // 0x2618
	s32 _2a98; // 0x2a98
	s32 _2a9c; // 0x2a9c
	s32 _2aa0; // 0x2aa0
	u16 _2aa4; // 0x2aa4
	u16 _2aa6; // 0x2aa6
	u16 _2aa8; // 0x2aa8
	u8 _pad_2aaa[0x2];
	u8 _2aac; // 0x2aac
	u8 _2aad; // 0x2aad
	u8 _pad_2aae[0x2];
	Object355_2ab0 _2ab0[3]; // 0x2ab0
	u16 _2af8; // 0x2af8
	u16 _2afa; // 0x2afa
	u8 _2afc; // 0x2afc
	u8 _2afd; // 0x2afd
	u8 _2afe; // 0x2afe
	u8 _2aff; // 0x2aff
	u8 _2b00; // 0x2b00
	u8 _pad_2b01[0x1f];
	s32 _2b20; // 0x2b20
	s32 _2b24; // 0x2b24
	u16 _2b28; // 0x2b28
	u16 _2b2a; // 0x2b2a
	s32 _2b2c; // 0x2b2c
	s32 _2b30; // 0x2b30
	u8 _2b34; // 0x2b34
	u8 _2b35; // 0x2b35
	u8 _2b36; // 0x2b36
	u8 _2b37; // 0x2b37
	u8 _2b38; // 0x2b38
	u8 _pad_2b39[0x3];

	static void *create();
	Object355();

	virtual s32 onUpdate();
	virtual s32 onRender();
	virtual void virt_4c(s32 arg0);
	virtual ~Object355();

	void func_ov128_020f7a80();
	void func_ov128_020f7fa4();
	void func_ov128_020f890c();
	void func_ov128_020f8958();
	bool func_ov128_020fa758(u32, u32);
	void func_ov128_020f7cbc();
	void func_ov128_020fa100();
	void func_ov128_020f8400();
	void func_ov128_020f7afc();

	void func_ov128_020f7968();
	void func_ov128_020f7ae4();
	void func_ov128_020f7c2c();
	void func_ov128_020f7c94();
	void func_ov128_020f7ff0();
	void func_ov128_020f8004(u32);
	void func_ov128_020f8174(u32);
	void func_ov128_020f83b8(u32);
	void func_ov128_020f8810();
	void func_ov128_020f8838();
	void func_ov128_020f88b8();
	void func_ov128_020f88f8();
	void func_ov128_020f8a48();
	void func_ov128_020f95e8();
	void func_ov128_020fa28c();
	void func_ov128_020fa2d4();
	void func_ov128_020fa310();
	void func_ov128_020fa69c();
	void func_ov128_020fa800(u32, u32);
	void func_ov128_020fa964();
	void func_ov128_020fa9a8();
	void func_ov128_020fa43c(u32);
	void func_ov128_020f8490(u32, u32);
	void func_ov128_020fa20c();
	void func_ov128_020f8a14();

	void func_ov128_020fa5b0();
	void func_ov128_020f850c();

	void func_ov128_020f7ba4();

	void func_ov128_020f9b78(u32);
	void func_ov128_020f9480(u32);
	void func_ov128_020f9934(u32);
	void func_ov128_020f9864(u32);
};
NTR_SIZE_GUARD(Object355, 0x2b3c);

extern ObjectProfile Object355_Profile;

