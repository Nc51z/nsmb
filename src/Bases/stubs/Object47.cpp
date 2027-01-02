#include "Object47.hpp"
#include "../Player/PlayerActor.hpp"

extern "C" void func_ov010_020f60f0(void *, Vec3_32 *);

extern s16 data_ov100_02188f38[];
extern s16 data_ov100_02188f3c[];
extern s32 data_ov100_02188f40[];
extern bool (Object47::*data_ov100_021899c0)();
extern "C" void func_ov010_020f601c(void *, Vec3_32 *, Vec3_32 *);
extern "C" void func_ov010_0210db4c(Actor *, s16, s32, Vec3_32 *);
extern "C" void func_ov010_0210db78(Actor *, s16, s32, Vec3_32 *);
extern "C" bool func_ov000_020a3cc0(ActiveCollider *, ActiveCollider *);
extern "C" bool func_ov010_0210dd18(PlayerActor *);

extern "C" void func_ov010_020f6280(void *, u32);
extern const AcConfig data_ov100_02188f48;
extern const AcConfig data_ov100_02188f64;

extern "C" bool func_ov010_020f62d4(void *);

extern "C" void func_ov010_020f631c(void *);
extern "C" void func_ov010_0210dab4(Actor *, s16);
extern "C" void func_ov010_0210dc3c(Actor *, Vec3_32 *);
extern u8 data_ov000_020ca28c;

extern bool (Object47::*data_ov100_021899c8)();

extern "C" void func_ov010_020f6304();

s32 Object47::onDestroy()
{
	return 1;
}

void Object47::pendingDestroy()
{
}

bool Object47::loadResources()
{
	FS::Cache::loadFile(0x55a, false);
	FS::Cache::loadFile(0x545, false);
	FS::Cache::loadFile(0x52e, false);
	func_ov010_020f6304();
	return true;
}

void Object47::func_ov100_02188994()
{
	if (this->_54c == NULL) {
		this->func_ov100_021889dc(&data_ov100_021899c8);
	}
	(this->**_54c)();
}

bool Object47::func_ov100_021889dc(bool (Object47::**arg0)())
{
	if (this->_54c != arg0) {
		if (this->_54c != NULL) {
			this->_700 = -1;
			(this->**_54c)();
		}
		this->_54c = arg0;
		this->_700 = 0;
		(this->**_54c)();
	}
	return true;
}

s32 Object47::onUpdate()
{
	this->func_ov100_02188994();
	if (this->_6ec != 0) {
		func_ov010_020f631c(&this->texture);
	}
	this->destroyInactive(0);
	this->_6fe = -1;
	this->_6ff = -1;
	for (s32 i = 0; i < 16; i++) {
		this->_550[i] = 0;
	}
	this->_6f6 = 0;
	return 1;
}

void Object47::func_ov100_02188284()
{
	if (this->_6fc[0] != 0) {
		func_ov010_0210dab4((Actor *)Game::getPlayer(0), this->_6f4);
	}
	if (this->_6fc[1] != 0) {
		func_ov010_0210dab4((Actor *)Game::getPlayer(1), this->_6f4);
	}
}

void Object47::func_ov100_021884c0(s32 angle)
{
	for (s32 i = 0; i < 16; i++) {
		if (this->_590[i] != 0) {
			StageEntity *actor = (StageEntity *)ProcessManager::getObjectByID(this->_590[i]);
			if (actor != NULL) {
				actor->rotation.y = angle + this->_6c8[i];
				actor->func_ov000_020a01b4();
			}
		}
	}
	data_ov000_020ca29c = 0;
}

void Object47::func_ov100_02188524(s32 angle)
{
	for (s32 i = 0; i < 16; i++) {
		if (this->_590[i] == 0) {
			return;
		}
		this->func_ov100_02188564(angle, i);
	}
}

bool Object47::func_ov100_0218871c()
{
	if (this->_700 == 0) {
		this->_700++;
		this->_6fa = 0;
		this->_6fc[0] = 0;
		this->_6fc[1] = 0;
	} else if (this->_700 != -1) {
		this->func_ov100_021887c8();
	}
	return true;
}

