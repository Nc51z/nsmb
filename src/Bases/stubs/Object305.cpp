#include "Object305.hpp"

extern "C" void func_ov009_020d4bd8(void *);
extern "C" Mat4x3 data_02085b20;
extern void (Object305::*data_ov009_020dbf3c[])();
namespace Nitro
{
void func_02062418(void *);
} // namespace Nitro

s32 Object305::onDestroy()
{
	return 1;
}

s32 Object305::onCreate()
{
	func_ov009_020d4bd8(this);
	return 1;
}

bool Object305::loadResources()
{
	return true;
}

void Object305::func_ov009_020d4bb8(u32 arg0)
{
	Nitro::func_020580b0(0, (u16)((arg0 | (arg0 << 5)) | (arg0 << 10)));
}

void *Object305::create()
{
	return new Object305();
}

Object305::Object305() {
	this->stateID = 0;
}

// 0x020dabb4
ActorProfile Object305_Profile = { Object305::create, 305, 11, Object305::loadResources };

s32 Object305::onUpdate()
{
	if (this->cutscene->_906 != 0) {
		return 1;
	}
	if (data_ov009_020dbf3c[this->stateID] != 0) {
		(this->*data_ov009_020dbf3c[this->stateID])();
	}
	return 1;
}

s32 Object305::onRender()
{
	if (this->cutscene->_907 != 0) {
		return 1;
	}
	if (this->stateID == 2 && (this->_120 & 1) != 0) {
		Mat4x3 matrix;
		Nitro::func_01ff9010();
		REG_GFX_FIFO_TEXTURE_PARAM = 0;
		REG_GFX_FIFO_TEXTURE_PALETTE = 0;
		MTX::setTranslation(Game_modelMatrix, 0x80000, -0x60000, this->position.z - 0x2000);
		MTX::scale(Game_modelMatrix, 0x20000);
		MTX::multiply(Game_modelMatrix, data_02085b20, matrix);
		REG_GFX_FIFO_MATRIX_MODE = 1;
		Nitro::func_02062418(&matrix);
		REG_GFX_FIFO_MATRIX_MODE = 3;
		REG_GFX_FIFO_MATRIX_IDENTITY = 0;
		REG_GFX_FIFO_MATRIX_MODE = 2;
		REG_GFX_FIFO_POLYGON_ATTR = 0x1000c0;
		REG_GFX_FIFO_POLYGONS_BEGIN = 3;
		*(vu32 *)0x4000484 = 0x1ff00000;
		REG_GFX_FIFO_VERTEX_COLOR = 0x1ce7;
		REG_GFX_FIFO_VERTEX_16 = 0x3500bb00;
		REG_GFX_FIFO_VERTEX_16 = 0;
		REG_GFX_FIFO_VERTEX_16 = 0xcb00bb00;
		REG_GFX_FIFO_VERTEX_16 = 0;
		REG_GFX_FIFO_VERTEX_16 = 0x35004500;
		REG_GFX_FIFO_VERTEX_16 = 0;
		REG_GFX_FIFO_VERTEX_16 = 0xcb004500;
		REG_GFX_FIFO_VERTEX_16 = 0;
		REG_GFX_FIFO_POLYGONS_END = 0;
		REG_GFX_FIFO_MATRIX_POP = 1;
	}
	return 1;
}
