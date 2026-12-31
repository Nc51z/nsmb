#include "ov130_02135230.hpp"
#include "../system/app.hpp"

struct ButtonSize {
	u8 width;
	u8 height;
};

extern WindowLine data_ov130_0213ad34[2][0xc0];
extern volatile s32 data_ov130_0213acf4; // displayed table
extern volatile s32 data_ov130_0213acf8; // table to display next
extern vu8 data_ov130_0213ace8;
extern u8 data_ov130_0213ace0;
extern u16 data_ov130_0213acec[1];
extern u16 data_ov130_0213acf0[1];
extern u16 data_ov130_02139194[1];
extern u16 data_ov130_02139198[1];
extern u8 data_ov130_0213951c[];
extern u8 data_ov130_02139520[];
extern u16 data_ov130_02139524[];
extern u16 data_ov130_02139528[];
extern u8 data_ov130_0213952c[];
extern u16 data_ov130_02139530[];
extern u16 data_ov130_02139538[];
extern ButtonSize data_ov130_02139540[];
extern u16 data_ov130_0213954c[];
extern s32 data_ov130_021395cc;
extern s32 data_ov130_0213b334;
extern s32 data_ov130_0213b338;
extern s32 data_ov130_0213b33c;
extern s32 data_ov130_0213b340;
extern s32 data_ov130_0213b344;
extern s32 data_ov130_0213b348;
extern Quaternion data_ov130_02137d2c;
extern u8 data_02088814;
extern u8 data_02088828;
extern u8 data_0203ab6c;
extern u8 data_027e0000[];
struct IrqWork {
	u8 _0[0x3ff8];
	u32 flags;
};

extern "C" {
	s32 func_02046030(s64);
	s32 func_020128fc();
	void func_02023f04(u8);
	void func_02023f80(s32, s32, s32);
	BOOL func_0201301c(void *);
	void func_0200e7c4(s32);
	bool func_0200e7ac(s32);
	void func_0200e7b8(s32);
	void func_ov130_021226e0();
	bool func_ov130_02122958();
	BOOL MB_IsMultiBootChild();
	bool func_020458b0(Vec3_32 *);
	Vec3_32 func_02045958(const Vec3_32 *, const Vec3_32s *, const Vec3_32s *);
	s32 FixedDiv(s32, s32);
	s32 func_ov130_02137508();
	void func_ov130_021358d4();
	void func_ov130_02135808();
	void func_ov130_021379dc(Quaternion *, MGMatrix *);
}
bool func_02043398(u16 *);

namespace Nitro
{
	void func_01ff80e0(u32);
	void OS_SetIrqFunction(u32, void (*)());
	void OS_EnableIrqMask(u32);
	void func_02060e68(u32);
	void func_02063a88(void *, u32, u32);
	void func_0206d008();
	s32 Math_func_01ffce30(const Vec3_32s *, const Vec3_32s *);
	s32 Math_func_01ffc918(s32);
	s32 Math_func_01ffc8a8(s32);
}

#define IRQ_ENABLED (*(vu16 *)0x4000208)

inline u16 disableIrq()
{
	u16 enabled = IRQ_ENABLED;
	IRQ_ENABLED = 0;
	return enabled;
}

inline void restoreIrq(u16 enabled)
{
	if (enabled) {
		u16 old = IRQ_ENABLED;
		IRQ_ENABLED = 1;
	}
}

inline void setWindow0Inside(vu16 *reg, u32 planes, bool effect)
{
	u32 value = (*reg & ~0x3f) | planes;
	if (effect) {
		value |= 0x20;
	}
	*reg = value;
}

inline void setWindow1Inside(vu16 *reg, u32 planes, bool effect)
{
	u32 value = (*reg & ~0x3f00) | (planes << 8);
	if (effect) {
		value |= 0x2000;
	}
	*reg = value;
}

inline s32 dotProduct(const Vec3_32 *a, const Vec3_32s &b)
{
	return Nitro::Math_func_01ffce30(a, &b);
}

inline bool isTransitionReady()
{
	return Net::connectionState != Net::CS_Unused || data_02088814 == 0;
}

void func_ov130_02135230(void *fader, u32 type)
{
	Unk_ov130_021361e0 *self = (Unk_ov130_021361e0 *)fader;
	if (type == self->type) {
		self->typePending = 0;
		return;
	}
	if (self->isFading()) {
		self->nextType = type;
		self->typePending = 1;
	} else {
		self->type = type;
		self->typePending = 0;
	}
}

void Unk_ov130_021361e0::virt_09()
{
	Unk_0208b658::virt_09();
}

void Unk_ov130_021361e0::virt_08()
{
	Unk_0208b658::virt_08();
}

