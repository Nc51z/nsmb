#include "Object196.hpp"

extern u32 data_02088bd8;
extern "C" {
	s32 func_ov010_020f4984(s32, s32);
	void func_02019fb0(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
	void func_0201a448(void *);
	void func_02019ef4(void *, s32, s32, s32);
	void func_02019e18(void *);
	void func_02012354(s32, void *, u8);
}

extern u16 data_02087660[];

extern "C" {
	void func_02019f04(void *, s32, s32, s32, s32);
	void func_0201a3e4(void *);
	void func_ov054_0216159c(void *, void *, s32);
	void func_ov054_0216160c(void *, s32, s32);
}

extern "C" void func_ov054_02160ca8(s32);
extern "C" Vec2_32 func_02045fb8(Vec2_32 *, s32 *);
extern u32 data_02088bd8;
extern "C" bool func_ov054_02160c7c(void *, u32);

void Object196::pendingDestroy()
{
}

bool Object196::loadResources()
{
	func_ov054_02160ca8(0x5c2);
	return true;
}

void *Object196::create()
{
	return new Object196();
}

s32 (Object196::*data_ov107_0218a9a0[2])() = {
    &Object196::func_ov107_02189fe4,
    &Object196::func_ov107_02189d84,
};

// 0x0218a870
ActorProfile Object196_Profile = { Object196::create, 196, 242, Object196::loadResources };

bool Object196::onHeapCreated()
{
	return func_ov054_02160c7c(&this->rope, 0x5c2);
}

s32 Object196::onRender()
{
	Vec3_32 position = this->position;
	Vec3_16 rotation = this->rotation;
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
	this->func_ov107_0218a6c0(&position, 4);
	return 1;
}

void Object196::func_ov107_02189c28(s32 length)
{
	length += 0x4000;
	if (length > this->_720) {
		length = this->_720;
	}
	if (length < 0x20000) {
		length = 0x20000;
	}
	Math::expLerp(&this->_724, length, 0x100, 0x8000, 16);
	this->_728 = (this->_720 - this->_724) / 2;
	this->_72c = this->_720 - this->_724 - this->_728;
	func_02019f04(&this->_6b4, this->_724, this->_728, this->_72c, 0);
}

void Object196::func_ov107_02189cc8(s32 input)
{
	s32 scale = 0x1000 - _FixedSinCosTbl[((this->_73e & 0x7fff) >> 4) * 2];
	s32 accel;
	if (input != 0) {
		if (((s16)(this->_73e + 0x4000) ^ input) < 0) {
			accel = scale * this->_73a >> 12;
		} else {
			accel = scale * this->_738 >> 12;
		}
	} else {
		accel = scale * this->_73c >> 12;
	}
	this->_736 += accel;
}

void Object196::func_ov107_02189d54()
{
	s32 sine = _FixedSinCosTbl[((u16)this->_73e >> 4) * 2];
	sine *= this->_736;
	this->rotation.z = sine >> 12;
}

s32 Object196::onDestroy()
{
	func_0201a3e4(&this->_6b4);
	return 1;
}

void Object196::func_ov107_0218a6d0(s32 value, u32 index)
{
	this->rope._2a4[index] = value;
}

void Object196::func_ov107_0218a6dc(Vec2_32 *point, u32 index)
{
	this->rope._238[index].x = point->x;
	this->rope._238[index].y = point->y;
}

void Object196::func_ov107_0218a6c0(Vec3_32 *position, s32 layer)
{
	func_ov054_0216159c(&this->rope, position, layer);
}

void Object196::func_ov107_0218a6f8()
{
	func_ov054_0216160c(&this->rope, 4, 0x8000);
}

s32 Object196::func_ov107_02189d84()
{
	s8 linkedPlayer;
	u32 input;
	s32 count;
	PendulumRider *rider;
	s32 speed;
	s32 length;
	length = 0;
	input = 0;
	rider = this->_6b4.riders;
	count = 0;
	if (rider) {
		while (rider) {
			linkedPlayer = rider->owner->linked_player;
			if ((u32)linkedPlayer < 2) {
				if (rider->distance > length) {
					length = rider->distance;
				}
				if (data_02087660[linkedPlayer] & 0x20) {
					input--;
				} else if (data_02087660[linkedPlayer] & 0x10) {
					input++;
				}
				count++;
			}
			rider = rider->next;
		}
	}
	this->func_ov107_02189c28(length);
	if (count == 0 && this->_780 == 0) {
		this->func_ov107_02189ea0();
	}
	speed = this->_734;
	this->_73e += speed;
	this->func_ov107_02189cc8(input);
	if (this->_736 < 0x400) {
		this->_736 = 0x400;
		if (input != 0) {
			this->_73e += (s16)(speed + (speed >> 1));
		}
	} else if (this->_736 > 0x3c00) {
		this->_736 = 0x3c00;
	}
	this->func_ov107_02189d54();
	return count;
}

s32 Object196::func_ov107_02189fe4()
{
	PendulumRider *rider = this->_6b4.riders;
	s32 length = 0;
	s32 count = 0;
	if (rider) {
		while (rider) {
			if ((u32)rider->owner->linked_player < 2) {
				count++;
				if (rider->distance > length) {
					length = rider->distance;
				}
			}
			rider = rider->next;
		}
	}
	this->func_ov107_02189c28(length);
	this->_73e += this->_734;
	this->func_ov107_02189d54();
	return count;
}

void Object196::func_ov107_02189ea0()
{
	s16 angle = this->rotation.z;
	s32 length = this->_6b4.length;
	s32 width = _FixedMul(length, _FixedCos((u16)angle));
	s32 amount = _FixedMul(width, 0x500);
	s32 remaining = 0x2000;
	remaining -= this->_736;
	if (remaining < 0) {
		return;
	}
	s32 step = _FixedMul(amount, remaining);
	if (angle < 0) {
		step >>= 1;
		if (step < 0) {
			this->_736 = -angle - step;
			this->_73e = func_ov010_020f4984(angle, this->_736);
			this->_73e = 0x8000 - this->_73e;
		} else {
			this->_736 = -angle + step;
			this->_73e = func_ov010_020f4984(angle, this->_736);
		}
	} else {
		step >>= 1;
		if (step < 0) {
			this->_736 = angle - step;
			this->_73e = func_ov010_020f4984(angle, this->_736);
			this->_73e = 0x8000 - this->_73e;
		} else {
			this->_736 = angle + step;
			this->_73e = func_ov010_020f4984(angle, this->_736);
		}
	}
}

s32 Object196::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	Object196Settings settings = *(Object196Settings *)&this->settings;
	this->scale.set(0x1000);
	this->rotation.z = 0;
	this->_780 = 0;
	s32 size = (u8)settings.size;
	if (size > 4) {
		size = 4;
	}
	s32 tiles = size + 4;
	this->_720 = tiles << 16;
	this->_724 = 0x20000;
	this->_72c = (this->_720 - 0x20000) / 2;
	this->_728 = this->_72c;
	this->_734 = size * 0xffe0 + 0x200;
	s32 divisor = tiles << 12;
	this->_738 = FixedDiv(0x400000, divisor) >> 12;
	this->_73a = FixedDiv(-0x400000, divisor) >> 12;
	this->_73c = FixedDiv(-0x200000, divisor) >> 12;
	for (s32 i = 0; i < 32; i++) {
		this->_740[i] = 0;
	}
	this->_781 = 0;
	this->_782 = 0;
	this->_783 = 0;
	u8 manual = settings.manual;
	if (manual) {
		this->_783 = 1;
	}
	if (this->_783 == 0) {
		this->_736 = settings.amplitude << 10;
		this->_73e = this->_734 * data_02088bd8 + (s16)(settings.phase << 12);
		this->func_ov107_02189d54();
		for (s32 i = 0; i < 32; i++) {
			this->_740[i] = this->rotation.z;
		}
	}
	u32 moving = 1;
	if (this->_783 == 0 && (s16)(settings.amplitude << 10) == 0) {
		moving = 0;
	}
	func_02019fb0(&this->_6b4, this, this->_724, this->_728, this->_72c, 0, 0, 0, 0, 0, 1, moving);
	func_0201a448(&this->_6b4);
	this->_730 = 0;
	{
		Vec2_32 point;
		this->func_ov107_0218a6f8();
		for (s32 i = 0; i < 3; i++) {
			point = func_02045fb8(&this->_6b4._28[(u32)i + 1], &this->_6b4._28[0].x);
			this->func_ov107_0218a6dc(&point, i + 1);
			this->func_ov107_0218a6d0(this->_70c[i], i);
		}
		this->collisionType = 1;
	}
	return 1;
}

