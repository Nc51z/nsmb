#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 134  |  ov123  |  profile @ 0x0218f3e8
class Object134 : public StageEntity {
public:
	u8 _pad0[0xde];
	s32 _4d0[6]; /* 0x4D0 */
	s32 _4e8[6]; /* 0x4E8 */
	u32 _500; /* 0x500 */
	u8 _pad3[0x10];
	u8 _514; /* 0x514 */
	u8 _515; /* 0x515 */
	u8 _pad1[0x3];
	u8 _519; /* 0x519 */
	u8 _pad2[0x3];
	u8 _51d; /* 0x51D */
	u8 _51e; /* 0x51E */
	u8 _pad4[0x5];

	static void *create();
	inline Object134() {};
	inline ~Object134() {};

	void func_ov123_0218cb5c();
	void func_ov123_0218cbbc();
	void func_ov123_0218cc5c();
	void func_ov123_0218cca4();
	void func_ov123_0218cd00();
	void func_ov123_0218cec8();
	void func_ov123_0218cfa4();
	void func_ov123_0218d028();
	void func_ov123_0218d180();

	static bool loadResources();
};

NTR_SIZE_GUARD(Object134, 0x524);

extern ActorProfile Object134_Profile;

