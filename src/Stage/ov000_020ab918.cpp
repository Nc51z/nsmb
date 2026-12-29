#include "ov000_020ab918.hpp"

#include "../Collision/collisionmgr.hpp"

extern ColliderBox *data_ov000_020cabe8;
extern s32 data_ov000_020cabec[2];
extern s32 data_ov000_020cabf4[2];
extern s32 data_ov000_020cabfc[2];
extern s32 data_ov000_020cac04[2];
extern s32 data_ov000_020cac0c[][2];
extern s32 data_ov000_020cac24[][2];
extern s32 data_ov000_020cac3c[][2];
extern s32 data_ov000_020cac54[][2];

bool func_ov000_020ab918(s32 x, s32 y, s32 area)
{
	ColliderBox *box;
	x &= data_02085aa4;
	for (box = data_ov000_020cabe8; box != NULL; box = box->next) {
		if (area == box->area && !(box->type & 6) && !(box->flags & 0x20000) && x >= box->left && y <= box->top && x < box->right && y > box->bottom) {
			return true;
		}
	}
	return false;
}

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

void func_ov000_020aba48(CollisionManager *manager)
{
	for (s32 i = 0; i < 3; i++) {
		((CollisionUser *)manager)->found[i] = NULL;
	}
}

void func_ov000_020acce4(u32 index)
{
	data_ov000_020cabec[0] = data_ov000_020cac0c[index][0];
	data_ov000_020cabec[1] = data_ov000_020cac0c[index][1];
	data_ov000_020cac04[0] = data_ov000_020cac3c[index][0];
	data_ov000_020cac04[1] = data_ov000_020cac3c[index][1];
	data_ov000_020cabfc[0] = data_ov000_020cac24[index][0];
	data_ov000_020cabfc[1] = data_ov000_020cac24[index][1];
	data_ov000_020cabf4[0] = data_ov000_020cac54[index][0];
	data_ov000_020cabf4[1] = data_ov000_020cac54[index][1];
}
