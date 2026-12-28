#include "Object111.hpp"

extern u32 data_ov033_0214452c[];
extern u32 data_ov033_02144540[];
extern u32 data_ov033_02144554[];
extern s16 data_ov033_021444f8[];
extern s16 data_ov033_021444fc[];
extern s16 data_ov033_02144500[][2];
extern s32 data_ov033_0214451c[];
extern s32 data_ov033_02144568[][3];
extern u32 data_ov033_0214459c[][5];
extern const AcConfig data_ov033_02144580;
extern FxRect data_ov033_021445c4[];
extern s32 data_ov033_02144508[];
#include "../Player/PlayerActor.hpp"

extern u32 data_ov033_02144510;

extern "C" {
	void func_01fff93c(void *, s32);
	void func_02045760(void *, s32);
	s32 func_02022890(s32, s32, void *, s32, s32, s32, s32);
}

void Object111::pendingDestroy()
{
}

bool Object111::onUpdate_3()
{
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->_11();
	this->destroyInactive(0);
	return true;
}

bool Object111::onUpdate_defeated()
{
	this->rotation.y += 0x600;
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->_11();
	this->destroyInactive(0);
	return true;
}

bool Object111::_01()
{
	if (this->_340 == 0) {
		return StageEntity::_01();
	}
	return this->_403 == 0x1f;
}

void Object111::_11()
{
	this->modelAnm[0].frameController.update();
	this->func_ov033_02142e20();
}

void *Object111::create()
{
	return new Object111();
}

// 0x021446d0
ActorProfile Object111_Profile = { Object111::create, 111, 129, NULL /* TODO: 0x0214425c */ };

bool Object111::switchState(StateFunction function)
{
	if (this->updateFunction) {
		this->updateStep = -1;
		(this->*updateFunction)();
	}
	this->updateFunction = function;
	this->updateStep = 0;
	(this->*updateFunction)();
	return true;
}

void Object111::updateState()
{
	(this->*updateFunction)();
}

void Object111::_21()
{
	if (this->_402 < 1) {
		this->_402++;
		for (s32 i = 0; i < 5; i++) {
			this->animation[i].setFrame(0x2000);
		}
	}
	this->_3f8 = 0x2000;
}

void Object111::_30()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	s32 speed = player->_6bc->_20 + 0x480;
	if (this->_402 < 1) {
		this->_402++;
		for (s32 i = 0; i < 5; i++) {
			this->animation[i].setFrame(0x2000);
		}
		this->switchState(&Object111::func_ov033_02143db0);
	}
	player->virt_20(speed, 0, 1, 1, 0);
	func_02012398(this->_34c, &this->position);
	this->_3bc = 48;
	this->_3a8 = 0x1000;
	this->_404 = 1;
}

void Object111::_26()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	func_020200d4(this->linked_player, 10);
	this->direction = this->_3ee;
	s32 speed = player->velocity.x - this->velocity.x + (data_ov000_020c4ec4[this->direction] << 12);
	if (speed > 0x6000) {
		speed = 0x6000;
	} else if (speed < -0x6000) {
		speed = -0x6000;
	}
	this->_43(speed, 0x3000, -0x300);
}

void Object111::_24()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	Vec3_32 position = this->position;
	Vec3_32 *offset = &this->centerOffset;
	position.x += offset->x;
	position.y += offset->y;
	if (player->_7b9 < 10) {
		player->_7b9++;
	}
	if (player->_7b9 > 8) {
		player->_7b9 = 8;
	}
	this->func_ov000_0209ab90(player->_7b9, offset->x, offset->y, this->linked_player);
	func_02012398(0x70, &position);
	this->_42(0, 0x5000, -0x300, 0);
}

void Object111::_23()
{
	this->direction = this->_3ee;
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	func_02012398(0x70, &this->position);
	this->minVelocity.y = -0x4000;
	this->_42(data_ov000_020c4ed4[this->direction], 0x3000, -0x300, 0);
}

void Object111::_22()
{
	this->direction = this->_3ee;
	this->minVelocity.y = -0x4000;
	this->_42(0, 0x5000, -0x300, 0);
}

