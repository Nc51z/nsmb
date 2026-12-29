#include "ov127_020986e0.hpp"

extern void *data_0208b5e4;
extern u32 (*data_02085338)(u32, bool);
extern u32 (*data_02085340)(u32, bool);
extern u8 data_ov127_020a6ce0[];
extern u32 data_ov127_020b6f20; // free texture palette memory
extern u32 data_ov127_020b6f24;
extern u32 data_ov127_020b6f28;
extern u32 data_ov127_020b6f2c;
extern u32 data_ov127_020b6f30;
extern u32 data_ov127_020b6f34;
extern u32 data_ov127_020b6f38;
extern u32 data_ov127_020b6f3c;
extern u32 data_ov127_020b6f40;
extern u32 data_ov127_020b6f44;
extern u32 data_ov127_020b6f4c;
extern Unk_ov127_02099be0 *data_ov127_020b6f50; // current minigame
extern s32 data_ov127_020b6f54; // distance between the screens
extern MGUnk8 data_ov127_020b6f58;

bool func_02023328(u16);
extern "C" {

	void func_ov130_021233e0(s32, s32, s32, s32, s32);
	void func_ov130_02123688(s32);
	void func_ov130_021236b0(s32);

	u32 func_ov127_02098874(u32 size, bool arg1);
	u32 func_ov127_02098898(u32 size, bool compressed);
	u32 func_ov127_020988f0(u32 size, bool arg1);
	void func_ov127_02098994(u32 *address, u32 size);
	void func_ov127_02098b08(u32 *address, u32 *indexAddress, u32 size);
}

namespace Nitro
{
	u32 func_02060e98();
	s32 func_02060f24();
	u8 *func_02061e34();
	u8 *func_02061e84();
	u8 *func_0206202c();
	u8 *func_020620ac();
	u8 *func_020621b8();
}

extern "C" void func_ov127_020986e0()
{
}

extern "C" void func_ov127_020986e4()
{
	s32 banks = Nitro::func_02060f24();
	data_ov127_020b6f20 = 0;
	data_ov127_020b6f44 = Nitro::func_02060e98();
	data_ov127_020b6f34 = 0;
	data_ov127_020b6f38 = 0;
	data_ov127_020b6f3c = 0;
	data_ov127_020b6f40 = 0;
	data_ov127_020b6f24 = 0;
	data_ov127_020b6f28 = 0;
	data_ov127_020b6f2c = 0;
	data_ov127_020b6f30 = 0;
	u32 count;
	switch (banks) {
	case 0xf:
		data_ov127_020b6f40 = 0;
		data_ov127_020b6f3c = 0x20000;
		data_ov127_020b6f38 = 0x30000;
		data_ov127_020b6f34 = 0x40000;
		data_ov127_020b6f30 = 0x20000;
		data_ov127_020b6f2c = 0x30000;
		data_ov127_020b6f28 = 0x40000;
		data_ov127_020b6f24 = 0x80000;
		count = 4;
		break;
	case 1:
		data_ov127_020b6f40 = 0;
		data_ov127_020b6f3c = 0;
		data_ov127_020b6f38 = 0;
		data_ov127_020b6f34 = 0;
		data_ov127_020b6f30 = 0x20000;
		data_ov127_020b6f2c = 0;
		data_ov127_020b6f28 = 0;
		data_ov127_020b6f24 = 0;
		count = 1;
		break;
	case 3:
		data_ov127_020b6f40 = 0;
		data_ov127_020b6f3c = 0x20000;
		data_ov127_020b6f38 = 0x30000;
		data_ov127_020b6f34 = 0;
		data_ov127_020b6f30 = 0x20000;
		data_ov127_020b6f2c = 0x30000;
		data_ov127_020b6f28 = 0x40000;
		data_ov127_020b6f24 = 0;
		count = 2;
		break;
	default:
		Nitro::Terminate();
		break;
	}
	Nitro::func_02056f40(count, 1);
	Nitro::func_020571c4(data_ov127_020b6f44, 1);
	data_02085338 = func_ov127_02098898;
	data_02085340 = func_ov127_02098874;
	func_ov127_020986e0();
}

extern "C" u32 func_ov127_02098874(u32 size, bool arg1)
{
	u32 address = func_ov127_020988f0(size, arg1);
	return size >> 3 << 0x10 | (address >> 3 & 0xffff);
}

extern "C" u32 func_ov127_02098898(u32 size, bool compressed)
{
	u32 address;
	u32 indexAddress;
	if (compressed) {
		func_ov127_02098b08(&address, &indexAddress, size);
	} else {
		func_ov127_02098994(&address, size);
	}
	return size >> 4 << 0x10 | (address >> 3 & 0xffff) | compressed << 0x1f;
}

