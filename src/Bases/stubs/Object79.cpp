#include "Object79.hpp"
#include "../Player/PlayerActor.hpp"

extern "C" u8 func_02043674(void *, s32, s32, s32, s32);
extern s16 data_ov047_02148260[];
extern "C" void func_0201c080(void *);
extern "C" void func_0201c01c(void *);

extern "C" Vec2_32 func_0200b2ac(s32, s32, s16);
extern "C" void func_0201b8c0(void *, Vec2_32, Vec2_32);
extern "C" void func_0201b918(void *, void *, s32, s32, s32, s32);
extern "C" void func_0201bc00(void *, s32);
extern "C" void func_0201bc18(void *, s32);
extern "C" void func_0201bc50(void *, void *, void *, Vec3_32 *);
extern "C" void func_0201bd60(void *, void *, s32, s32, s32, s32, s32, s32, s32, void *);
extern "C" void func_ov010_020f9fdc(void *, s32 *);
extern "C" void func_ov010_020fa33c(void *, u8, Vec3_32 *, Vec3_32 *, s32 *, u32, s32);
extern "C" s32 func_02022890(s32, s32, Vec3_32 *, s32, s32, s32, s32);
extern "C" void func_02012314(s32, Vec3_32 *);
extern s32 data_ov047_0214829c[];
extern s32 data_ov047_021482ac[];
extern RotatingPlatformInfo data_ov047_021482bc[2];
extern void (Object79::*data_ov047_02148400[4])();

struct Object79Settings {
	u32 id : 8;
	u32 _8 : 12;
	u32 size : 4;
	u32 direction : 4;
	u32 type : 4;
};

bool Object79::loadResources()
{
	FS::Cache::loadFile(0x4f5, false);
	FS::Cache::loadFile(0x4f4, false);
	return true;
}

void Object79::pendingDestroy()
{
}

void Object79::func_ov047_02147840()
{
	for (s32 i = 0; i < 4; i++) {
		for (PlatformManager *manager = this->_678[i]->manager; manager != NULL; manager = manager->next) {
			if ((BOOL)(manager->owner->actorType == 1) != FALSE) {
				this->_708 = 3;
			}
		}
	}
}

void Object79::func_ov047_021478a0()
{
	if (func_02043674(&this->rotation.y, data_ov047_02148260[this->direction], 8, 0x100, 0x10)) {
		return;
	}
	for (s32 i = 0; i < 2; i++) {
		PlayerActor *player = (PlayerActor *)Game::getPlayer(i);
		if (player != NULL) {
			player->virt_46();
		}
	}
	this->_708 = 3;
	for (s32 i = 0; i < 4; i++) {
		func_0201c080(this->_678[i]);
	}
}

void Object79::func_ov047_0214793c()
{
	if ((data_0208af3c & this->_334) != 0) {
		this->_708 = 1;
	}
}

s32 Object79::onDestroy()
{
	for (s32 i = 0; i < 4; i++) {
		if (this->_678[i] != NULL) {
			func_0201c01c(this->_678[i]);
		}
	}
	return 1;
}

bool Object79::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x4f5);
	if (this->model.create(value, FS::Cache::getFile(0x4f4), 0, 0, 0)) {
		return true;
	}
	return false;
}

void SwingMotion::updateTarget(s32 *factor)
{
	s32 ratio = 0x1000;
	if (factor != NULL) {
		ratio = *factor;
	}
	if (this->steps == NULL) {
		return;
	}
	SwingStep *entry = &this->steps[this->index];
	s32 goal = entry->radius;
	s32 step = entry->step;
	if (ratio == 0x1000) {
		if (step == 0) {
			*this->radius = goal;
		} else if (*this->radius < goal) {
			s32 next = *this->radius + step;
			if (next <= goal) {
				goal = next;
			}
			*this->radius = goal;
		} else {
			s32 next = *this->radius - step;
			if (next >= goal) {
				goal = next;
			}
			*this->radius = goal;
		}
	} else {
		goal = _FixedMul(goal, ratio);
		if (*this->radius < goal) {
			s32 next = *this->radius + 0x100;
			if (next <= goal) {
				goal = next;
			}
			*this->radius = goal;
		} else {
			s32 next = *this->radius - 0x100;
			if (next >= goal) {
				goal = next;
			}
			*this->radius = goal;
		}
	}
	this->target->x = _FixedMul(*this->radius, _FixedCos(this->angle));
	this->target->y = _FixedMul(*this->radius, _FixedSin(this->angle));
	this->target->z = 0;
}