s32 Object111::onDestroy()
{
	for (s32 i = 0; i < 5; i++) {
		this->_13d0[i].unlink();
	}
	return 1;
}

void Object111::onUpdate_xx()
{
	for (s32 i = 0; i < 5; i++) {
		u16 touched = this->_13d0[i]._1c0 & 0x80;
		if (touched) {
			this->_3bc = 24;
			this->_3a8 = 0x1000;
			break;
		}
	}
	if (this->_3bc == 0) {
		this->_404 = 0;
		this->_3a8 = 0x1000;
		return;
	}
	this->_3bc--;
	if (this->_3bc & 4) {
		this->_3a8 += 0x100;
	} else {
		this->_3a8 -= 0x100;
	}
}

void Object111::_42(u32 speedX, u32 speedY, u32 gravity, u8 flag)
{
	for (s32 i = 0; i < 5; i++) {
		this->_13d0[i].unlink();
	}
	StageEntity::_42(speedX, speedY, gravity, flag);
}

void Object111::_43(u32 speedX, u32 speedY, u32 gravity)
{
	for (s32 i = 0; i < 5; i++) {
		this->_13d0[i].unlink();
	}
	StageEntity::_43(speedX, speedY, gravity);
}

bool Object111::onUpdate_0()
{
	this->_4e8 = 0;
	this->_4ec = this->_136c[4].x - this->_136c[0].x;
	for (s32 i = 0; i < 5; i++) {
		if (this->_136c[i].x - this->_136c[0].x < this->_4e8) {
			this->_4e8 = this->_136c[i].x - this->_136c[0].x;
		}
		if (this->_136c[i].x - this->_136c[0].x > this->_4ec) {
			this->_4ec = this->_136c[i].x - this->_136c[0].x;
		}
	}
	this->updateState();
	this->func_ov033_02142e20();
	this->destroyInactive(0);
	for (s32 i = 0; i < 5; i++) {
		this->_13d0[i].resetCollisionState();
	}
	return true;
}

s32 Object111::onRender()
{
	Vec3_32 position;
	Vec3_16 rotation;
	u32 big = this->settings & 1;
	this->applyFireballWiggle();
	for (s32 i = 0; i < 5; i++) {
		if (!(this->_403 & (1 << i))) {
			position = this->_136c[i];
			rotation.x = this->rotation.x;
			rotation.y = this->_13bc[i];
			rotation.z = this->_13c6[i];
			position.y -= 0x1000;
			position.z -= i * 0x20000;
			Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
			MTX::setTranslation(Game_modelMatrix, position);
			MTX::rotateY(Game_modelMatrix, rotation.y);
			MTX::rotateX(Game_modelMatrix, rotation.x);
			s32 height = data_ov033_02144508[big];
			MTX::translate(Game_modelMatrix, 0, height, 0);
			MTX::rotateZ(Game_modelMatrix, rotation.z);
			MTX::translate(Game_modelMatrix, 0, -height, 0);
			this->modelAnm[i].matrix = Game_modelMatrix;
			if (this->_404) {
				this->_35c.x = 0x1000 << big;
				this->_35c.z = 0x1000 << big;
			}
			this->modelAnm[i].render(&this->_35c);
		}
	}
	return 1;
}

void Object111::func_ov033_02142e20()
{
	if (this->_340 != 0) {
		this->func_ov033_02143208();
		this->func_ov033_02142fd8();
		this->func_ov033_021433c4();
		return;
	}
	if (this->isState(&Object111::func_ov033_02143db0) || this->isState(&Object111::func_ov033_02143ca4)) {
		this->func_ov033_0214309c();
	} else if (this->isState(&Object111::func_ov033_02143ad0)) {
		if (!(this->collisionMgr._rawr & 8000)) {
			this->func_ov033_02143208();
			this->func_ov033_02142fd8();
		}
	} else {
		this->func_ov033_02143208();
		this->func_ov033_02142fd8();
	}
	this->func_ov033_021434c8();
	this->func_ov033_021433c4();
}