s32 Object47::func_ov100_02188770(s32 length, s32 angle)
{
	s32 offset = _FixedMul(length, _FixedSin((u16)(s16)-angle));
	s32 scale = (offset >> 8) + 0x1000;
	if (scale > 0x1000) {
		scale = (offset >> 7) + 0x1000;
	}
	return scale;
}

void Object47::func_ov100_02188930(s32 id)
{
	Actor *player = (Actor *)Game::getPlayer(id);
	func_ov010_0210dc3c(player, &this->position);
	this->_5f0[id] = player->position.x - this->position.x;
	this->_5f8[id] = player->position.y - this->position.y;
	this->_600[id] = player->position.z - this->position.z;
	this->_6fc[id] = 1;
}

bool Object47::preUpdate()
{
	if (!StageActor::preUpdate() || ((data_ov000_020ca28c | this->_3ef) != 0 && this->_3e6 == 0)) {
		this->_6f6 = 0;
	}
	return StageEntity::preUpdate();
}

bool Object47::onHeapCreated()
{
	if (this->_6ec == 0) {
		if (!this->_42c.create(FS::Cache::getFile(0x55a), 0, 0)) {
			return false;
		}
		if (!this->_4bc.create(FS::Cache::getFile(0x545), 0, 0)) {
			return false;
		}
	} else {
		if (!this->_4bc.create(FS::Cache::getFile(0x52e), 0, 0)) {
			return false;
		}
		if (!func_ov010_020f62d4(&this->texture)) {
			return false;
		}
	}
	return true;
}

s32 Object47::onCreate()
{
	if (this->object_id == 0x30) {
		this->_6ec = 1;
	} else {
		this->_6ec = 0;
	}
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return false;
	}
	if (this->_6ec == 0) {
		this->activeCollider.init(this, data_ov100_02188f48, 0xff);
	} else {
		func_ov010_020f6280(&this->texture, 0);
		this->activeCollider.init(this, data_ov100_02188f64, 0xff);
	}
	this->scale.set(0x1000, 0x1000, 0x1000);
	this->position.z = 0;
	this->_5d0 = this->position;
	this->_5d0.z -= 0x4000;
	this->_6fe = -1;
	this->_6ff = -1;
	this->_6fc[0] = 0;
	this->_6fc[1] = 0;
	this->_6fa = 0;
	this->_6f6 = 0;
	this->activeCollider.link();
	this->func_ov100_021889dc(&data_ov100_021899c8);
	return true;
}

bool Object47::func_ov100_02188050()
{
	if (this->_700 == 0) {
		this->_700++;
		this->_6f4 = 0;
		this->_6f0 = 0;
		if (this->_6ec != 0) {
			func_02012398(0xf4, &this->position);
		} else {
			func_02012398(0xf3, &this->position);
		}
	} else if (this->_700 != -1) {
		if (this->_6ec != 0) {
			this->_6f4 += data_ov100_02188f38[this->_6f8];
			this->rotation.y += data_ov100_02188f38[this->_6f8];
			s16 step = data_ov100_02188f38[this->_6f8];
			if (step < 0) {
				step = -step;
			}
			this->_6f0 += step;
		} else {
			this->_6f4 += data_ov100_02188f3c[this->_6f8];
			this->rotation.y += data_ov100_02188f3c[this->_6f8];
			s16 step = data_ov100_02188f3c[this->_6f8];
			if (step < 0) {
				step = -step;
			}
			this->_6f0 += step;
		}
		if (this->_6ec != 0) {
			this->_428 = this->_6f4;
		}
		this->func_ov100_021882d0();
		this->func_ov100_02188524(this->_6f4);
		bool finished = false;
		if (this->_6ec != 0) {
			s16 angle = this->_6f4;
			if (angle < 0) {
				angle = -angle;
			}
			if ((u16)angle >= 0x8000) {
				finished = true;
			}
		} else if (this->_6f0 >= 0x8000) {
			finished = true;
		}
		if (finished) {
			this->_6f4 = -0x8000;
			this->_6f0 = 0;
			this->func_ov100_02188284();
			this->func_ov100_021884c0(this->_6f4);
			s16 angle = this->rotation.y;
			if (angle < 0) {
				angle = -angle;
			}
			if (angle >= 0x4000) {
				this->rotation.y = -0x8000;
			} else {
				this->rotation.y = 0;
			}
			this->func_ov100_021889dc(&data_ov100_021899c8);
		}
	}
	return true;
}