void Unk_ov130_021361e0::func_ov130_021352a0()
{
	this->active = 0;
	this->_0e = 1;
	this->state = 0;
	this->radius = 0;
	this->speed = 0;
	this->acceleration = 0;
	this->type = 0;
	this->nextType = this->type;
	this->typePending = 0;
}

extern "C" void func_ov130_021352d4()
{
	Unk_ov130_021361e0 *fader = (Unk_ov130_021361e0 *)&data_ov130_0213ad08;
	if (fader->active == 1) {
		fader->func_ov130_021360dc();
	}
	((Unk_ov130_021361e0 *)&data_ov130_0213ad08)->func_ov130_021352a0();
}

bool Unk_ov130_021361e0::isFading()
{
	if (this->type == 1) {
		return Unk_0208b658::isFading();
	}
	if (!this->isDone() && !this->isFadedOut()) {
		return true;
	}
	return false;
}

bool Unk_ov130_021361e0::isFadedOut()
{
	if (this->type == 1) {
		return Unk_0208b658::isFadedOut();
	}
	if (this->state == 0 || this->radius <= 0) {
		return true;
	}
	return false;
}

bool Unk_ov130_021361e0::isDone()
{
	if (this->type == 1) {
		return Unk_0208b658::isDone();
	}
	if (this->state == 0 || this->radius >= 0x200000) {
		return true;
	}
	return false;
}

void Unk_ov130_021361e0::func_ov130_021357dc()
{
	if (this->type == 2) {
		this->func_ov130_021353f8();
	} else {
		this->func_ov130_021354f8();
	}
}

void Unk_ov130_021361e0::func_ov130_021353f8()
{
	s32 table = data_ov130_0213acf4 == 0 ? 1 : 0;
	WindowLine *lines = data_ov130_0213ad34[table];
	Nitro::func_02066e98(0x80807f7f, lines, 0x300);

	s32 radius = this->radius >> 12;
	s32 top = 0x60 - radius;
	s32 diameter = radius * 2;
	for (s32 i = 0; i < 0x60; i++) {
		if (top <= i) {
			s32 y = i - 0x60 + radius;
			s32 half = func_02046030(y * (diameter - y));
			s32 left = 0x80 - half;
			s32 right = half + 0x80;
			if (left < 0) {
				left = 0;
			}
			if (right > 0xff) {
				right = 0;
			}
			lines[i].left1 = left;
			lines[i].right0 = right;
		}
	}
	s32 j = 0x5f;
	for (s32 i = 0; i < 0x60; i++) {
		lines[i + 0x60].right0 = lines[j].right0;
		lines[i + 0x60].left1 = lines[j].left1;
		j--;
	}
	func_02007684(data_ov130_0213ad34, 0x600);
	data_ov130_0213acf8 = table;
}

// Star shaped window
void Unk_ov130_021361e0::func_ov130_021354f8()
{
	s32 table = data_ov130_0213acf4 == 0 ? 1 : 0;
	WindowLine *lines = data_ov130_0213ad34[table];
	s32 i = 0;
	Nitro::func_02066e98(0x80807f7f, lines, 0x300);

	if (this->radius > 0) {
		s32 y = (s32)(-0x6000000000LL / this->radius) + 0x100000;
		s32 step = 0x100000000LL / this->radius;
		while (y < 0) {
			if (i >= 0xc0) {
				break;
			}
			y += step;
			i++;
		}
		s32 width = this->radius * (y * 0x532dLL) / 0x10000000000LL;
		while (y < 0xb0e00) {
			if (i >= 0xc0) {
				break;
			}
			width += 0x53;
			s32 left = (0x8000 - width) / 0x100;
			if (left < 0) {
				left = 0;
			}
			if (left > 0x7f) {
				left = 0x7f;
			}
			lines[i].left1 = left;
			lines[i].right0 = 0x100 - lines[i].left1;
			y += step;
			i++;
		}
		width = this->radius * 0xf37292cLL / 0x100000000LL;
		while (y < 0x11e200) {
			if (i >= 0xc0) {
				break;
			}
			width -= 0x160;
			s32 left = (0x8000 - width) / 0x100;
			if (left < 0) {
				left = 0;
			}
			if (left > 0x7f) {
				left = 0x7f;
			}
			lines[i].left1 = left;
			lines[i].right0 = 0x100 - lines[i].left1;
			y += step;
			i++;
		}
		while (y < 0x161d00) {
			if (i >= 0xc0) {
				break;
			}
			width += 0x53;
			s32 left = (0x8000 - width) / 0x100;
			if (left < 0) {
				left = 0;
			}
			if (left > 0x7f) {
				left = 0x7f;
			}
			lines[i].left1 = left;
			lines[i].right0 = 0x100 - lines[i].left1;
			y += step;
			i++;
		}
		s32 inner = 0;
		while (y < 0x1cf200) {
			if (i >= 0xc0) {
				break;
			}
			width += 0x53;
			inner += 0x160;
			s32 left = (0x8000 - width) / 0x100;
			s32 right = (0x8000 - inner) / 0x100;
			if (left < 0) {
				left = 0;
			}
			if (left > 0x7f) {
				left = 0x7f;
			}
			if (right < left) {
				right = left;
			}
			if (right > 0x7f) {
				right = 0x7f;
			}
			lines[i].left1 = left;
			lines[i].right1 = right;
			lines[i].left0 = 0x100 - lines[i].right1;
			lines[i].right0 = 0x100 - lines[i].left1;
			y += step;
			i++;
		}
	}
	func_02007684(data_ov130_0213ad34, 0x600);
	data_ov130_0213acf8 = table;
}

