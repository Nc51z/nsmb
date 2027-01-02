#include "Object249.hpp"

bool Object249::func_ov042_02147514()
{
	this->collider.unlink();
	return true;
}

void Object249::func_ov042_02147538()
{
}

bool Object249::func_ov042_02147af0(u32 arg0, u32 arg1)
{
	this->func_ov042_0214894c(arg0, arg1);
	this->func_ov042_02148854();
	this->collider.updatePosition();
	if (this->_a39 == 0) {
		this->destroyInactive(0);
	}
	this->_a38 = 0;
	this->_a3f = -1;
	this->_a40 = -1;
	return true;
}

bool Object249::func_ov042_02147ea0()
{
	if (this->_a24 == 0) {
		void* value = FS::Cache::getFile(0x58d);
		if (!this->modelAnm.create(value, FS::Cache::getFile(0x58c), 0, 0, 0)) {
			return false;
		}
		if (!this->_514.create(FS::Cache::getFile(0x58e), 0, 0)) {
			return false;
		}
	} else {
		if (!this->_3f4.create(FS::Cache::getFile(0xc7070531), 0, 0)) {
			return false;
		}
		if (!this->_484.create(FS::Cache::getFile(0xc705052f), 0, 0)) {
			return false;
		}
		if (!this->_514.create(FS::Cache::getFile(0xc7060530), 0, 0)) {
			return false;
		}
	}
	return true;
}

void Object249::func_ov042_02148854()
{
	if (this->_a3b != 0) {
		if (this->_a3b == 1) {
			if (this->_a3c == 0) {
				this->_a00.y += this->_a18;
				if (this->_a00.y >= this->_a14) {
					this->_a00.y = this->_a14;
					this->_a3c ^= 1;
				}
			} else {
				this->_a00.y -= this->_a18;
				if (this->_a00.y <= this->_a10) {
					this->_a00.y = this->_a10;
					this->_a3c = 0;
					this->_a3b = 2;
					this->_a3a = 0;
				}
			}
			this->_a00.x = this->_a00.y;
		} else if (this->_a3c != 0) {
			this->_a00.x = this->_a10 + 0x400;
			this->_a3c ^= 1;
		} else {
			this->_a00.x = this->_a10;
			this->_a3c ^= 1;
			this->_a3a++;
			if (this->_a3a >= 4) {
				this->_a3c = 0;
				this->_a3b = 0;
				this->_a3a = 0;
			}
		}
	}
}

void *Object249::create()
{
	return new Object249();
}

// 0x02151d68
ActorProfile Object249_Profile = { Object249::create, 249, 37, NULL /* TODO: 0x02148a20 */ };

namespace FS { namespace Cache {
}}

class Object238 {
public:
	static void loadResources();
};

extern "C" s32 func_ov042_02148a20();

extern "C" s32 func_ov042_02148a20()
{
	FS::Cache::loadFile(0x58d, 0);
	FS::Cache::loadFile(0x58e, 0);
	FS::Cache::loadFile(0x58c, 0);
	Object238::loadResources();
	return 1;
}

namespace FS { namespace Cache {
}}

class Object27 {
public:
	static void loadResources();
};

extern "C" s32 func_ov042_02148a68();

extern "C" s32 func_ov042_02148a68()
{
	FS::Cache::loadFile(0xc705052f, 0);
	FS::Cache::loadFile(0xc7060530, 0);
	FS::Cache::loadFile(0xc7070531, 0);
	Object27::loadResources();
	return 1;
}

extern Object249::StateFunc data_ov042_02152820;

void Object249::func_ov042_0214894c(u32 arg0, u32 arg1)
{
	if (this->_9fc == NULL) {
		this->func_ov042_02148994(&data_ov042_02152820);
	}
	(this->**(StateFunc *)this->_9fc)();
}
