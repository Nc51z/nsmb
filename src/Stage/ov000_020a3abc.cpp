#include "ov000_020a3abc.hpp"

namespace Nitro
{
void func_02058068(u32, u32, u32);
void func_0205808c(u32, u32, u32);
void func_020580c4(u32, s16, s16, s16);
} // namespace Nitro

namespace GFX
{
void func_02007238(void *);
} // namespace GFX

// Preset of the light and of the material colors
struct LightPreset {
	s16 x;
	s16 y;
	s16 z;
	u16 color;    // 0x06
	u16 diffuse;  // 0x08
	u16 ambient;  // 0x0a
	u16 specular; // 0x0c
};
NTR_SIZE_GUARD(LightPreset, 0xe);

extern const LightPreset data_ov000_020c2544[];
extern u16 data_ov000_020caa2c;
extern u16 data_ov000_020caa30;
extern u16 data_ov000_020caa34;
extern u16 data_ov000_020caa40;
extern Vec3_32 data_ov000_020caa84[];

extern "C" void __cxa_vec_cleanup(void *, s32, s32, void (*)(void *));
extern "C" void _ZN7Vec3_32D1Ev(void *);

extern "C" void func_ov000_020a3c9c()
{
	__cxa_vec_cleanup(data_ov000_020caa84, 4, 0x10, _ZN7Vec3_32D1Ev);
}

extern "C" s32 func_ov000_020a3abc(Unk_ov000_020a3abc *object)
{
	GFX::func_02007238(object->_9c);
	return 1;
}

extern "C" void func_ov000_020a3ad8()
{
	Nitro::func_0205808c(data_ov000_020caa30, data_ov000_020caa2c, 0);
	Nitro::func_02058068(0x20a, data_ov000_020caa34, 0);
}

extern "C" void func_ov000_020a3c40(u32 index, Vec3_32 direction)
{
	func_02045908(&direction);
	data_ov000_020caa84[index].x = direction.x;
	data_ov000_020caa84[index].y = direction.y;
	data_ov000_020caa84[index].z = direction.z;
}

extern "C" void func_ov000_020a3b24(u32 index)
{
	if (index >= 6) {
		index = 0;
	}
	const LightPreset *preset = &data_ov000_020c2544[index];
	Vec3_32 direction(preset->x, preset->y, preset->z);
	func_02045908(&direction);
	Nitro::func_020580c4(0, direction.x, direction.y, direction.z);
	Nitro::func_020580b0(0, preset->color);
	func_ov000_020a3c40(0, direction);
	data_ov000_020caa40 = preset->color;
	data_ov000_020caa30 = preset->diffuse;
	data_ov000_020caa2c = preset->ambient;
	data_ov000_020caa34 = preset->specular;
	func_ov000_020a3ad8();
}

// True if the box of a contains the box of b
extern "C" bool func_ov000_020a3cc0(const ActorBox *a, const ActorBox *b)
{
	Actor *ownerA = a->owner;
	Actor *ownerB = b->owner;
	const FxRect *boxB = &b->box;
	const FxRect *boxA = &a->box;
	s32 aX = a->box.x + ownerA->position.x;
	s32 bX = b->box.x + ownerB->position.x;

	if (aX + boxA->halfWidth < bX + boxB->halfWidth) {
		return false;
	}
	if (aX - boxA->halfWidth > bX - boxB->halfWidth) {
		return false;
	}
	s32 aY = boxA->y + ownerA->position.y;
	s32 bY = boxB->y + ownerB->position.y;
	if (aY + boxA->halfHeight < bY + boxB->halfHeight) {
		return false;
	}
	return aY - boxA->halfHeight <= bY - boxB->halfHeight;
}