bool Object196::onUpdate_0()
{
	if (!this->_6b4.riders && this->destroyInactive(0)) {
		return true;
	}
	this->_780 = (this->*data_ov107_0218a9a0[this->_783])();
	this->_740[this->_781] = this->rotation.z;
	this->_781++;
	this->_781 &= 31;
	this->_6b4.angle = this->_73e;
	func_02019ef4(&this->_6b4, this->rotation.z, this->_740[(this->_781 - 12) & 31], this->_740[(this->_781 - 24) & 31]);
	func_02019e18(&this->_6b4);
	bool passed = false;
	if (this->_73e > 0) {
		if (this->_782 == 0 && this->_73e >= 0x4000) {
			passed = true;
			this->_782 = passed;
		}
	} else if (this->_782 && this->_73e >= -0x4000) {
		this->_782 = passed;
		passed = true;
	}
	Vec2_32 point;
	for (s32 i = 0; i < 3; i++) {
		point = func_02045fb8(&this->_6b4._28[(u32)i + 1], &this->_6b4._28[0].x);
		this->func_ov107_0218a6dc(&point, i + 1);
		this->func_ov107_0218a6d0(this->_70c[i], i);
	}
	if (passed) {
		s16 amplitude = this->_736;
		if (amplitude < 0x800) {
			amplitude = 0x800;
		}
		if (amplitude > 0x2800) {
			amplitude = 0x2800;
		}
		s16 excess = amplitude - 0x800;
		s32 volume = (s16)(excess * 0x80 / 0x2000);
		if (volume > 127) {
			volume = 127;
		}
		if (volume > 0) {
			Vec3_32 position;
			position.x = this->_6b4._28[1].x;
			position.y = this->_6b4._28[1].y;
			position.z = 0;
			func_02012354(3, &position, volume);
		}
	}
	return true;
}
