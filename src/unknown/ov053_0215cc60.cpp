#include "../common.hpp"

class Heap;
class Heap {
public:
	void destroy();
};


extern s32 data_ov000_020caa28;
extern u8 data_ov053_0215cce0[];
extern "C" s32 func_0204540c(s32, s32);
extern "C" s32 func_ov053_0215cc60();
extern "C" void func_ov053_0215cc70();
extern "C" void func_ov053_0215cc9c();

extern "C" void func_ov053_0215cc9c()
{
	data_ov000_020caa28 = func_0204540c((s32)data_ov053_0215cce0, 0x2a800);
}

extern "C" void func_ov053_0215cc70()
{
	((Heap *)data_ov000_020caa28)->destroy();
	data_ov000_020caa28 = 0;
}

extern "C" s32 func_ov053_0215cc60()
{
	return (s32)data_ov000_020caa28;
}