void Object79::func_ov047_02146f74()
{
	Vec2_32 start;
	Vec2_32 end;
	Vec2_32 delta;
	if (this->direction != 0) {
		start.x = this->rotatingPlatform[1].pointEnd.x - this->position.x - 0x1000;
		start.y = this->rotatingPlatform[1].pointEnd.y - this->position.y;
		end.x = this->rotatingPlatform[0].pointStart.x - this->position.x;
		end.y = this->rotatingPlatform[0].pointStart.y - this->position.y;
		delta.x = end.x - start.x;
		delta.y = end.y - start.y;
		delta.x = _FixedMul(delta.x, 0x1200);
		delta.y = _FixedMul(delta.y, 0x1200);
		end.x = start.x + delta.x;
		end.y = start.y + delta.y;
	} else {
		start.x = this->rotatingPlatform[0].pointEnd.x - this->position.x;
		start.y = this->rotatingPlatform[0].pointEnd.y - this->position.y;
		end.x = this->rotatingPlatform[1].pointStart.x - this->position.x + 0x1000;
		end.y = this->rotatingPlatform[1].pointStart.y - this->position.y;
		delta.x = start.x - end.x;
		delta.y = start.y - end.y;
		delta.x = _FixedMul(delta.x, 0x1200);
		delta.y = _FixedMul(delta.y, 0x1200);
		start.x = end.x + delta.x;
		start.y = end.y + delta.y;
	}
	func_0201b8c0(&this->segmentPlatform[0], start, end);
	if (this->direction != 0) {
		start.x = this->rotatingPlatform[0].pointEnd.x - this->position.x;
		start.y = this->rotatingPlatform[0].pointEnd.y - this->position.y;
		end = func_0200b2ac(_FixedMul(this->scale.x, 0x40000), 0, -0x1800);
		end.x += start.x;
		end.y += start.y;
	} else {
		end.x = this->rotatingPlatform[0].pointStart.x - this->position.x;
		end.y = this->rotatingPlatform[0].pointStart.y - this->position.y;
		start = func_0200b2ac(_FixedMul(this->scale.x, -0x40000), 0, 0x1800);
		start.x += end.x;
		start.y += end.y;
	}
	func_0201b8c0(&this->segmentPlatform[1], start, end);
}

void Object79::func_ov047_021472f8()
{
	Vec3_32 offset;
	offset = this->_6b8.sub((Vec3_32s *)&this->position.x);
	s32 height = offset.y + _FixedMul(this->scale.x, 0x8f3b);
	s32 right;
	s32 left;
	if (this->direction != 0) {
		right = offset.x + _FixedMul(this->scale.x, 0x6000);
		left = offset.x - _FixedMul(this->scale.x, 0x22000);
	} else {
		right = offset.x + _FixedMul(this->scale.x, 0x22000);
		left = offset.x - _FixedMul(this->scale.x, 0x6000);
	}
	this->rotatingPlatform[1].height = height;
	func_0201bc18(&this->rotatingPlatform[1], right);
	func_0201bc00(&this->rotatingPlatform[1], left);
}

void Object79::func_ov047_02147488()
{
	func_ov010_020f9fdc(&this->motion, &this->_714);
	if ((u16)(this->motion.flags & 4) == 0) {
		func_02012314(0xf1, &this->position);
		Vec3_32 pos(this->position);
		if (this->_718 < this->origin.y) {
			pos.y = data_ov000_020cae0c[data_02085a7c] + 0x8000;
			this->_71c = func_02022890(this->_71c, data_ov047_0214829c[this->_70c], &pos, 0, 0, 0, 0);
		}
	}
	if (this->_726 != 0) {
		this->_726--;
		if (this->_726 == 0) {
			this->_714 = 0x1000;
			this->_72a |= 4;
		}
	} else {
		for (s32 i = 0; i < 4; i++) {
			if ((u8)(this->_678[i]->unk54[0] & 1) != 0) {
				this->_710 = 0x8000;
				this->_722 = 0x8000;
				this->_72a |= 8;
				this->_714 = 0x2000;
				this->_726 = 0x12c;
				break;
			}
		}
	}
	if ((u16)(this->motion.events & 0x100) != 0) {
		this->_72a |= 2;
		this->_72b = 1;
	} else if ((u16)(this->motion.events & 0x200) != 0) {
		this->_72a |= 1;
		this->_72b = 0;
	}
	if ((this->_72a & 0xa) != 0) {
		if (this->_729 != 1) {
			if (this->_728 == 3) {
				this->model.pushAnimation(1, 0xa, 0x40000000, -0x800, this->model.frameController.currentFrame >> 12);
			} else {
				this->model.pushAnimation(2, 0xa, 0x40000000, 0x800, 0);
			}
			this->_728 = 1;
			this->_729 = 1;
		}
		this->_72a &= ~0xa;
	}
	if ((this->_72a & 5) != 0) {
		if (this->_729 != 0) {
			bool resume = false;
			if ((this->_72a & 1) != 0 && this->_726 == 0) {
				resume = true;
			}
			if ((this->_72a & 4) != 0 && this->_72b == 0) {
				resume = true;
			}
			if (resume) {
				if (this->_728 == 1) {
					this->model.pushAnimation(2, 0xa, 0x40000000, -0x800, this->model.frameController.currentFrame >> 12);
				} else {
					this->model.pushAnimation(1, 0xa, 0x40000000, 0x800, 0);
				}
				this->_728 = 3;
				this->_729 = 0;
			}
		}
		this->_72a &= ~5;
	}
	this->model.update();
	if (!this->model.frameController.finished()) {
		return;
	}
	if (this->_728 == 1) {
		this->_728 = 2;
		this->model.pushAnimation(3, 0xa, 0, 0x800, 0);
	} else if (this->_728 == 3) {
		this->_728 = 0;
		this->model.pushAnimation(0, 0xa, 0, 0x800, 0);
	}
}

