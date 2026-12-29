#include "ov000_020ab918.hpp"

extern "C" bool func_ov000_020aba68(void *, u32, u32, u32);
extern "C" void func_ov000_020abc90(void *, u32, u32);
extern "C" bool func_ov000_020abcfc(void *, u32, u32, u32);
extern "C" void func_ov000_020ac21c(void *, u32, u32);
extern "C" bool func_ov000_020ac288(void *, u32, u32);
extern "C" void func_ov000_020ac750(void *, u32);
extern "C" bool func_ov000_020ac7bc(void *, u32, u32);
extern "C" void func_ov000_020acc78(void *, u32);


extern "C" void func_ov000_020abc90(void *object, u32 arg0, u32 arg1)
{
	CollisionManager *self = (CollisionManager *)object;
	bool value = func_ov000_020aba68(self, arg0, arg1, 0);
	s32 value2 = value;
	if (!value) {
		value2 = func_ov000_020aba68(self, arg0, arg1, data_02085aa4 + 1);
	}
	if (value2 == 0) {
		func_ov000_020aba68(self, arg0, arg1, -(data_02085aa4 + 1));
	}
}

extern "C" void func_ov000_020ac21c(void *object, u32 arg0, u32 arg1)
{
	CollisionManager *self = (CollisionManager *)object;
	bool value = func_ov000_020abcfc(self, arg0, arg1, 0);
	s32 value2 = value;
	if (!value) {
		value2 = func_ov000_020abcfc(self, arg0, arg1, data_02085aa4 + 1);
	}
	if (value2 == 0) {
		func_ov000_020abcfc(self, arg0, arg1, -(data_02085aa4 + 1));
	}
}

extern "C" void func_ov000_020ac750(void *object, u32 arg0)
{
	CollisionManager *self = (CollisionManager *)object;
	bool value = func_ov000_020ac288(self, arg0, 0);
	s32 value2 = value;
	if (!value) {
		value2 = func_ov000_020ac288(self, arg0, data_02085aa4 + 1);
	}
	if (value2 == 0) {
		func_ov000_020ac288(self, arg0, -(data_02085aa4 + 1));
	}
}

extern "C" void func_ov000_020acc78(void *object, u32 arg0)
{
	CollisionManager *self = (CollisionManager *)object;
	bool value = func_ov000_020ac7bc(self, arg0, 0);
	s32 value2 = value;
	if (!value) {
		value2 = func_ov000_020ac7bc(self, arg0, data_02085aa4 + 1);
	}
	if (value2 == 0) {
		func_ov000_020ac7bc(self, arg0, -(data_02085aa4 + 1));
	}
}
