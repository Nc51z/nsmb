#include "StageLayout.hpp"

extern u8 data_ov000_020cac74;
extern u8 data_ov000_020cac84;
extern u8 data_ov000_020cac8c;
extern u8 data_ov000_020cac90;
extern u8 data_ov000_020cac94;
extern s32 data_ov000_020cad0c;
extern s32 data_ov000_020cad84[];
extern "C" bool func_02010f68(s32, s32);
extern "C" bool func_02010fd4(s32, s32);

extern "C" bool func_ov000_020ae5c4(u32)
{
	if (func_02010f68(0, data_ov000_020cad84[1]) == 0xaa && func_02010f68(1, data_ov000_020cad84[1]) == 0xaa) {
		func_02010fd4(data_ov000_020cad84[1], 0);
		return true;
	}
	func_02010fd4(data_ov000_020cad84[1], 0xaa);
	return false;
}

s32 StageLayout::func_ov000_020afc58(u32 arg0)
{
	if (arg0 == 0x15000) {
		return 0x14000;
	}
	if (arg0 == 0x15001) {
		return 0x14001;
	}
	if (arg0 == 0x14000) {
		return 0x15000;
	}
	return arg0 == 0x14001 ? 0x15001 : arg0;
}

s32 StageLayout::func_ov000_020afc9c(u32 arg0, u32 arg1)
{
	if ((data_ov000_020cac8c & 1) != 0) {
		if (arg0 == 0x20000) {
			return 0x100000;
		}
		if (arg0 == 0x100000) {
			return 0x20000;
		}
		if (arg1 == 0x24) {
			return 0x20004;
		}
		if (arg1 == 0x25) {
			return 0x20002;
		}
	}
	if ((data_ov000_020cac8c & 4) != 0) {
		if (arg1 == 0x1d) {
			return 0x80004;
		}
		if (arg1 == 0x1e) {
			return 0x80004;
		}
	}
	if ((data_ov000_020cac8c & 2) != 0) {
		if (arg1 == 0x27) {
			return 0x20002;
		}
		if (arg1 == 0x28) {
			return 0x20000;
		}
		if (arg1 == 0x1d) {
			return 0x80000;
		}
		if (arg1 == 0x1e) {
			return 0x80000;
		}
	}
	return arg0;
}

s32 StageLayout::func_ov000_020b05c4()
{
	if (!Base::preRender()) {
		return 0;
	}
	return data_ov000_020cac84 != 0 ? 1 : 0;
}

s32 StageLayout::func_ov000_020b0600()
{
	if (!Base::preUpdate()) {
		return 0;
	}
	return data_ov000_020cac90 != 0 ? 1 : 0;
}

extern "C" void func_ov000_020b0a24()
{
	data_ov000_020cac74 = 3;
}

void StageLayout::func_ov000_020b163c(u32 arg0)
{
	this->_638[arg0]._00 = 0xe0;
	this->_638[arg0]._02 = 0;
	this->_638[arg0]._04 = 0x2000;
	this->_638[arg0]._08 = 0x700;
	this->_638[arg0]._0a = 0;
	this->_638[arg0]._0c = 0x200;
	this->_658[arg0]._00 = 0xe0;
	this->_658[arg0]._02 = 0;
	this->_658[arg0]._04 = 0x2000;
	this->_658[arg0]._08 = 0x700;
	this->_658[arg0]._0a = 0;
	this->_658[arg0]._0c = 0x200;
	data_ov000_020cac94 = 1;
}

s32 StageLayout::func_ov000_020b5ac8(u32 arg0)
{
	return this->_5d0[arg0]._00;
}

void StageLayout::func_ov000_020b7264()
{
	this->_4e0++;
	if (this->_4e0 >= 8) {
		this->_4e0 = 0;
		this->_4de++;
		if (this->_4de >= 4) {
			this->_4de = 0;
		}
	}
}

bool StageLayout::func_ov000_020bb430()
{
	this->func_ov000_020af0cc(data_020887f0);
	this->func_ov000_020aef4c(data_020887f0);
	return true;
}

void StageLayout::func_ov000_020bb460()
{
}

extern "C" void func_ov000_020bc870()
{
	data_ov000_020cad0c = 0x1f;
}

void StageLayout::func_ov000_020b0a38(u32 arg0)
{
	s32 value3;
	s32 value2;
	s32 value;
	value = this->func_ov000_020ae50c(this->_5ac[arg0], 0x1000);
	this->_5ac[arg0] = value;
	if (!value) {
		value2 = this->func_ov000_020ae50c(this->_781c[arg0], 0x1000);
		this->_781c[arg0] = value2;
		if (!value2) {
			value3 = this->func_ov000_020ae50c(this->_564[arg0], 0x1000);
			this->_564[arg0] = value3;
			if (!value3) {
				data_ov000_020cac74 = 2;
			}
		}
	}
}

// Moves a value towards zero by the given step
s32 StageLayout::func_ov000_020ae50c(s32 value, s32 step)
{
	if (value > 0) {
		value -= step;
		if (value < 0) {
			value = 0;
		}
	} else {
		value += step;
		if (value > 0) {
			value = 0;
		}
	}
	return value;
}

void *StageLayout::create()
{
	return new StageLayout();
}

// 0x020c9388
ActorProfile StageLayout_Profile = { StageLayout::create, 303, 291, NULL };
