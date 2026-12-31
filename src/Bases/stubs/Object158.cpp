#include "Object158.hpp"
#include "../Player/PlayerActor.hpp"

extern "C" {
	bool func_02006790();
	void func_ov010_020f9d2c(void *);
	void func_ov010_020f9e64(void *, StageEntity *);
	s32 func_ov000_020be490();
	void func_0200abc4(void *, Vec3_32 *, Vec3_32 *, s32, s32);
	bool func_0200ab24(void *, Vec3_32 *);
}

extern s32 data_ov000_020cc0d4;

static inline bool isDead(PlayerBase *player)
{
	return player->_7a9 == 5;
}

void *Object158::create()
{
	return new Object158();
}

void *Object158::create2()
{
	return new Object158();
}

Unk_ov054_02162628::Unk_ov054_02162628()
{
	this->scale.set(0x600);
	this->rotation = 0;
	this->active = 0;
	this->timer = 48;
	this->shrinking = 0;
	this->position.z = 0x200000;
	this->model = NULL;
}

bool Unk_ov054_02162628::func_ov054_021624bc()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(0);
	Vec3_32 target;
	this->model->frameController.update();
	if (this->timer) {
		this->timer--;
		s32 size = this->scale.x;
		if (this->shrinking) {
			size -= 0x80;
			if (size < 0xc00) {
				size = 0xc00;
			}
		} else {
			size += 0xe0;
			if (size > 0x1000) {
				this->shrinking++;
				size = 0x1000;
			}
		}
		this->scale.set(size);
		this->position.x = (player->position.x & data_02085aa4) - 0x10000 - data_ov000_020cae1c[0];
		{
			Vec3_32 playerPosition = player->func_ov011_0212bbdc();
			this->position.y = playerPosition.y + 0x8000 + Game::cameraY[0];
		}
		s32 x = func_ov000_020be490() << 12;
		target.set(x, -(Game::cameraZoomY[0] + 0x20000), 0x200000);
		func_0200abc4(&this->_004, &target, &this->position, 0x60000, 0x40);
		return false;
	}
	if (func_0200ab24(&this->_004, &this->position)) {
		return true;
	}
	return false;
}

void Unk_ov054_02162628::func_ov054_021623a0()
{
	Vec3_32 position = this->position;
	if (this->active) {
		position.x += data_ov000_020cae1c[0];
		position.y -= Game::cameraY[0];
		if (!(this->timer & 0x8000)) {
			Vec3_16 rotation(0, 0, this->rotation);
			Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
			MTX::setTranslation(Game_modelMatrix, position);
			MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
			this->model->matrix = Game_modelMatrix;
			this->model->render(&this->scale);
		}
	}
}

bool Object158::loadResources()
{
	FS::Cache::loadFile(0x5c5, false);
	FS::Cache::loadFile(0x5c4, false);
	return true;
}

bool Object158::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x5c5);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x5c4), 0, 0, 0)) {
		return true;
	}
	return false;
}

bool Object158::func_ov054_021622ac()
{
	if (isDead((PlayerBase *)Game::getPlayer(0))) {
		return false;
	}
	u8 side;
	if (this->object_id == 158) {
		side = this->func_ov000_0209ac8c(&this->position);
	} else {
		side = this->func_ov000_0209acd4(&this->position);
	}
	return side != this->side;
}

s32 Object158::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	func_ov010_020f9e64(this->_49c, this);
	if (data_02085a1c || func_02006790()) {
		if (data_ov000_020ca2ac) {
			*data_ov000_020ca2ac |= 1;
		}
		func_ov010_020f9d2c(this->_49c);
		return 0;
	}
	if (this->object_id == 158) {
		this->side = this->func_ov000_0209ac8c(&this->position);
		if (this->settings & 1) {
			this->position.x += 0x8000;
		}
	} else {
		this->side = this->func_ov000_0209acd4(&this->position);
		if (this->settings & 1) {
			this->position.y += 0x8000;
		}
	}
	this->collected = 0;
	this->_4bc.model = &this->modelAnm;
	return 1;
}

bool Object158::onUpdate_0()
{
	if (this->collected == 0) {
		if (this->func_ov054_021622ac()) {
			PlayerBase *player = (PlayerBase *)Game::getPlayer(0);
			func_02006740();
			func_ov010_020f9d2c(this->_49c);
			this->_4bc.active = 1;
			func_02012398(0x13a, &player->position);
			this->collected = 1;
			this->_3e9 = 1;
			this->_3e4 = 1;
		} else {
			this->destroyInactive(0);
		}
	} else if (this->_4bc.func_ov054_021624bc()) {
		this->destroy(1);
		return true;
	}
	return true;
}

s32 Object158::onRender()
{
	this->_4bc.func_ov054_021623a0();
	return 1;
}

void Object158::pendingDestroy()
{
}

s32 Object158::onDestroy()
{
	if (this->_3e4 != 0) {
		data_ov000_020cc0d4 = 1;
	}
	return 1;
}


// 0x0216ff64
ActorProfile Object158_Profile = { Object158::create, 158, 186, Object158::loadResources };

// 0x0216ff58
ActorProfile Object159_Profile = { Object158::create2, 159, 187, Object158::loadResources };