void Object111::func_ov033_021434c8()
{
	this->_f44[this->_3fd] = this->rotation.z;
	s32 i = 0;
	s32 delay = 0;
	for (; i < 5; i++) {
		u8 index = this->_3fd - delay;
		if (index >= 31) {
			index += 31;
		}
		this->_13c6[i] = this->_f44[index];
		delay += 6;
	}
	this->_3fd++;
	if (this->_3fd >= 31) {
		this->_3fd = 0;
	}
}

bool Object111::func_ov033_0214425c()
{
	for (s32 i = 0; i < 5; i++) {
		FS::Cache::loadFile(data_ov033_0214452c[i], false);
		FS::Cache::loadFile(data_ov033_02144540[i], false);
		FS::Cache::loadFile(data_ov033_02144554[i], false);
	}
	return true;
}

inline void Object111::applyGravity()
{
	this->updateVerticalVelocity();
	this->func_ov000_0209c85c();
	if (!this->collisionMgr.func_ov000_020a917c()) {
		this->_401 = 0;
	} else {
		func_01fff93c(&this->collisionManager, 0);
		this->velocity.y = 0;
		this->_401 = 1;
	}
}

bool Object111::func_ov033_02143964()
{
	if (this->updateStep == 0) {
		this->velocity.x = 0;
		this->direction ^= 1;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->applyGravity();
		this->rotation.y += data_ov033_021444f8[this->direction];
		if (data_ov033_021444fc[0] <= this->rotation.y || this->rotation.y <= data_ov033_021444fc[1]) {
			this->rotation.y = data_ov033_021444fc[this->direction];
		}
		if (this->rotation.y == data_ov033_021444fc[this->direction]) {
			this->switchState(&Object111::func_ov033_02143f4c);
			return true;
		}
		if (this->_402) {
			this->_3f8 += 0x40;
			if (this->_3f8 > 0x2000) {
				this->_3f8 = 0x2000;
			}
			this->modelAnm[0].frameController.speed = this->_3f8;
		}
		this->modelAnm[0].frameController.update();
	}
	return true;
}

bool Object111::func_ov033_02143ca4()
{
	if (this->updateStep == 0) {
		this->_3ff = 48;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->applyGravity();
		if (this->_3ff) {
			this->_3ff--;
		} else {
			u16 angle = (u16)this->rotation.z + 0x800;
			this->rotation.z = angle;
			if (angle == 0) {
				this->switchState(&Object111::func_ov033_02143f4c);
				return true;
			}
		}
		this->_3f8 += 0x40;
		if (this->_3f8 > 0x2000) {
			this->_3f8 = 0x2000;
		}
		this->modelAnm[0].frameController.speed = this->_3f8;
		this->modelAnm[0].frameController.update();
	}
	return true;
}

bool Object111::func_ov033_02143db0()
{
	if (this->updateStep == 0) {
		this->modelAnm[0].init(1, 0, 0x800, 0);
		func_02022b64(174, &this->position);
		u32 big = this->settings & 1;
		this->_3fe = this->_17c0[0];
		for (s32 i = 0; i < 120; i++) {
			this->_c74[i] = this->_4f4[i].y;
		}
		this->_3ff = 32;
		this->rotation.y = data_ov033_021444fc[this->direction];
		this->velocity.set(0, 0x3000 << big, 0);
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->applyGravity();
		u16 angle = (u16)this->rotation.z + 0x800;
		if (angle >= 0x8000) {
			angle = 0x8000;
		}
		this->rotation.z = angle;
		if (this->collisionMgr._rawr & 8000) {
			if (this->_3ff) {
				this->_3ff--;
			} else if (angle == 0x8000) {
				this->switchState(&Object111::func_ov033_02143ca4);
				return true;
			}
		}
		this->modelAnm[0].frameController.update();
	}
	return true;
}

static inline void addTo(Vec3_32s *v, const Vec3_32s *delta)
{
	Nitro::Math_AddVec3_32s(v, delta, v);
}

static inline void addTo2(Vec3_32 *v, Vec3_32 *delta)
{
	Vec3_32s *result = v;
	Nitro::Math_AddVec3_32s(result, delta, result);
}