extern "C" void func_ov130_02135808()
{
	((IrqWork *)data_027e0000)->flags |= 2;
	s32 line = *(vu16 *)0x4000006 + 1;
	if (line >= 0xc0) {
		if (data_ov130_0213ace8 == 1) {
			return;
		}
		func_ov130_021358d4();
	} else {
		if ((*(vu16 *)0x4000004 & 2) == 0) {
			return;
		}
		Nitro::func_02066eac(&data_ov130_0213ad34[data_ov130_0213acf4][line], (void *)0x4000040, 4);
		Nitro::func_02066eac(&data_ov130_0213ad34[data_ov130_0213acf4][line], (void *)0x4001040, 4);
		data_ov130_0213ace8 = 0;
	}
}

extern "C" void func_ov130_021358d4()
{
	data_ov130_0213acf4 = data_ov130_0213acf8;
	Nitro::func_02066eac(data_ov130_0213ad34[data_ov130_0213acf4], (void *)0x4000040, 4);
	Nitro::func_02066eac(data_ov130_0213ad34[data_ov130_0213acf4], (void *)0x4001040, 4);
	data_ov130_0213ace8 = 1;
}

void Unk_ov130_021361e0::virt_02()
{
	if (this->type == 1) {
		Unk_0208b658::virt_02();
		return;
	}
	switch (this->state) {
	case 0:
		return;
	case 1:
		if (isTransitionReady()) {
			this->radius += this->speed;
			this->speed += this->acceleration;
			if (this->radius >= 0x200000) {
				this->radius = 0x200000;
				this->active = 0;
				this->func_ov130_021360dc();
				this->state = 2;
				data_02088828 = 0;
			}
		}
		break;
	case 2:
		return;
	case 3:
		if (isTransitionReady()) {
			this->radius += this->speed;
			this->speed += this->acceleration;
			if (this->radius <= 0) {
				this->radius = 0;
				this->active = 0;
				s32 brightness = this->type == 0 ? 16 : -16;
				Nitro::func_020622ec((void *)0x4000050, 0x3f, brightness);
				Nitro::func_020622ec((void *)0x4001050, 0x3f, brightness);
				this->func_ov130_021360dc();
				this->state = 4;
				data_02088828 = 0;
			}
		}
		break;
	case 4:
		return;
	default:
		return;
	}
	this->func_ov130_021357dc();
}

void Unk_ov130_021361e0::func_ov130_02135b24()
{
	this->_0e = 1;
	setWindow0Inside((vu16 *)0x4000048, 0x1f, true);
	setWindow0Inside((vu16 *)0x4001048, 0x1f, true);
	setWindow1Inside((vu16 *)0x4000048, 0x1f, true);
	setWindow1Inside((vu16 *)0x4001048, 0x1f, true);
	REG_WINOUT = REG_WINOUT & ~0x3f;
	REG_WINOUT_SUB = REG_WINOUT_SUB & ~0x3f;
	REG_DISPCNT = (REG_DISPCNT & ~0xe000) | 0x6000;
	if (data_ov130_0213ace0 != 0) {
		REG_DISPCNT_SUB = REG_DISPCNT_SUB & ~0xe000;
	} else {
		REG_DISPCNT_SUB = (REG_DISPCNT_SUB & ~0xe000) | 0x6000;
	}
	data_ov130_0213acf4 = 0;
	data_ov130_0213acf8 = 0;
	this->func_ov130_021357dc();
	data_ov130_0213acf4 = 1;
	data_ov130_0213acf8 = 1;
	data_ov130_0213ace8 = 0;
	this->func_ov130_021357dc();
	if ((*(vu16 *)0x4000050 & 0x80) == 0x80) {
		*(vu16 *)0x4000050 = 0;
	}
	if ((*(vu16 *)0x4001050 & 0x80) == 0x80) {
		*(vu16 *)0x4001050 = 0;
	}
}

