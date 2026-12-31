#include "Object198.hpp"
#include "GeometryPorts.hpp"
#include "../Player/PlayerActor.hpp"

extern u8 data_ov010_0212acf0[];
extern "C" void func_ov010_020f5f38(void *, void *, u32, u32, u32);
extern "C" void func_ov010_020f5ddc(const Vec3_32 *, void *, s32);
extern "C" void func_ov010_020f5d4c(void *);

void Object198Sprite::loadResources()
{
	FS::Cache::loadFile(0x4ac, false);
}

bool Object198Sprite::load()
{
	if (this->texture.load(FS::Cache::getFile(0x4ac))) {
		return true;
	}
	return false;
}

void Object198Sprite::init()
{
	u8 *frame = this->frames;
	u8 *end = frame + 7;
	do {
		*frame++ = 0;
	} while (frame < end);
	func_ov010_020f5f38(&this->texture, this->parameters, 0, 0, 9);
}

void Object198Sprite::render(const Vec3_32 &position, u16 angle)
{
	func_ov010_020f5ddc(&position, data_ov010_0212acf0, angle);
	u8 *frame = this->frames;
	u8 *end = frame + 7;
	s16 x = -0xe00;
	func_ov010_020f5d4c(this->parameters[*frame]);
	beginQuads();
	textureCoord(0);
	vertex(x, 0x200, 0);
	textureCoord(0x1000000);
	vertexXY(x, -0x200);
	x += 0x400;
	textureCoord(0x1000100);
	vertexXY(x, -0x200);
	textureCoord(0x100);
	vertexXY(x, 0x200);
	endVertices();
	frame++;
	do {
		func_ov010_020f5d4c(this->parameters[*frame]);
		beginQuads();
		textureCoord(0);
		vertexXY(x, 0x200);
		textureCoord(0x1000000);
		vertexXY(x, -0x200);
		x += 0x400;
		textureCoord(0x1000100);
		vertexXY(x, -0x200);
		textureCoord(0x100);
		vertexXY(x, 0x200);
		endVertices();
		frame++;
	} while (frame < end);
}