void Object47::func_ov100_021882d0()
{
	Vec3_32 pos;
	Vec3_32 from;
	if (this->_6ec != 0) {
		if (this->_6fc[0] != 0) {
			from.x = this->_5f0[0];
			from.y = this->_5f8[0];
			from.z = this->_600[0];
			func_ov010_020f601c(&this->texture, &from, &pos);
			pos.x += this->_5e0.x;
			pos.y += this->_5e0.y;
			pos.z += this->_5e0.z;
			Actor *player = (Actor *)Game::getPlayer(0);
			func_ov010_0210db4c(player, this->_6f4, this->func_ov100_02188770(this->_5f0[0], this->rotation.y), &pos);
		}
		if (this->_6fc[1] != 0) {
			from.x = this->_5f0[1];
			from.y = this->_5f8[1];
			from.z = this->_600[1];
			func_ov010_020f601c(&this->texture, &from, &pos);
			pos.x += this->_5e0.x;
			pos.y += this->_5e0.y;
			pos.z += this->_5e0.z;
			Actor *player = (Actor *)Game::getPlayer(1);
			func_ov010_0210db4c(player, this->_6f4, this->func_ov100_02188770(this->_5f0[1], this->rotation.y), &pos);
		}
	} else {
		if (this->_6fc[0] != 0) {
			Actor *player = (Actor *)Game::getPlayer(0);
			func_ov010_0210db78(player, this->_6f4, this->func_ov100_02188770(this->_5f0[0], this->rotation.y), NULL);
		}
		if (this->_6fc[1] != 0) {
			Actor *player = (Actor *)Game::getPlayer(1);
			func_ov010_0210db78(player, this->_6f4, this->func_ov100_02188770(this->_5f0[1], this->rotation.y), NULL);
		}
	}
}

void Object47::func_ov100_02188564(s32 angle, s32 index)
{
	StageEntity *actor = (StageEntity *)ProcessManager::getObjectByID(this->_590[index]);
	if (actor == NULL) {
		return;
	}
	actor->rotation.y = angle + this->_6c8[index];
	if (this->_6ec != 0) {
		Vec3_32 from(this->_608[index], this->_648[index], this->_688[index]);
		Vec3_32 to;
		func_ov010_020f601c(&this->texture, &from, &to);
		actor->position.x = this->_5e0.x + to.x;
		actor->position.y = this->_5e0.y + to.y;
		actor->position.z = this->_5e0.z + to.z;
		actor->scale.set(this->func_ov100_02188770(this->_608[index], this->rotation.y));
	} else {
		s32 sine = _FixedSin((u16)angle);
		s32 cosine = _FixedCos((u16)angle);
		s32 x = this->_608[index];
		s32 z = this->_688[index];
		actor->position.x = this->_5e0.x + (_FixedMul(cosine, x) + _FixedMul(sine, z));
		actor->position.z = this->_5e0.z + (_FixedMul(cosine, z) - _FixedMul(sine, x));
		actor->scale.set(this->func_ov100_02188770(x, this->rotation.y));
	}
}