bool Unk_ov130_021361e0::fadeOut(s32 duration, s32 arg1)
{
	if (this->state == 0 || this->state == 2) {
		if (this->type == 1) {
			return Unk_0208b658::fadeOut(duration, arg1);
		}
		if (duration == 0) {
			this->speed = -0x200000;
			this->acceleration = 0;
		} else {
			s32 frames = this->type == 0 ? 45 : 60;
			this->speed = -0x200000 / frames;
			this->acceleration = -this->speed * 2 / frames;
			this->speed = this->speed * 2;
		}
		if (this->type == 2) {
			func_02007684(data_ov130_0213acf0, 2);
			Nitro_::func_02063af0(data_ov130_0213acf0, 0, 2);
			Nitro::func_02063a88(data_ov130_0213acf0, 0, 2);
		} else {
			func_02007684(data_ov130_02139194, 2);
			Nitro_::func_02063af0(data_ov130_02139194, 0, 2);
			Nitro::func_02063a88(data_ov130_02139194, 0, 2);
		}
		this->radius = 0x200000;
		REG_WIN0H = 0x7f;
		REG_WIN0V = 0xc0;
		REG_WIN0H_SUB = 0x7f;
		REG_WIN0V_SUB = 0xc0;
		REG_WIN1H = 0x80ff;
		REG_WIN1V = 0xc0;
		REG_WIN1H_SUB = 0x80ff;
		REG_WIN1V_SUB = 0xc0;
		this->state = 3;
		this->func_ov130_02135b24();
		u16 irq = disableIrq();
		Nitro::OS_SetIrqFunction(2, func_ov130_02135808);
		Nitro::OS_EnableIrqMask(2);
		Nitro::func_02060e68(1);
		restoreIrq(irq);
		this->active = 1;
		data_02088828 = 1;
		return false;
	}
	if (this->state == 4) {
		return true;
	}
	this->state = 3;
	data_02088828 = 1;
	return false;
}

bool Unk_ov130_021361e0::fadeIn(s32 duration, s32 arg1)
{
	if (this->type == 1) {
		return Unk_0208b658::fadeIn(duration, arg1);
	}
	if (this->state == 0 || this->state == 4) {
		if (duration == 0) {
			this->speed = 0x200000;
			this->acceleration = 0;
		} else {
			s32 frames = this->type == 0 ? 45 : 60;
			this->speed = 0x200000 / frames;
			this->acceleration = this->speed * 2 / frames;
			this->speed = 0;
		}
		if (this->type == 2) {
			func_02007684(data_ov130_0213acec, 2);
			Nitro_::func_02063af0(data_ov130_0213acec, 0, 2);
			Nitro::func_02063a88(data_ov130_0213acec, 0, 2);
		} else {
			func_02007684(data_ov130_02139198, 2);
			Nitro_::func_02063af0(data_ov130_02139198, 0, 2);
			Nitro::func_02063a88(data_ov130_02139198, 0, 2);
		}
		this->radius = 0;
		REG_WIN0H = 0x7f7f;
		REG_WIN0V = 0xc0;
		REG_WIN0H_SUB = 0x7f7f;
		REG_WIN0V_SUB = 0xc0;
		REG_WIN1H = 0x8080;
		REG_WIN1V = 0xc0;
		REG_WIN1H_SUB = 0x8080;
		REG_WIN1V_SUB = 0xc0;
		this->state = 1;
		this->func_ov130_02135b24();
		u16 irq = disableIrq();
		Nitro::OS_SetIrqFunction(2, func_ov130_02135808);
		Nitro::OS_EnableIrqMask(2);
		Nitro::func_02060e68(1);
		restoreIrq(irq);
		this->active = 1;
		data_02088828 = 1;
		return false;
	}
	if (this->state == 2) {
		return true;
	}
	this->state = 1;
	data_02088828 = 1;
	return false;
}

void Unk_ov130_021361e0::func_ov130_021360dc()
{
	u16 irq = disableIrq();
	Nitro::func_01ff80e0(2);
	Nitro::func_02060e68(0);
	Nitro::OS_SetIrqFunction(2, 0);
	restoreIrq(irq);
	REG_DISPCNT = REG_DISPCNT & ~0xe000;
	REG_DISPCNT_SUB = REG_DISPCNT_SUB & ~0xe000;
	if (this->typePending == 1) {
		this->type = this->nextType;
		this->typePending = 0;
	}
}

Unk_ov130_021361e0::~Unk_ov130_021361e0()
{
	if (this->active == 1) {
		this->func_ov130_021360dc();
	}
}

Unk_ov130_021361e0::Unk_ov130_021361e0()
{
	this->func_ov130_021352a0();
}

void Unk_ov130_021363ec::func_ov130_02136234()
{
	this->sprite = 0xcb;
	this->func_ov130_0212469c(1, 0x80, 0x88, 0x28, 0x10);
}

