#include "../common.hpp"

struct Data_0208b168 {
	s32 _000; // 0x000
};

struct Unk_0201f518 {
	u8 _000; // 0x000
	u8 _001; // 0x001
};

struct Unk_0201f5e8 {
	s8 _000; // 0x000
};

s32 func_0201f5fc(u32);
namespace FS { namespace Cache {
void unloadFile(u32);
}}


extern u8 data_02026af8[];
extern u8 data_02026bb4[];
extern u8 data_0203c894[];
extern s32 data_0203c8a0[];
extern s32 data_0203c960[];
extern s32 data_0203cc44[];
extern Data_0208b168 data_0208b168;
extern "C" s32 func_02008934(s32, s32);
extern "C" s32 func_0201ed0c(u32);
extern "C" s32 func_0201ed38(u32, u32);
extern "C" s32 func_0201ed50(u32, u32);
extern "C" s32 func_0201f518(s32);
extern "C" s32 func_0201f5e8(s32);
extern "C" void func_0201f60c(s32);

extern "C" s32 func_0201ed0c(u32 a0)
{
	if (a0 < 0xb9) {
		return data_02026bb4[a0] != 0 ? 1 : 0;
	}
	return 0;
}

extern "C" s32 func_0201ed38(u32 a0, u32)
{
	if (a0 < 0xb9) {
		return data_02026af8[a0];
	}
	return 0;
}

extern "C" s32 func_0201ed50(u32 a0, u32 a1)
{
	if (a0 < 0xb9 && data_0203c960[a0] != 0x7a5) {
		func_02008934(data_0203c960[a0], a1);
		return 1;
	}
	return 0;
}

extern "C" s32 func_0201f518(s32 a0)
{
	return a0 == 0 ? ((Unk_0201f518 *)data_0208b168._000)->_000 : ((Unk_0201f518 *)data_0208b168._000)->_001;
}

extern "C" s32 func_0201f5e8(s32 a0)
{
	return ((Unk_0201f5e8 *)data_0203c8a0[a0])->_000;
}

s32 func_0201f5fc(u32 a0)
{
	return data_0203c894[a0];
}

extern "C" void func_0201f60c(s32 a0)
{
	FS::Cache::unloadFile(data_0203cc44[a0]);
}