void Object47::func_ov100_021887c8()
{
	if (this->_6fa == 0) {
		return;
	}
	if (this->_6fe != -1) {
		this->func_ov100_02188930(0);
	}
	if (this->_6ff != -1) {
		this->func_ov100_02188930(1);
	}
	s32 count = 0;
	for (s32 i = 0; i < 16; i++) {
		this->_590[i] = 0;
	}
	for (s32 i = 0; i < 16; i++) {
		if (this->_550[i] != 0) {
			StageEntity *actor = (StageEntity *)ProcessManager::getObjectByID(this->_550[i]);
			if (actor != NULL) {
				this->_590[count] = this->_550[i];
				s32 kind = 0;
				if (actor->object_id == 0x6e) {
					kind = 1;
				}
				if (actor->_3f0 != 0) {
					actor->position.z = -data_ov100_02188f40[kind];
				} else {
					actor->position.z = data_ov100_02188f40[kind];
				}
				this->_608[count] = actor->position.x - this->position.x;
				this->_648[count] = actor->position.y - this->position.y;
				this->_688[count] = actor->position.z - this->position.z;
				this->_6c8[count] = actor->rotation.y;
				actor->func_ov000_020a020c();
				count++;
			}
		}
	}
	this->_5e0 = this->position;
	this->func_ov100_021889dc(&data_ov100_021899c0);
}

extern "C" void func_ov100_02188ab0(ActiveCollider *collider, ActiveCollider *other)
{
	StageEntity *actor = (StageEntity *)other->owner;
	Object47 *self = (Object47 *)collider->owner;
	if (actor->actorType == 1) {
		PlayerActor *player = (PlayerActor *)actor;
		if (!func_ov000_020a3cc0(collider, &player->activeCollider)) {
			return;
		}
		s8 index = player->linked_player;
		(&self->_6fe)[index] = index;
		if (self->_6fa != 0) {
			return;
		}
		if (!func_ov010_0210dd18(player)) {
			return;
		}
		BOOL turned = player->_9b0 == 0x8000;
		s32 distance = player->position.x - self->position.x;
		if (turned == FALSE) {
			if (distance >= 0) {
				self->_6f8 = 1;
			} else {
				self->_6f8 = 0;
			}
		} else if (distance >= 0) {
			self->_6f8 = 0;
		} else {
			self->_6f8 = 1;
		}
		self->_6fa = 1;
		data_ov000_020ca29c = 1;
	} else if (actor->actorType == 2) {
		if (!func_ov000_020a3cc0(collider, other)) {
			return;
		}
		StageEntity *entity = (StageEntity *)other->owner;
		if (entity->object_id == 0x60 || entity->object_id == 0x6e) {
			self->_550[self->_6f6] = entity->guid;
			self->_6f6++;
		}
	}
}

s32 Object47::onRender()
{
	Vec3_32 pos;
	s8 index = func_020205ec()->linked_player;
	if (this->_6ec != 0) {
		func_ov010_020f60f0(&this->texture, &this->position);
	} else {
		pos = this->position;
		if (data_ov000_020cadb4[index] != data_ov010_0212ae6c[index]) {
			pos.x += 0x1000;
			pos.y -= 0x1000;
		}
		MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
		MTX::rotateY(Game_modelMatrix, this->rotation.y);
		MTX::rotateZ(Game_modelMatrix, this->rotation.z);
		this->_42c.matrix = Game_modelMatrix;
		this->_42c.render(&this->scale);
	}
	pos = this->_5d0;
	if (data_ov000_020cadb4[index] != data_ov010_0212ae6c[index]) {
		pos.x += 0x1000;
		pos.y -= 0x1000;
	}
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	this->_4bc.matrix = Game_modelMatrix;
	this->_4bc.render(&this->scale);
	return true;
}

void *Object47::create()
{
	return new Object47();
}

class Object48 : public Object47 {
public:
	inline Object48() {}
	inline ~Object48() {}
};

void *Object47::create2()
{
	return new Object48();
}

bool (Object47::*data_ov100_021899c8)() = &Object47::func_ov100_0218871c;
bool (Object47::*data_ov100_021899c0)() = &Object47::func_ov100_02188050;

// 0x02189780
ActorProfile Object48_Profile = { Object47::create2, 48, 62, NULL /* TODO: 0x02188a68 */ };

// 0x0218978c
ActorProfile Object47_Profile = { Object47::create, 47, 61, Object47::loadResources };
