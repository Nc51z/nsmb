#include "../common.hpp"

class Texture;
namespace FS { namespace Cache {
s32 getFile(u32);
s32 loadFile(u32, u8);
}}

class Texture {
public:
	s32 load(void *);
};


extern "C" bool func_ov057_021727b0(void *);
extern "C" void func_ov057_021727e0();

extern "C" bool func_ov057_021727b0(void *a0)
{
	return ((Texture *)a0)->load((void *)FS::Cache::getFile(0x5fe)) != 0;
}

extern "C" void func_ov057_021727e0()
{
	FS::Cache::loadFile(0x5fe, 0);
}

extern "C" void func_ov010_020f5f90(void *, void *, u32, u32, u32);

extern "C" void func_ov057_0217278c(void *a0)
{
	func_ov010_020f5f90(a0, (u8 *)a0 + 8, 0, 0, 0);
}