void Unk_ov130_021363ec::func_ov130_0213626c(u32 side)
{
	if (side & 1) {
		this->x = 0x150;
	} else {
		this->x = -0x50;
	}
	Vec2_32 target(0x80000, this->y << 12);
	this->func_ov130_021244e8(target, 0x10000);
}

bool Unk_ov130_021363ec::func_ov130_021362d4(s32 player)
{
	bool pressed = this->func_ov130_021245d0(player);
	if (pressed) {
		this->func_ov130_021247b8();
	}
	return pressed;
}

void Unk_ov130_021363ec::render()
{
	func_ov130_02126290(data_02042590[this->sprite + this->frame], this->x, this->y);
}

void Unk_ov130_021363ec::func_ov130_02136334(s32 index, s32 player)
{
	if (player == data_020887f0) {
		this->sprite = data_ov130_02139528[index];
	} else {
		this->sprite = data_ov130_02139524[index];
	}
	this->func_ov130_0212469c(1, 0x180, data_ov130_0213951c[index], 0x28, 0x10);
}

Unk_ov130_021363ec::~Unk_ov130_021363ec()
{
}

Unk_ov130_021363ec::Unk_ov130_021363ec()
{
}

void Unk_ov130_02136540::func_ov130_0213640c(u32 index)
{
	this->sprite = data_ov130_0213954c[index];
}

bool Unk_ov130_02136540::func_ov130_02136424()
{
	bool pressed = this->func_ov130_021247e4(-1);
	if (pressed) {
		if (this->sprite == 0x78) {
			this->func_ov130_021247b8();
		} else {
			this->func_ov130_02124794();
		}
	}
	return pressed;
}

void Unk_ov130_02136540::render()
{
	func_ov130_02126290(data_02042590[this->sprite + this->frame], this->x, this->y);
}

void Unk_ov130_02136540::func_ov130_021364a0(u32 index, s16 x, s16 y)
{
	this->func_ov130_0213640c(index);
	this->func_ov130_02124934(1, x, y, data_ov130_02139540[index].width, data_ov130_02139540[index].height);
}

Unk_ov130_02136540::~Unk_ov130_02136540()
{
}

Unk_ov130_02136540::Unk_ov130_02136540()
{
}

void Unk_ov130_021366f8::func_ov130_02136560(u32 side)
{
	if (side & 1) {
		this->x = 0x150;
	} else {
		this->x = -0x50;
	}
	Vec2_32 target(0x80000, this->y << 12);
	this->func_ov130_021244e8(target, 0x20000);
}

bool Unk_ov130_021366f8::func_ov130_021365c8(s32 player)
{
	bool pressed = this->func_ov130_021245d0(player);
	if (pressed) {
		this->func_ov130_021247b8();
		func_ov130_021232bc(0x1e);
	}
	return pressed;
}

void Unk_ov130_021366f8::render()
{
	func_ov130_02126290(data_02042590[this->sprite + this->frame], this->x, this->y);
}

void Unk_ov130_021366f8::func_ov130_02136630(s32 row, s32 index, s32 action, s32 player)
{
	if (player == data_020887f0) {
		this->sprite = data_ov130_02139538[index];
	} else {
		this->sprite = data_ov130_02139530[index];
	}
	this->action = action;
	this->func_ov130_0212469c(1, 0x180, (row + 1) * 0x30, 0x48, 0x10);
}

Unk_ov130_021366f8::~Unk_ov130_021366f8()
{
}

Unk_ov130_021366f8::Unk_ov130_021366f8()
{
}

void MGMenu::virt_08(s32 arg0)
{
}

void MGMenu::virt_07()
{
}

void MGMenu::virt_06()
{
}

void MGMenu::virt_05(s32 arg0)
{
}

void MGMenu::virt_04(s32 arg0)
{
}

void MGMenu::func_ov130_0213672c(s32 state)
{
	switch (state) {
	case 1:
		for (s32 i = 0; i < 3; i++) {
			this->entries[i].frame = 0;
			this->entries[i].func_ov130_02136560(i);
			this->buttons[i] = &this->entries[i];
		}
		this->buttonCount = 3;
		return;
	case 2:
		this->options[3].frame = 0;
		func_ov130_02137508();
		for (s32 i = 0; i < 4; i++) {
			this->buttons[i] = &this->options[i];
		}
		this->buttonCount = 4;
		this->virt_04(0x9a);
		return;
	case 3:
		this->virt_05(0x9c);
		goto answers;
	case 5:
		this->answers[0].func_ov130_02136234();
		this->buttonCount = 1;
		this->virt_05(0x9d);
		return;
	case 7:
		this->virt_05(0x9e);
		goto answers;
	case 8:
		this->virt_05(0xa1);
	case 9:
	answers:
		for (s32 i = 0; i < 2; i++) {
			this->answers[i].frame = 0;
			this->answers[i].func_ov130_0213626c(i);
			this->buttons[i] = &this->answers[i];
		}
		this->buttonCount = 2;
		return;
	}
}

