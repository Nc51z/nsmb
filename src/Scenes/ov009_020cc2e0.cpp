#include "ov009_020cc2e0.hpp"

extern u8 data_ov009_020daa54[];
extern "C" void func_0200c600(const void *, s32, s32, u32, u32, u32, const Vec2_32 *, u32, const s16 *, u32);
extern "C" void func_ov009_020cea8c(void *, u32, u32);

extern s32 data_02087710;


extern "C" void func_ov009_020cd460()
{
}

extern "C" void func_ov009_020cdd50()
{
	data_02085e0c = 0;
	func_0200b87c();
	data_02087700 = data_02087710;
	func_0200b83c(4);
	func_0200b83c(5);
	func_02009a30(0x778, 0, 1);
}


extern "C" void func_ov009_020cea8c(void *object, u32, u32)
{
	Unk_ov009_020cea8c *self = (Unk_ov009_020cea8c *)object;
	func_0200c600(data_ov009_020daa54, self->_09c + 0xef, (self->_098 + 0xaf) + self->_09c, 0x10, self->_071 == 1 ? 1 : 0, 0, NULL, 0, NULL, 0);
}