bool Object79::onUpdate_0()
{
	this->offset.y = _FixedMul(_FixedSin(this->_720), 0x2000);
	this->_720 += 0x200;
	if ((this->_724 & 0x7fff) != 0 || (this->_708 == 3 && (u16)(this->motion.flags & 4) == 0)) {
		this->rotation.y = data_ov047_02148260[this->direction] + _FixedMul(_FixedSin(this->_724), 0x800);
		this->_724 += 0x200;
	}
	(this->*data_ov047_02148400[this->_708])();
	this->position = func_02045bdc(&this->origin, (Vec3_32s *)&this->offset.x);
	this->func_ov047_021472f8();
	for (s32 i = 0; i < 2; i++) {
		this->rotatingPlatform[i].update();
	}
	this->func_ov047_02146f74();
	for (s32 i = 0; i < 2; i++) {
		this->segmentPlatform[i].update();
	}
	this->destroyInactive(2);
	return true;
}

s32 Object79::onRender()
{
	Vec3_32 pos(this->position);
	Vec3_16 rot(this->rotation);
	this->wrapPosition(&pos, &rot, 1);
	pos.y += 0x8000;
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotateZ(Game_modelMatrix, rot.z);
	MTX::rotateX(Game_modelMatrix, rot.x);
	MTX::rotateY(Game_modelMatrix, rot.y);
	this->model.matrix = Game_modelMatrix;
	this->model.render((Vec3_32s *)&this->scale.x);
	this->model.getNodePosition(4, this->_6b8);
	this->model.getNodePosition(3, this->_6c8);
	this->model.getNodePosition(8, this->_6d8);
	return true;
}

s32 Object79::onCreate()
{
	Object79Settings options = *(Object79Settings *)&this->settings;
	for (s32 i = 0; i < 4; i++) {
		this->_678[i] = NULL;
	}
	if (options.id != 0xff) {
		if (data_02085a1c != 0) {
			if (options.id == 0) {
				return false;
			}
		} else if (options.id != 0) {
			return false;
		}
	}
	if (!this->prepareResourcesSafe(0xa0, Memory_gameHeap)) {
		return false;
	}
	this->model.pushAnimation(0, 0xa, 0, 0x800, 0);
	this->direction = options.direction;
	this->_70c = options.size & 3;
	this->scale.set(data_ov047_021482ac[this->_70c]);
	this->_6b8 = this->position;
	Vec3_32 *anchor = &this->_6b8;
	this->origin = *anchor;
	this->offset.set(0, 0, 0);
	this->_720 = 0;
	this->_724 = 0;
	this->_728 = 0;
	this->_729 = 0;
	this->_72a = 0;
	this->_72b = 0;
	this->_714 = 0x1000;
	this->_726 = 0;
	this->_71c = 0;
	func_ov010_020fa33c(&this->motion, options.type, &this->origin, &this->velocity, &this->velH, options.id, 0);
	this->position = this->origin;
	this->_718 = this->position.y - 0x8000;
	func_0201bc50(&this->rotatingPlatform[0], this, &data_ov047_021482bc[this->direction], &this->scale);
	func_0201bd60(&this->rotatingPlatform[1], this, 0, 0, 0, 0, 0, 0, 0, NULL);
	for (s32 i = 0; i < 2; i++) {
		func_0201b918(&this->segmentPlatform[i], this, 0, 0, 0, 0);
	}
	this->segmentPlatform[0].type = 3;
	this->segmentPlatform[0].flags = 8;
	this->segmentPlatform[1].unk51 = 1;
	this->func_ov047_021472f8();
	this->func_ov047_02146f74();
	this->_678[0] = &this->rotatingPlatform[0];
	this->_678[1] = &this->rotatingPlatform[1];
	this->_678[2] = &this->segmentPlatform[0];
	this->_678[3] = &this->segmentPlatform[1];
	this->_678[0]->flags |= 0xc00;
	this->_678[1]->flags |= 0x800;
	this->_678[2]->flags |= 0xc00;
	this->_678[3]->flags |= 0x400;
	for (s32 i = 0; i < 4; i++) {
		this->_678[i]->unk54[1] = 0xb;
	}
	if (data_ov000_020ca2cc == 0 || (data_0208af3c & data_ov000_020ca2cc) != 0) {
		this->rotation.y = data_ov047_02148260[this->direction];
		this->_708 = 2;
		for (s32 i = 0; i < 4; i++) {
			func_0201c080(this->_678[i]);
		}
	} else {
		this->rotation.y = 0;
		this->_708 = 0;
	}
	return true;
}

void *Object79::create()
{
	return new Object79();
}

void (Object79::*data_ov047_02148400[4])() = {
    &Object79::func_ov047_0214793c,
    &Object79::func_ov047_021478a0,
    &Object79::func_ov047_02147840,
    &Object79::func_ov047_02147488,
};

// 0x02148284
ActorProfile Object79_Profile = { Object79::create, 79, 94, Object79::loadResources };