bool Object111::func_ov033_02143ad0()
{
	if (this->updateStep == 0) {
		this->modelAnm[0].init(1, 0, 0x800, 0);
		func_02022b64(174, &this->position);
		this->_3ff = 0;
		this->velocity.x = 0;
		this->updateStep++;
	} else if (this->updateStep == -1) {
		this->_3f8 = 0x2000;
	} else {
		this->applyGravity();
		this->_3ff++;
		s32 segment = this->_3ff >> 1;
		if (segment < 5) {
			this->animation[segment].setFrame(0x2000);
		}
		if (this->_3ff > 96) {
			this->switchState(&Object111::func_ov033_02143f4c);
			return true;
		}
		if (this->_3ff >= 76 && this->_3ff <= 93) {
			Vec3_32 position = this->position;
			Vec3_32 offset(0, 0, 0xd000);
			func_02045760(&offset, this->rotation.y);
			position.add2(offset);
			this->_3f4 = func_02022890(this->_3f4, 181, &position, 0, 0, 0, 0);
		}
		this->modelAnm[0].frameController.update();
	}
	return true;
}

bool Object111::onHeapCreated()
{
	for (s32 i = 0; i < 5; i++) {
		ModelAnm *modelAnm = &this->modelAnm[i];
		void *model = FS::Cache::getFile(data_ov033_0214452c[i]);
		if (!modelAnm->create(model, FS::Cache::getFile(data_ov033_02144540[i]), 0, 0, 0)) {
			return false;
		}
		if (!this->animation[i].create(&modelAnm->drawable, FS::Cache::getFile(data_ov033_02144554[i]), 0, this->modelAnm[i].texture)) {
			return false;
		}
		this->modelAnm[i].init(0, 0, 0x800, 0);
		this->animation[i].setFrame(0);
	}
	return true;
}

void Object111::func_ov033_021433c4()
{
	if (this->modelAnm[0].animID == 2) {
		this->_1780[this->_3fc] = 0;
	} else {
		this->_1780[this->_3fc] = this->modelAnm[0].animID;
	}
	this->_1740[this->_3fc] = this->modelAnm[0].frameController.currentFrame;
	s32 i = 1;
	s32 delay = 3;
	for (; i < 5; i++) {
		s32 index = this->_3fc;
		index = (index - delay) & 0xf;
		if (this->_1780[index] != this->modelAnm[i].animID) {
			this->modelAnm[i].init(this->_1780[index], 0, 0x1000, 0);
		}
		this->modelAnm[i].frameController.currentFrame = this->_1740[index];
		delay += 3;
	}
	this->_3fc++;
	this->_3fc &= 0xf;
}

bool Object111::func_ov033_02143f4c()
{
	if (this->updateStep == 0) {
		if (this->_402) {
			this->modelAnm[0].init(2, 0, 0x800, 0);
		}
		this->rotation.y = data_ov033_021444fc[this->direction];
		this->velocity.x = data_ov033_02144500[this->_402][this->direction];
		this->minVelocity.set(0, -0x4000, 0);
		this->_400 = 40;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			func_01fff93c(&this->collisionManager, 0);
			this->_401 = 1;
			this->velocity.y = 0;
		} else if (this->_401) {
			this->position = this->lastPosition;
			this->collisionMgr.func_ov000_020a917c();
			this->switchState(&Object111::func_ov033_02143964);
			return true;
		} else {
			this->_401 = 0;
		}
		if (this->collisionMgr.func_01ffe778(NULL, 0)) {
			this->switchState(&Object111::func_ov033_02143964);
			return true;
		}
		if (this->_402) {
			u32 playerDirection = this->func_ov000_0209acd4(&this->position);
			if (playerDirection == this->direction) {
				this->_400 = 40;
			} else {
				this->_400--;
				if (this->_400 == 0) {
					this->switchState(&Object111::func_ov033_02143964);
					return true;
				}
			}
			this->_3f8 += 0x40;
			if (this->_3f8 > 0x2000) {
				this->_3f8 = 0x2000;
			}
			this->modelAnm[0].frameController.speed = this->_3f8;
		}
		this->modelAnm[0].frameController.update();
	}
	return true;
}

