#include "Object36.hpp"
#include "Object236.hpp"
#include "../Player/PlayerBase.hpp"
#include "../Player/PlayerActor.hpp"

extern u32 data_ov053_0216fd50[];

extern bool (Object36::*data_ov012_02132510)();

extern const AcConfig data_ov012_02131eb8;
extern const AcConfig data_ov012_02131ed4;
extern const AcConfig data_ov012_02131ef0;
extern Collider *data_ov012_021320ac[];
static inline bool isState(bool (Object36::**state)(), bool (Object36::**expected)())
{
	return state == expected;
}

static inline bool isPowerup(s32 powerup, s32 expected)
{
	return powerup == expected;
}

extern s32 data_ov012_02131ea0[];
extern s32 data_ov000_020ca8bc;
extern bool (Object36::*data_ov012_02132518)();
extern "C" void func_02012314(u32, u32);

static inline bool isMegaPlayer(PlayerBase *player)
{
	return player->powerup == 3;
}

extern bool (Object36::*data_ov012_02132508)();

void Object36::pendingDestroy()
{
}

void Object36::func_ov012_0213085c()
{
}

void Object36::func_ov012_02130860()
{
}

void Object36::func_ov012_021306ec()
{
	if (this->_4bc == NULL) {
		this->func_ov012_02130734(&data_ov012_02132508);
	}
	(this->**_4bc)();
}

bool Object36::func_ov012_02130734(bool (Object36::**arg0)())
{
	if (this->_4bc != arg0) {
		if (this->_4bc != NULL) {
			this->_75b = -1;
			(this->**_4bc)();
		}
		this->_4bc = arg0;
		this->_75b = 0;
		(this->**_4bc)();
	}
	return true;
}

bool Object36::loadResources()
{
	FS::Cache::loadFile(0x5a8, false);
	FS::Cache::loadFile(0x4aa, false);
	FS::Cache::loadFile(0x5a9, false);
	FS::Cache::loadFile(0x4ab, false);
	FS::Cache::loadFile(0x5a7, false);
	Object236::loadResources();
	return true;
}

s32 Object36::onDestroy()
{
	this->collider.unlink();
	this->_5dc.unlink();
	this->_68c.unlink();
	return 1;
}

bool Object36::func_ov012_021300bc()
{
	if (this->_75b == 0) {
		this->_75b++;
	} else if (this->_75b != -1) {
		this->modelAnm.update();
	}
	return true;
}

bool Object36::func_ov012_0213029c()
{
	if (this->_75b == 0) {
		this->_75b++;
	} else if (this->_75b != -1) {
		this->func_ov012_0213042c();
		this->modelAnm.update();
	}
	return true;
}

void Object36::func_ov012_0213082c(ActiveCollider *self, ActiveCollider *other)
{
	Object36 *owner = (Object36 *)self->owner;
	PlayerBase *player = (PlayerBase *)other->owner;
	if (!isMegaPlayer(player)) {
		owner->_750 = 1;
	}
}