extern "C" u32 func_ov127_020988f0(u32 size, bool arg1)
{
	if (arg1) {
		u32 address = data_ov127_020b6f20;
		data_ov127_020b6f20 = address + ((size + 0xf) & 0xfff0);
		if (data_ov127_020b6f20 < data_ov127_020b6f44) {
			return address;
		}
		data_ov127_020b6f20 = address;
		Nitro::Terminate();
		return 0;
	}
	u32 previous = data_ov127_020b6f44;
	data_ov127_020b6f44 = previous - ((size + 0xf) & 0xfff0);
	if (data_ov127_020b6f20 < data_ov127_020b6f44) {
		return data_ov127_020b6f44;
	}
	data_ov127_020b6f44 = previous;
	Nitro::Terminate();
	return 0;
}

extern "C" void func_ov127_02098994(u32 *address, u32 size)
{
	u32 free = data_ov127_020b6f24 - data_ov127_020b6f34;
	u32 freeSmall = data_ov127_020b6f28 - data_ov127_020b6f38;
	if (free >= size) {
		if (freeSmall >= size && (freeSmall - size) * 2 > free - size) {
			*address = data_ov127_020b6f28 - size;
			data_ov127_020b6f28 = *address;
			return;
		}
		*address = data_ov127_020b6f24 - size;
		data_ov127_020b6f24 = *address;
		return;
	}
	if (freeSmall >= size) {
		*address = data_ov127_020b6f28 - size;
		data_ov127_020b6f28 = *address;
		return;
	}
	free = data_ov127_020b6f30 - data_ov127_020b6f40;
	freeSmall = data_ov127_020b6f2c - data_ov127_020b6f3c;
	if (free >= size) {
		if (freeSmall >= size && (freeSmall - size) * 2 > free - size) {
			*address = data_ov127_020b6f2c - size;
			data_ov127_020b6f2c = *address;
			return;
		}
		*address = data_ov127_020b6f30 - size;
		data_ov127_020b6f30 = *address;
		return;
	}
	if (freeSmall >= size) {
		*address = data_ov127_020b6f2c - size;
		data_ov127_020b6f2c = *address;
		return;
	}
	func_ov127_020986e0();
	Nitro::Terminate();
	*address = 0;
}

extern "C" void func_ov127_02098b08(u32 *address, u32 *indexAddress, u32 size)
{
	if (data_ov127_020b6f40 + size <= data_ov127_020b6f30 && data_ov127_020b6f3c + (size >> 1) <= data_ov127_020b6f2c) {
		*address = data_ov127_020b6f40;
		*indexAddress = data_ov127_020b6f3c;
		data_ov127_020b6f40 += size;
		data_ov127_020b6f3c += size >> 1;
		return;
	}
	if (data_ov127_020b6f34 + size <= data_ov127_020b6f24 && data_ov127_020b6f34 + size <= 0x60000 && data_ov127_020b6f38 + (size >> 1) <= data_ov127_020b6f28) {
		*address = data_ov127_020b6f34;
		*indexAddress = data_ov127_020b6f38;
		data_ov127_020b6f34 += size;
		data_ov127_020b6f38 += size >> 1;
		return;
	}
	func_ov127_020986e0();
	Nitro::Terminate();
	*address = 0;
	*indexAddress = 0x20000;
}

void Unk_ov127_02099be0::postDestroy(u32 reason)
{
	if (reason == 2) {
		data_0208b5e4 = 0;
		data_ov127_020b6f58.game = 0;
	}
	MGScene::postDestroy(reason);
}

void Unk_ov127_02099be0::postCreate(u32 reason)
{
	if (reason == 2) {
		data_ov127_020b6f58.game = this;
		data_0208b5e4 = &data_ov127_020b6f58;
	}
	MGScene::postCreate(reason);
}

void Unk_ov127_02099be0::virt_54()
{
}

bool Unk_ov127_02099be0::virt_50(s32)
{
	return true;
}

void Unk_ov127_02099be0::virt_4c(s32)
{
}

extern "C" void func_ov127_02098c8c(Unk_ov127_02099be0 *game, s32 lost)
{
	game->virt_4c(lost);
}

extern "C" s32 func_ov127_02098ca8()
{
	return data_ov127_020b6f50 != 0 ? data_ov127_020b6f50->_078 : 0;
}

extern "C" s32 func_ov127_02098cc4()
{
	return data_ov127_020b6f50 != 0 ? data_ov127_020b6f50->_074 : 0x12;
}