s32 Object111::onCreate()
{
	u32 big = this->settings & 1;
	if (!this->prepareResourcesSafe(0x1c0, Memory_gameHeap)) {
		return 0;
	}
	this->centerOffset.set(0, 0x8000, 0);
	this->scale.set(0x1000 << big);
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->rotation.y = data_ov033_021444fc[this->direction];
	this->_401 = 0;
	if (this->settings & 0x10000000) {
		this->activeSize.x = 0x1e0;
		this->activeSize.y = 0xc0;
		this->viewOffset.x = 0;
		this->viewOffset.y = 0x10;
		this->renderSize.x = 0x70;
		this->renderSize.y = 0x20;
	} else {
		this->activeSize.x = 0x70;
		this->activeSize.y = 0xc0;
		this->viewOffset.x = 0;
		this->viewOffset.y = 0x10;
		this->renderSize.x = 0x70;
		this->renderSize.y = 0x20;
	}
	this->minVelocity.set(0, -0x4000, 0);
	this->collisionMgr.func_ov000_020ab010(this, &data_ov033_02144510, NULL, data_ov033_02144568[big], 0);
	this->_4e4 = data_ov033_0214451c[0];
	this->_4e8 = data_ov033_0214451c[1];
	this->_4ec = data_ov033_0214451c[2];
	this->_4f0 = data_ov033_0214451c[3];
	this->collisionManager.func_ov000_020ab010(this, &this->_4e4, NULL, NULL, 0);
	for (s32 i = 0; i < 120; i++) {
		this->_4f4[i] = this->position;
		this->_e54[i] = this->rotation.y;
	}
	for (s32 i = 0; i < 31; i++) {
		this->_f44[i] = this->rotation.z;
	}
	s32 i;
	for (i = 0; i < 16; i++) {
		this->_1740[i] = 0;
		this->_1780[i] = 0;
	}
	for (i = 0; i < 5; i++) {
		u32 delay = data_ov033_0214459c[this->_402][i];
		if (big) {
			delay *= 2;
		}
		u8 index = this->_17c0[0] - delay;
		if (index >= 120) {
			index += 120;
		}
		this->_17c0[i] = index;
		this->_136c[i] = this->position;
		this->_13bc[i] = this->rotation.y;
		this->_13c6[i] = this->rotation.z;
		this->_410.rect.x = data_ov033_02144580.rect.x;
		this->_410.rect.y = data_ov033_02144580.rect.y;
		this->_410.rect.halfWidth = data_ov033_02144580.rect.halfWidth;
		this->_410.rect.halfHeight = data_ov033_02144580.rect.halfHeight;
		this->_410.group = data_ov033_02144580.group;
		this->_410.attack = data_ov033_02144580.attack;
		this->_410.detectGroups = data_ov033_02144580.detectGroups;
		this->_410.detectAttacks = data_ov033_02144580.detectAttacks;
		this->_410.options = data_ov033_02144580.options;
		this->_410.callback = data_ov033_02144580.callback;
		this->_410.rect.x = this->_136c[i].x + (data_ov000_020c4ec4[this->direction] * data_ov033_021445c4[i].x << big) - this->_136c[0].x;
		s32 y = (data_ov033_021445c4[i].y << big) + this->_136c[i].y;
		this->_410.rect.y = y - this->_136c[0].y;
		this->_410.rect.halfWidth = data_ov033_021445c4[i].halfWidth << big;
		this->_410.rect.halfHeight = data_ov033_021445c4[i].halfHeight << big;
		this->_13d0[i].init(this, this->_410, 0);
		this->_13d0[i].link();
	}
	this->_3f8 = 0x800;
	this->switchState(&Object111::func_ov033_02143f4c);
	return 1;
}

void Object111::func_ov033_02142fd8()
{
	u32 big = this->settings & 1;
	for (s32 i = 0; i < 5; i++) {
		u32 delay = data_ov033_0214459c[this->_402][i];
		if (this->_340 != 0) {
			delay = data_ov033_0214459c[1][i];
		}
		if (big) {
			delay *= 2;
		}
		u8 index = this->_17c0[0] - delay;
		if (index >= 120) {
			index += 120;
		}
		if (index != this->_17c0[i]) {
			this->_17c0[i]++;
			if (this->_17c0[i] >= 120) {
				this->_17c0[i] -= 120;
			}
		}
		u8 *current = &this->_17c0[i];
		this->_17c0[i]++;
		if (this->_17c0[i] >= 120) {
			this->_17c0[i] = 0;
		}
	}
}

