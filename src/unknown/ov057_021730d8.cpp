#include "../common.hpp"

class Model;
struct Unk_02173a34 {
	u8 _pad_000[0x3b0];
	s32 _3b0; // 0x3b0
};

namespace FS { namespace Cache {
s32 getFile(u32);
}}

class Model {
public:
	s32 create(void *, u32, u32);
};


extern "C" void func_ov057_021731fc();
extern "C" void func_ov057_0217359c();
extern "C" void func_ov057_0217368c(s32, s32);
extern "C" void func_ov057_02173954(void *, void *, s32);
extern "C" void func_ov057_021739b0(void *, void *);
extern "C" bool func_ov057_02173a34(void *);

extern "C" void func_ov057_021731fc()
{
}

extern "C" void func_ov057_0217359c()
{
}

extern "C" void func_ov057_0217368c(s32 a0, s32 a1)
{
	func_ov057_021739b0((void *)a0, (void *)a1);
	func_ov057_02173954((void *)a0, (void *)a1, 0x8000);
}

extern "C" bool func_ov057_02173a34(void *a0)
{
	Unk_02173a34 *p = (Unk_02173a34 *)a0;
	p->_3b0 = ((Model *)((u8 *)a0 + 0x320))->create((void *)FS::Cache::getFile(0x60f), 0, 0);
	return p->_3b0 != 0;
}