extern "C" void func_ov127_02098ce0()
{
	func_ov130_021233e0(0, 0x7f, 0, 0x7f000, 1);
	if (data_ov127_020b6f50 == 0) {
		return;
	}
	if (func_ov127_02098ca8() == 1) {
		func_ov130_021236b0(func_ov127_02098cc4());
	}
}

extern "C" void func_ov127_02098d3c(s32 sequence)
{
	if (data_ov127_020b6f50 == 0) {
		return;
	}
	func_ov127_02098ca8();
	func_ov130_021233e0(sequence, func_02023328(data_ov127_020b6f50->object_id) ? 0 : 0x40, 0x7f, 0x7f000, 1);
}

extern "C" void func_ov127_02098da0()
{
	if (data_ov127_020b6f50 == 0) {
		return;
	}
	s32 type = func_ov127_02098ca8();
	if (type == 0) {
		func_ov130_02123688(1);
	} else if (type == 1) {
		func_ov130_021236b0(func_ov127_02098cc4());
	}
}

extern "C" void func_ov127_02098df8()
{
	if (data_ov127_020b6f50 == 0) {
		return;
	}
	if (func_ov127_02098ca8() == 0) {
		func_ov130_02123688(1);
	} else {
		func_ov130_021236b0(func_ov127_02098cc4());
	}
}

void Unk_ov127_02099be0::virt_48(s32 x, s32 y, s32 color, s32 size)
{
	s32 half;
	s32 px;
	s32 py;
	u8 *data;
	u8 *pixels;
	s32 shift;
	u32 mask;
	s32 i;
	s32 j;
	half = size / 2;
	for (i = 0; i < size; i++) {
		for (j = 0; j < size; j++) {
			px = x - half + j;
			py = y - half + i;
			if (px < 0 || px >= 0x100 || py < -0xc0 - data_ov127_020b6f54) {
				continue;
			}
			if (py < -data_ov127_020b6f54) {
				if (!this->_06c) {
					continue;
				}
				switch (this->_070) {
				case 0:
					data = (u8 *)Nitro::func_02061ff8();
					break;
				case 1:
					data = (u8 *)Nitro::func_02061fa4();
					break;
				case 2:
					data = (u8 *)Nitro::func_02061f2c();
					break;
				case 3:
					data = (u8 *)Nitro::func_02061e84();
					break;
				default:
					return;
				}
				py += data_ov127_020b6f54 + 0xc0;
			} else if (py >= 0 && py < 0xc0) {
				switch (this->_070) {
				case 0:
					data = (u8 *)G2S_GetBG1ScrPtr();
					break;
				case 1:
					data = (u8 *)Nitro::func_02061f84();
					break;
				case 2:
					data = (u8 *)Nitro::func_02061ee4();
					break;
				case 3:
					data = (u8 *)Nitro::func_02061e34();
					break;
				default:
					return;
				}
			} else {
				continue;
			}
			pixels = data + (px / 8 + py / 8 * 0x20) * 0x20 + (py & 7) * 4;
			Nitro::func_02066eac(pixels, &data_ov127_020b6f4c, 4);
			shift = (px & 7) * 4;
			mask = 0xffffffff ^ 0xf << shift;
			data_ov127_020b6f4c = (data_ov127_020b6f4c & mask) | color << shift;
			Nitro::func_02066eac(&data_ov127_020b6f4c, pixels, 4);
		}
	}
}

extern "C" void func_ov127_02099044(Unk_ov127_02099be0 *game, s32 x0, s32 y0, s32 x1, s32 y1, s32 color, s32 size)
{
	if (x0 == x1 && y0 == y1) {
		game->virt_48(x0, y0, color, size);
		return;
	}
	s32 endY = y1;
	game->virt_48(x0, y0, color, size);
	s32 dx = x1 - x0;
	s32 width = dx;
	s32 dy = y1 - y0;
	s32 height = dy;
	if (dx < 0) {
		width = -dx;
	}
	if (dy < 0) {
		height = -dy;
	}
	if (width >= height) {
		s32 error = width / 2;
		while (true) {
			if (dx == 0) {
				game->virt_48(x0, y0, color, size);
				return;
			}
			if (dx > 0) {
				x0++;
				error += height;
				if (error > width) {
					if (dy >= 0) {
						y0++;
					} else {
						y0--;
					}
					error -= width;
				}
				game->virt_48(x0, y0, color, size);
				if (x0 == x1) {
					return;
				}
			} else {
				x0--;
				error += height;
				if (error > width) {
					if (dy >= 0) {
						y0++;
					} else {
						y0--;
					}
					error -= width;
				}
				game->virt_48(x0, y0, color, size);
				if (x0 == x1) {
					return;
				}
			}
		}
	} else {
		s32 error = height / 2;
		while (true) {
			if (dy == 0) {
				game->virt_48(x0, y0, color, size);
				return;
			}
			if (dy > 0) {
				y0++;
				error += width;
				if (error > height) {
					if (dx >= 0) {
						x0++;
					} else {
						x0--;
					}
					error -= height;
				}
				game->virt_48(x0, y0, color, size);
				if (y0 == endY) {
					return;
				}
			} else {
				y0--;
				error += width;
				if (error > height) {
					if (dx >= 0) {
						x0++;
					} else {
						x0--;
					}
					error -= height;
				}
				game->virt_48(x0, y0, color, size);
				if (y0 == endY) {
					return;
				}
			}
		}
	}
}

