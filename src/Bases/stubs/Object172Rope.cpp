#include "Object172.hpp"
#include "Object176.hpp"
#include "GeometryPorts.hpp"

extern "C" {
	void func_ov010_020f5d4c(void *);
	void func_ov010_020f5f08(s32);
	void func_ov010_020f5ee0();
	void func_ov010_020f5eb4();
}

void Object172Rope::loadResources()
{
	FS::Cache::loadFile(0x597, false);
}

bool Object172Rope::load()
{
	if (this->texture.load(FS::Cache::getFile(0x597))) {
		return true;
	}
	return false;
}

void Object172Rope::render(Vec3_32 *position, s32 length, s32 angle)
{
	translateMatrix(position->x, position->y, position->z);
	func_ov010_020f5f08(angle);
	scaleMatrix(0x40000, length << 6, 0x40000);
	func_ov010_020f5ee0();
	GEOMETRY_PORT(0x040004a4) = 0x1f00c0;
	func_ov010_020f5eb4();
	func_ov010_020f5d4c(this->parameters);
	beginQuads();
	textureCoord(0);
	vertex(-0x40, 0, 0);
	textureCoord(0x100000);
	vertexXY(-0x40, 0x40);
	textureCoord(0x100020);
	vertexXY(0x40, 0x40);
	textureCoord(0x20);
	vertexXY(0x40, 0);
	endVertices();
}