void Object111::func_ov033_0214309c()
{
	u32 big = this->settings & 1;
	this->_c74[this->_3fe] = this->position.y;
	s32 i = 0;
	s32 delay = 0;
	for (; i < 5; i++) {
		u8 index = this->_3fe - delay;
		if (index >= 120) {
			index += 120;
		}
		this->_136c[i].y = this->_c74[index];
		if (i == 0) {
			this->_13d0[i].rect.x = _FixedMul(data_ov033_021445c4[i].x, _FixedCos((u16)(this->_13bc[0] - 0x4000))) << big;
			this->_13d0[i].rect.y = data_ov033_021445c4[i].y << big;
		} else {
			s32 x = this->_136c[i].x + (data_ov000_020c4ec4[this->direction] * data_ov033_021445c4[i].x << big);
			s32 y = (data_ov033_021445c4[i].y << big) + this->_136c[i].y;
			s32 dx = x - this->_136c[0].x;
			s32 dy = y - this->_136c[0].y;
			this->_13d0[i].rect.x = dx;
			this->_13d0[i].rect.y = dy;
		}
		delay += 6;
	}
	this->_3fe++;
	if (this->_3fe >= 120) {
		this->_3fe = 0;
	}
}

void Object111::func_ov033_02143208()
{
	u32 big = this->settings & 1;
	this->_4f4[this->_17c0[0]] = this->position;
	this->_e54[this->_17c0[0]] = this->rotation.y;
	for (s32 i = 0; i < 5; i++) {
		this->_136c[i] = this->_4f4[this->_17c0[i]];
		this->_13bc[i] = this->_e54[this->_17c0[i]];
		if (this->_340 == 0) {
			if (i == 0) {
				this->_13d0[i].rect.x = _FixedMul(data_ov033_021445c4[i].x, _FixedCos((u16)(this->_13bc[0] - 0x4000))) << big;
				this->_13d0[i].rect.y = data_ov033_021445c4[i].y << big;
			} else {
				s32 x = this->_136c[i].x + (data_ov000_020c4ec4[this->direction] * data_ov033_021445c4[i].x << big);
				s32 y = (data_ov033_021445c4[i].y << big) + this->_136c[i].y;
				s32 dx = x - this->_136c[0].x;
				s32 dy = y - this->_136c[0].y;
				this->_13d0[i].rect.x = dx;
				this->_13d0[i].rect.y = dy;
			}
		}
	}
}

void Object111::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	s32 bounceSpeed = player->_6bc->_20 + 0x480;
	if (this->isState(&Object111::func_ov033_02143f4c) || this->isState(&Object111::func_ov033_02143964)) {
		u32 result = this->func_ov000_0209a80c(collider, 0x480, 1, 1);
		if (result != 0) {
			if (result == 1) {
				this->_3bc = 48;
				this->_3a8 = 0x1000;
				this->_404 = 1;
				if (this->_402 < 1) {
					this->_402++;
					this->switchState(&Object111::func_ov033_02143ad0);
				}
			}
		} else if (player->getShellStatus() == 1) {
			u8 side = (u32)(collider->_3c & 0x80000000) >> 31;
			if (this->isState(&Object111::func_ov033_02143f4c) || this->isState(&Object111::func_ov033_02143964)) {
				if ((side == 0 && player->velH > 0) || (side != 0 && player->velH < 0)) {
					player->velH = 0;
				}
				if (this->direction != side) {
					this->switchState(&Object111::func_ov033_02143964);
				}
			}
		} else {
			player->virt_25(this, 0, 0x4000, 0);
		}
	} else if (this->isState(&Object111::func_ov033_02143db0)) {
		player->virt_20(bounceSpeed, 0, 1, 1, 0);
		func_02012398(this->_34c, &this->position);
	} else if (this->func_ov000_0209a80c(collider, 0x480, 1, 1)) {
		this->_3bc = 24;
		this->_3a8 = 0x1000;
	} else if (player->getShellStatus() != 1) {
		player->virt_25(this, 0, 0x4000, 0);
	}
}