void MGMenu::func_ov130_021368a4(s32 state)
{
	switch (state) {
	case 0:
		this->func_ov130_02136a20();
		break;
	case 6:
		Nitro::func_0206d008();
		break;
	case 10:
		if (this->_20a == 7) {
			this->virt_05(0x9f);
			if (func_020128fc() == 0) {
				func_02023f80(0xa7, 0, 1);
			}
			func_ov130_021226e0();
			this->func_ov130_02136a00(0, 0x3c);
			App::finishWritingSave();
			data_0203ab6c = 0;
		} else if (this->_20a == 8) {
			this->virt_05(0x9d);
			this->func_ov130_02136a00(6, 0x78);
			func_ov130_02123688(0x1e);
		}
		this->_20a = 10;
		return;
	case 4:
		if (func_ov130_02122958()) {
			break;
		}
		state = 5;
	default:
		this->virt_06();
		this->virt_07();
		this->func_ov130_0213672c(state);
		break;
	}
	this->_20c = 0;
	this->_20a = state;
}

void MGMenu::func_ov130_02136a00(s32 state, s32 delay)
{
	this->_20b = state;
	this->_20c = 1;
	this->delay = delay;
}

bool MGMenu::virt_03(s32 arg0)
{
	return true;
}

void MGMenu::func_ov130_02136a20()
{
	if (this->_20a != 0 && this->virt_03(this->_20a)) {
		this->buttonCount = 0;
		this->_20c = 0;
		this->_20a = 0;
	}
}

void MGMenu::virt_02()
{
}

void MGMenu::func_ov130_02136a5c(s32 arg0)
{
	this->virt_02();
	this->func_ov130_021368a4(arg0);
	if (arg0 == 1) {
		func_ov130_021232bc(0x18);
	} else if (arg0 == 8) {
		func_ov130_021232bc(0x1e);
	}
}

u8 MGMenu::func_ov130_02136ab8()
{
	for (s32 i = 0; i < this->buttonCount; i++) {
		this->buttons[i]->render();
	}
	if (this->_20a == 2) {
		drawIcon(0x3d, 0x80, 0x1c);
		drawIcon(0x3e, 0x28, 0x38);
	}
	return this->_20a;
}

void MGMenu::func_ov130_02136b3c()
{
	for (s32 i = 0; i < this->buttonCount; i++) {
		if (this->answers[i].func_ov130_021362d4(this->player)) {
			this->_04 = i;
			this->virt_08(i);
			this->func_ov130_02136a00(0, 0x14);
			return;
		}
	}
}

void MGMenu::func_ov130_02136bb0()
{
	if (this->answers[0].func_ov130_021362d4(-1)) {
		this->func_ov130_02136a00(10, 0x14);
		func_ov130_021232bc(0x1f);
	} else if (this->answers[1].func_ov130_021362d4(-1)) {
		this->func_ov130_02136a00(0, 0x14);
		func_ov130_021232bc(0x1e);
	}
}

void MGMenu::func_ov130_02136c18()
{
	if (this->answers[0].func_ov130_021362d4(-1)) {
		this->virt_05(0xa0);
		this->func_ov130_02136a00(10, 0x78);
		func_ov130_021232bc(0x1f);
		App::startWritingSave();
		data_0203ab6c = 1;
	} else if (this->answers[1].func_ov130_021362d4(-1)) {
		this->func_ov130_02136a00(1, 0x14);
		func_ov130_021232bc(0x1e);
	}
}

void MGMenu::func_ov130_02136cb8()
{
	if (this->answers[0].func_ov130_021362d4(-1)) {
		this->func_ov130_02136a00(6, 0x78);
		func_ov130_021232bc(0x1f);
		func_ov130_02123688(0x1e);
	}
}

void MGMenu::func_ov130_02136cf8()
{
	if (this->answers[0].func_ov130_021362d4(this->player)) {
		this->func_ov130_02136a00(4, 0x14);
		func_ov130_021232bc(0x1f);
		func_ov130_02123688(0x10);
	} else if (this->answers[1].func_ov130_021362d4(this->player)) {
		this->func_ov130_02136a00(1, 0x14);
		func_ov130_021232bc(0x1e);
	}
}

void MGMenu::func_ov130_02136d68()
{
	if (this->options[0]._0c != 0 || this->options[1]._0c != 0 || this->options[2]._0c != 0) {
		return;
	}
	u8 mode = save.options.soundMode;
	if (this->options[0].func_ov130_02136424() || this->options[2].func_ov130_02136424()) {
		if (mode == 2) {
			mode = 0;
		} else {
			mode++;
		}
	} else if (this->options[1].func_ov130_02136424()) {
		if (mode == 0) {
			mode = 2;
		} else {
			mode--;
		}
	}
	if (mode != save.options.soundMode) {
		func_02023f04(mode);
		this->options[0].func_ov130_0213640c(mode);
		func_ov130_021232bc(0x20);
	}
}