inline void clearTile(u16 value, void *screen)
{
	MIi_CpuClear16(value, screen, 2);
}

extern "C" void func_ov127_020992bc(Unk_ov127_02099be0 *game, bool arg1, s32 layer, s32 palette)
{
	game->_06c = arg1;
	game->_070 = layer;
	for (s32 i = 0; i < 0x300; i++) {
		switch (game->_070) {
		case 0:
			if (game->_06c) {
				clearTile(i + (palette << 12), (u8 *)Nitro::func_020622b8() + i * 2);
			}
			clearTile(i + (palette << 12), (u8 *)G2S_GetBG0ScrPtr() + i * 2);
			break;
		case 1:
			if (game->_06c) {
				clearTile(i + (palette << 12), (u8 *)G2_GetBG1ScrPtr() + i * 2);
			}
			clearTile(i + (palette << 12), (u8 *)Nitro::func_02062244() + i * 2);
			break;
		case 2:
			if (game->_06c) {
				clearTile(i + (palette << 12), (u8 *)Nitro::func_020621b8() + i * 2);
			}
			clearTile(i + (palette << 12), (u8 *)Nitro::func_02062138() + i * 2);
			break;
		case 3:
			if (game->_06c) {
				clearTile(i + (palette << 12), (u8 *)Nitro::func_020620ac() + i * 2);
			}
			clearTile(i + (palette << 12), (u8 *)Nitro::func_0206202c() + i * 2);
			break;
		default:
			return;
		}
	}
	switch (game->_070) {
	case 0:
		if (game->_06c) {
			MIi_CpuClear16(0, (u8 *)Nitro::func_02061ff8(), 0x6000);
		}
		MIi_CpuClear16(0, (u8 *)G2S_GetBG1ScrPtr(), 0x6000);
		break;
	case 1:
		if (game->_06c) {
			MIi_CpuClear16(0, (u8 *)Nitro::func_02061fa4(), 0x6000);
		}
		MIi_CpuClear16(0, (u8 *)Nitro::func_02061f84(), 0x6000);
		break;
	case 2:
		if (game->_06c) {
			MIi_CpuClear16(0, (u8 *)Nitro::func_02061f2c(), 0x6000);
		}
		MIi_CpuClear16(0, (u8 *)Nitro::func_02061ee4(), 0x6000);
		break;
	case 3:
		if (game->_06c) {
			MIi_CpuClear16(0, (u8 *)Nitro::func_02061e84(), 0x6000);
		}
		MIi_CpuClear16(0, (u8 *)Nitro::func_02061e34(), 0x6000);
		break;
	default:
		return;
	}
	Nitro_::func_02063af0((u16 *)data_ov127_020a6ce0, palette << 5, 0x20);
	Nitro::func_02063a88((u32)data_ov127_020a6ce0, palette << 5, 0x20);
}

extern "C" void func_ov127_02099558()
{
	if (data_ov127_020b6f50 != 0) {
		data_ov127_020b6f50->quit();
	}
}

bool MGUnk8::virt_0c()
{
	if (this->game != 0) {
		this->game->isRunning();
	}
	return true;
}

bool MGUnk8::virt_08()
{
	if (this->game == 0) {
		return true;
	}
	return this->game->updatePause();
}

bool MGUnk8::virt_04()
{
	if (this->game != 0) {
		this->game->virt_58();
	}
	return true;
}

bool MGUnk8::virt_00()
{
	if (this->game != 0) {
		this->game->virt_5c();
	}
	return true;
}

MGUnk8::MGUnk8()
{
	this->game = 0;
}

extern "C" s32 func_ov127_02099664()
{
	return data_ov127_020b6f50 != 0 ? data_ov127_020b6f50->_064 : 0;
}