bool Object36::func_ov012_02130104()
{
	if (this->_75b == 0) {
		this->velocity.set(0, 0, 0);
		this->_75b++;
		this->_3e9 = 1;
	} else if (this->_75b != -1) {
		PlayerBase *player = (PlayerBase *)Game::getPlayer(this->_756);
		if ((player->_778 & 0x4000) != 0) {
			this->_550.y -= 0x1800;
			this->_73c += 0x1800;
			func_02012314(0x13f, (u32)&this->_550);
			if (this->_550.y <= this->_748) {
				this->_550.y = this->_748;
				this->func_ov012_02130734(&data_ov012_02132518);
				player->_778 |= 0x8000;
			}
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object36::func_ov012_021301e0()
{
	if (this->_75b == 0) {
		this->_75b++;
		this->func_ov012_021302e4();
		this->direction = this->func_ov000_0209acd4(&this->position);
		this->position.y += 0x48000;
		this->velocity.x = data_ov012_02131ea0[this->direction];
		this->velocity.y = -0x2000;
		this->_3e9 = 1;
		this->_3e4 = 1;
		data_ov000_020ca8bc = this->position.x + 0x48000;
	} else if (this->_75b != -1) {
		this->func_ov000_0209c85c();
		if (this->direction != 0) {
			this->rotation.z -= 0x800;
		} else {
			this->rotation.z += 0x800;
		}
	}
	return true;
}

bool Object36::onHeapCreated()
{
	if (this->_74c == 0) {
		void *model = FS::Cache::getFile(0x5a8);
		if (!this->modelAnm.create(model, FS::Cache::getFile(0x5a7), 0, 0, 0)) {
			return false;
		}
		if (!this->model.create(FS::Cache::getFile(0x4aa), 0, 0)) {
			return false;
		}
	} else {
		void *model = FS::Cache::getFile(0x5a9);
		if (!this->modelAnm.create(model, FS::Cache::getFile(0x5a7), 0, 0, 0)) {
			return false;
		}
		if (!this->model.create(FS::Cache::getFile(0x4ab), 0, 0)) {
			return false;
		}
	}
	return true;
}

s32 Object36::onCreate()
{
	this->_74c = (this->settings >> 28) & 0xf;
	if (!this->isInActiveView()) {
		return false;
	}
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return false;
	}
	this->_550.x = this->position.x - 0x2000;
	this->_550.y = this->position.y + 0x6a000;
	this->_550.z = 0;
	this->_740 = this->position.x - 0x10000;
	this->_744 = this->position.y + 0x80000;
	this->_748 = this->position.y;
	this->_73c = this->position.y;
	this->position.y -= 0x10000;
	this->_754 = 0;
	this->_75a = 0;
	this->_752 = 0;
	this->_750 = 0;
	this->activeCollider.init(this, data_ov012_02131eb8, 0);
	this->activeCollider.link();
	this->_68c.init(this, data_ov012_02131ed4, 0);
	this->_68c.link();
	this->_5dc.init(this, data_ov012_02131ef0, 0);
	this->_5dc.link();
	this->_560.set(0x1000);
	this->collider.init(this, data_ov012_021320ac, 0, 0, (u32)&this->_560);
	this->collider.link();
	this->scale.set(0xb30);
	this->rotation.y = -0x4000;
	data_ov000_020ca2b4 = this->position.x + 0x2000;
	this->func_ov012_02130734(&data_ov012_02132508);
	this->modelAnm.init(0, 0, 0x800, 0);
	this->collisionType = CT_None;
	return true;
}

s32 Object36::onUpdate()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(data_02085a7c);
	this->collider.unlink();
	this->_5dc.unlink();
	this->_68c.unlink();
	if (!isPowerup(player->powerup, 3)) {
		this->collider.link();
		this->_5dc.link();
		this->_68c.link();
	} else if (!isState(this->_4bc, &data_ov012_02132510)) {
		Vec3_32 *position = &player->position;
		Vec3_32 pos(*position);
		if (pos.x >= this->position.x + 0x18000) {
			player->velH = 0;
			pos.x = this->position.x + 0x18000;
			player->position.x = pos.x;
			player->position.y = pos.y;
			player->position.z = pos.z;
		}
	}
	this->func_ov012_021306ec();
	this->destroyInactive(0);
	this->_752 = this->_750;
	this->_750 = 0;
	return true;
}

extern "C" void func_ov012_021307c0(void *, ActiveCollider *other)
{
	PlayerBase *player = (PlayerBase *)other->owner;
	if (isPowerup(player->powerup, 3)) {
		return;
	}
	if (player->actorType != 1) {
		return;
	}
	Vec3_32 *position = &player->position;
	Vec3_32 pos(*position);
	pos.x = data_ov000_020ca2b4;
	player->position.x = pos.x;
	player->position.y = pos.y;
	player->position.z = pos.z;
	player->velH = 0;
}

s32 Object36::onRender()
{
	Vec3_32 pos(this->position);
	Vec3_16 rot(this->rotation);
	if (this->_75a != 0) {
		rot.y = 0;
		this->applyFireballWiggle();
		this->wrapPosition(&pos, &rot, 1);
		MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
		MTX::rotateX(Game_modelMatrix, rot.x);
		MTX::rotateY(Game_modelMatrix, rot.y);
		MTX::rotateZ(Game_modelMatrix, rot.z);
		this->model.matrix = Game_modelMatrix;
		this->model.render((Vec3_32s *)&this->_35c.x);
		Vec3_32 sprite;
		sprite.x = this->_740 + 0xc000;
		sprite.y = this->_73c;
		drawSprite(data_ov053_0216fd50[this->_754 - 1], sprite.x, sprite.y, 0xc, 0, 1, 0, 0, 0, 0);
	} else {
		pos.x = this->_550.x;
		pos.y = this->_550.y;
		pos.z = this->_550.z;
		this->applyFireballWiggle();
		this->wrapPosition(&pos, &rot, 1);
		MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
		MTX::rotateX(Game_modelMatrix, rot.x);
		MTX::rotateY(Game_modelMatrix, rot.y);
		MTX::rotateZ(Game_modelMatrix, rot.z);
		this->modelAnm.matrix = Game_modelMatrix;
		this->modelAnm.render((Vec3_32s *)&this->_35c.x);
		if (this->_754 != 0) {
			Vec3_32 sprite(this->position);
			sprite.x -= 0x10000;
			sprite.y = this->_73c;
			drawSprite(data_ov053_0216fd50[this->_754 - 1], sprite.x, sprite.y, 0xc, 0, 1, 0, 0, 0, 0);
		}
	}
	return true;
}

void *Object36::create()
{
	return new Object36();
}

bool (Object36::*data_ov012_02132508)() = &Object36::func_ov012_0213029c;
bool (Object36::*data_ov012_02132510)() = &Object36::func_ov012_021301e0;
bool (Object36::*data_ov012_02132500)() = &Object36::func_ov012_02130104;
bool (Object36::*data_ov012_02132518)() = &Object36::func_ov012_021300bc;

// 0x021320a0
ActorProfile Object36_Profile = { Object36::create, 36, 49, Object36::loadResources };