void MGMenu::func_ov130_02136e40()
{
	s32 i;
	for (i = 0; i < 3; i++) {
		if (this->entries[i].func_ov130_021365c8(this->player)) {
			break;
		}
	}
	if (i < 3) {
		this->func_ov130_02136a00(this->entries[i].action, 0x14);
	} else if (func_ov130_02122758(this->player)) {
		this->func_ov130_02136a00(0, 0x14);
		func_ov130_021232bc(0x18);
	}
}

bool MGMenu::func_ov130_02136ec4()
{
	for (s32 i = 0; i < this->buttonCount; i++) {
		this->buttons[i]->update();
	}
	if (this->_20a != 0) {
		if (this->_20c == 0) {
			switch (this->_20a) {
			case 1:
				this->func_ov130_02136e40();
				break;
			case 2:
				this->func_ov130_02136d68();
				if (this->options[3].func_ov130_02136424()) {
					if (!MB_IsMultiBootChild() && !func_0201301c(&save.options)) {
						func_02023f80(0xa4, 4, 1);
					}
					this->func_ov130_02136a00(0, 0x14);
					func_ov130_021232bc(0x21);
				}
				break;
			case 3:
				this->func_ov130_02136cf8();
				break;
			case 5:
				this->func_ov130_02136cb8();
				break;
			case 7:
				this->func_ov130_02136c18();
				break;
			case 8:
				this->func_ov130_02136bb0();
				break;
			case 9:
				this->func_ov130_02136b3c();
				break;
			}
		} else if (this->_20c == 1) {
			if (!func_02043398(&this->delay)) {
				if (isSessionOpen()) {
					func_0200e7c4(0);
					this->_20c = 2;
					if (this->_20a == 2) {
						this->virt_04(0x9b);
					}
				} else {
					this->func_ov130_021368a4(this->_20b);
				}
			}
		} else if (func_0200e7ac(0)) {
			func_0200e7b8(0);
			this->func_ov130_021368a4(this->_20b);
		}
	}
	return this->_20a;
}

void MGMenu::func_ov130_021370c4(s32 player)
{
	this->player = player;
	if (func_ov130_02137508() == 2) {
		this->entries[0].func_ov130_02136630(0, 0, 0, player);
		this->entries[1].func_ov130_02136630(1, 1, 3, player);
		this->entries[2].func_ov130_02136630(2, 2, 2, player);
	} else {
		this->entries[0].func_ov130_02136630(0, 0, 0, player);
		this->entries[1].func_ov130_02136630(1, 2, 2, player);
		this->entries[2].func_ov130_02136630(2, 3, 7, player);
	}
	this->answers[0].func_ov130_02136334(0, player);
	this->answers[1].func_ov130_02136334(1, player);
}

MGMenu::~MGMenu()
{
}

MGMenu::MGMenu()
{
	this->_20a = 0;
	this->_20c = 0;
	this->player = data_020887f0;
	this->buttonCount = 0;
	for (s32 i = 0; i < 4; i++) {
		this->buttons[i] = 0;
	}
	this->options[0].func_ov130_021364a0((u8)save.options.soundMode, data_ov130_02139520[0], data_ov130_0213952c[0]);
	this->options[1].func_ov130_021364a0(3, data_ov130_02139520[1], data_ov130_0213952c[1]);
	this->options[2].func_ov130_021364a0(4, data_ov130_02139520[2], data_ov130_0213952c[2]);
	this->options[3].func_ov130_021364a0(5, data_ov130_02139520[3], data_ov130_0213952c[3]);
}

extern "C" s32 func_ov130_02137420()
{
	return data_ov130_0213b348;
}

extern "C" void func_ov130_02137430(s32 arg0)
{
	data_ov130_0213b348 = arg0;
}

extern "C" s32 func_ov130_02137440()
{
	return data_ov130_0213b334;
}

extern "C" void func_ov130_02137450(s32 arg0)
{
	data_ov130_0213b334 = arg0;
}

extern "C" s32 func_ov130_02137460()
{
	return data_ov130_021395cc;
}

extern "C" void func_ov130_02137470(s32 arg0)
{
	data_ov130_021395cc = arg0;
}

extern "C" s32 func_ov130_02137480()
{
	return data_ov130_0213b338;
}

extern "C" void func_ov130_02137490(s32 arg0)
{
	data_ov130_0213b338 = arg0;
}

extern "C" bool func_ov130_021374a0()
{
	return data_ov130_0213b33c == data_020887f0;
}

extern "C" s32 func_ov130_021374c8()
{
	return data_ov130_0213b33c;
}

extern "C" void func_ov130_021374d8(s32 arg0)
{
	data_ov130_0213b33c = arg0;
}

extern "C" s32 func_ov130_021374e8()
{
	return data_ov130_0213b340;
}

extern "C" void func_ov130_021374f8(s32 arg0)
{
	data_ov130_0213b340 = arg0;
}

extern "C" s32 func_ov130_02137508()
{
	return data_ov130_0213b344;
}

void func_ov130_02137518(u32 arg0)
{
	data_ov130_0213b344 = arg0;
}

extern "C" void func_ov130_02137528(Quaternion *result, const Vec3_32 *from, const Vec3_32 *to)
{
	Vec3_32 b = *to;
	Vec3_32 a = *from;
	if (func_020458b0(&b) && func_020458b0(&a)) {
		s32 length = Nitro::Math_func_01ffc918((dotProduct(&a, b) + 0x1000) * 2);
		Vec3_32 c = b;
		b = func_02045958(&b, &a, &c);
		if ((length < 0 ? -length : length) > 4) {
			s32 scale = FixedDiv(0x1000, length);
			result->x = _FixedMul(b.x, scale);
			result->y = _FixedMul(b.y, scale);
			result->z = _FixedMul(b.z, scale);
			result->w = length >> 1;
		} else {
			*result = data_ov130_02137d2c;
		}
	} else {
		*result = data_ov130_02137d2c;
	}
}

extern "C" void func_ov130_021376f8(const Quaternion *a, const Quaternion *b, s32 t, Quaternion *result)
{
	s32 s = 0x1000 - t;
	result->x = _FixedMul(a->x, s) + _FixedMul(b->x, t);
	result->y = _FixedMul(a->y, s) + _FixedMul(b->y, t);
	result->z = _FixedMul(a->z, s) + _FixedMul(b->z, t);
	result->w = _FixedMul(a->w, s) + _FixedMul(b->w, t);
}

extern "C" void func_ov130_021377e8(const Quaternion *a, const Quaternion *b, Quaternion *result)
{
	s32 ax = a->x, ay = a->y, az = a->z, aw = a->w;
	s32 bx = b->x, by = b->y, bz = b->z, bw = b->w;
	result->x = _FixedMul(ay, bz) + (_FixedMul(aw, bx) + _FixedMul(ax, bw)) - _FixedMul(az, by);
	result->y = _FixedMul(az, bx) + (_FixedMul(aw, by) + _FixedMul(ay, bw)) - _FixedMul(ax, bz);
	result->z = _FixedMul(ax, by) + (_FixedMul(aw, bz) + _FixedMul(az, bw)) - _FixedMul(ay, bx);
	result->w = _FixedMul(aw, bw) - _FixedMul(ax, bx) - _FixedMul(ay, by) - _FixedMul(az, bz);
}

extern "C" void func_ov130_021379bc(Quaternion *rotation, MGMatrix *matrix)
{
	func_ov130_021379dc(rotation, matrix);
	matrix->m[9] = 0;
	matrix->m[10] = 0;
	matrix->m[11] = 0;
}

extern "C" void func_ov130_021379dc(Quaternion *rotation, MGMatrix *matrix)
{
	s32 x = rotation->x, y = rotation->y, z = rotation->z, w = rotation->w;
	s32 xx = _FixedMul(x, x);
	s32 xy = _FixedMul(x, y);
	s32 xz = _FixedMul(x, z);
	s32 zz = _FixedMul(z, z);
	s32 wx = _FixedMul(w, x);
	s32 yz = _FixedMul(z, y);
	s32 wz = _FixedMul(w, z);
	s32 wy = _FixedMul(w, y);
	s32 yy = _FixedMul(y, y);
	matrix->m[0] = 0x1000 - (yy + zz) * 2;
	matrix->m[1] = (xy + wz) * 2;
	matrix->m[2] = (xz - wy) * 2;
	matrix->m[3] = (xy - wz) * 2;
	matrix->m[4] = 0x1000 - (xx + zz) * 2;
	matrix->m[5] = (yz + wx) * 2;
	matrix->m[6] = (wy + xz) * 2;
	matrix->m[7] = (yz - wx) * 2;
	matrix->m[8] = 0x1000 - (xx + yy) * 2;
}

extern "C" void func_ov130_02137b44(Quaternion *rotation)
{
	s64 length;
	length = (s64)rotation->x * rotation->x;
	length += (s64)rotation->y * rotation->y;
	length += (s64)rotation->z * rotation->z;
	length += (s64)rotation->w * rotation->w;
	s32 scale = Nitro::Math_func_01ffc8a8(length >> 12);
	rotation->x = _FixedMul(scale, rotation->x);
	rotation->y = _FixedMul(scale, rotation->y);
	rotation->z = _FixedMul(scale, rotation->z);
	rotation->w = _FixedMul(scale, rotation->w);
}
