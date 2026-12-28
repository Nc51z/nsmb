#include "Object242.hpp"

extern "C" bool func_ov010_020cdb80(s32, s32, s32);
extern "C" bool func_ov010_020cdc4c(s32, s32);
void func_02011dc4(u32);
extern u8 data_ov010_0212943c[];
extern u8 data_ov000_020cac8c;
extern u16 data_ov000_020cacec;
extern u16 data_ov000_020cace4;
extern u16 data_ov054_0216c458[];
extern u8 data_ov054_0216c460[];
extern u16 data_ov054_0216c46c[];
extern u16 data_ov054_0216c480[];
extern AcConfig data_ov054_0216c498;
extern void *data_ov054_0216c450[];
extern void *data_ov054_0216c448[];
extern u32 data_ov054_0216fda4[];

void *Object242::create()
{
	return new Object242();
}

void *Object243::create()
{
	return new Object243();
}

void *Object244::create()
{
	return new Object244();
}

void *Object245::create()
{
	return new Object245();
}

void *Object246::create()
{
	return new Object246();
}

void *Object247::create()
{
	return new Object247();
}

Object242::StateFunc data_ov054_0217266c = &Object242::func_ov054_0216b058;
Object242::StateFunc data_ov054_0217267c = &Object242::func_ov054_0216ad58;
Object242::StateFunc data_ov054_02172664 = &Object242::func_ov054_0216ace0;
Object242::StateFunc data_ov054_02172684 = &Object242::func_ov054_0216aad8;
Object242::StateFunc data_ov054_02172674 = &Object242::func_ov054_0216a980;
Object242::StateFunc data_ov054_021726ac = &Object242::func_ov054_0216ac50;
Object242::StateFunc data_ov054_021726a4 = &Object242::func_ov054_0216a944;
Object242::StateFunc data_ov054_0217269c = &Object242::func_ov054_0216a6c0;
Object242::StateFunc data_ov054_02172694 = &Object242::func_ov054_0216a5d4;
Object242::StateFunc data_ov054_0217268c = &Object242::func_ov054_0216a510;

// 0x02171020
ActorProfile Object242_Profile = { Object242::create, 242, 96, NULL };

// 0x0217102c
ActorProfile Object243_Profile = { Object243::create, 243, 97, NULL };

// 0x02171038
ActorProfile Object244_Profile = { Object244::create, 244, 98, NULL };

// 0x02171044
ActorProfile Object245_Profile = { Object245::create, 245, 99, NULL };

// 0x02171050
ActorProfile Object246_Profile = { Object246::create, 246, 100, NULL };

// 0x0217105c
ActorProfile Object247_Profile = { Object247::create, 247, 101, NULL };

s32 Object242::onDestroy()
{
	this->collider.unlink();
	return 1;
}

s32 Object242::onRender()
{
	if (this->_5b6 != 0) {
		drawSprite(data_ov011_0212f180[data_ov054_0216c458[data_ov010_0212943c[0]]], this->position.x, this->position.y + (this->_5c4.y << 3), 0x10, 0, 0, &this->_5c4, 0, 0, 0);
	} else {
		Vec3_16 rotation = this->rotation;
		Vec2_32 scale(0x1000);
		s16 offset[2];
		offset[0] = 0;
		offset[1] = -8;
		drawSprite(data_ov054_0216fda4[data_ov054_0216c480[(this->_5c0 << 2) + this->_5ba]], this->position.x, this->position.y, 0x10, 0, 0, &scale, (u16)rotation.z, (u32)offset, 0);
	}
	return 1;
}

bool Object242::onUpdate_0()
{
	if (this->_5b8 != 0) {
		this->_5b8--;
	}
	if (this->_5b6 != 0) {
		this->func_ov054_0216b268();
		this->collider.updatePosition();
		this->_5e0 = 0;
		this->_5da[0] = -1;
		this->_5da[1] = -1;
		this->_5e2[0] = -1;
		this->_5e2[1] = -1;
		this->_5e1 = 0;
	} else {
		s32 active = 1;
		if (((u8 *)&this->_33c)[1] != 0) {
			this->collider.unlink();
			if ((data_0208af3c & ((u64)1 << (((u8 *)&this->_33c)[1] - 1))) == 0) {
				active = 0;
				this->visible = false;
			} else {
				this->visible = true;
				this->collider.link();
			}
		}
		if (active) {
			this->func_ov054_0216b268();
			this->collider.updatePosition();
		}
		if (this->state == &data_ov054_0217266c) {
			this->destroyInactive(0);
		}
		this->_5b2 = 0;
	}
	this->_5d8[0] = -1;
	this->_5d8[1] = -1;
	this->_5ae = 0;
	return true;
}

s32 Object242::onCreate()
{
	this->_5a0 = 0;
	this->_598 = 0;
	this->_5c0 = 2;
	if (this->object_id == 244) {
		this->_5a0 = 1;
		this->_598 = 1;
		this->_5c0 = 0;
	} else if (this->object_id == 246) {
		this->_5a0 = 2;
		this->_598 = 2;
		this->_5c0 = 1;
	} else if (this->object_id == 243) {
		this->_5a0 = 3;
	} else if (this->object_id == 245) {
		this->_5a0 = 4;
		this->_598 = 1;
		this->_5c0 = 0;
	} else if (this->object_id == 247) {
		this->_5a0 = 5;
		this->_598 = 2;
		this->_5c0 = 1;
	}
	this->_57c = 0;
	this->_5b6 = 0;
	if (this->_5a0 >= 3) {
		this->_57c = 1;
		this->_5b6 = 1;
		this->_5c4.x = 0x1000;
		this->_5c4.y = 0x1000;
		this->_5e0 = 0;
		this->_5d8[0] = -1;
		this->_5d8[1] = -1;
		this->_5da[0] = -1;
		this->_5da[1] = -1;
		this->_5e2[0] = -1;
		this->_5e2[1] = -1;
		this->_580 = 0;
	}
	this->_56c.x = this->position.x;
	this->_56c.y = this->position.y;
	u32 settings = this->settings;
	this->_580 = settings & 0xf;
	if (this->_580 >= 2) {
		this->_580 = 1;
	}
	this->_5d0 = settings & 0xf;
	this->_584 = 0;
	u32 shifted = (settings >> 4) & 0xf;
	this->_5a4 = 0;
	this->_588 = (settings >> 8) & 0xf;
	this->_590 = (settings >> 12) & 0xf;
	this->_59c = (settings >> 28) & 0xf;
	this->_58c = 0x36;
	this->_594 = (settings >> 20) & 0xf;
	if (this->_598 == 0) {
		this->_5a4 = (settings >> 24) & 7;
	} else if (this->_598 == 2) {
		if (((settings >> 24) & 0xf) != 0) {
			this->_598 = 4;
		}
	}
	if (this->_594 != 0) {
		this->_58c = 0;
	}
	if (this->_5a0 < 3 && shifted != 0) {
		this->position.x += 0x8000;
	}
	u8 spawned = 0;
	this->_5b4 = 0;
	this->_5b2 = 0;
	this->_5aa[0] = 0;
	this->_5aa[1] = 0;
	this->_5b8 = 0;
	this->collisionType = 1;
	this->_5e1 = 0;
	this->_5ba = 0;
	this->_5bc = 0;
	this->_5ae = 0;
	if (this->_588 == 0) {
		if (this->_57c != 0) {
			if (func_ov010_020cdc4c(this->_56c.x, this->_56c.y)) {
				spawned++;
			} else if (data_ov000_020ca2a4.bytes[0] != 0) {
				if ((data_0208af3c & ((u64)1 << (data_ov000_020ca2a4.bytes[0] - 1))) != 0) {
					spawned++;
				}
			}
			if (spawned) {
				func_ov000_020af30c(data_ov000_020cad40, (u16)((this->position.x - 0x8000) >> 12), (u16)-((this->position.y + 0x10000) >> 12), 1, 0);
				return 0;
			}
		} else if (this->_5a0 == 1 && func_ov010_020cdc4c(this->_56c.x, this->_56c.y)) {
			*data_ov000_020ca2ac |= 1;
			return 0;
		}
	}
	if (this->_598 == 0) {
		if (this->_594 != 0) {
			this->_568 = 0;
		} else {
			this->_568 = 1;
		}
	} else {
		this->_568 = 0;
	}
	if (this->_57c == 0) {
		if (this->_580 != 1) {
			this->position.y -= 0x1000;
		} else {
			this->rotation.z = -0x8000;
			this->position.x -= 0x1000;
			this->position.y += 0x1000;
		}
	}
	if (data_ov000_020ca2a4.bytes[0] != 0) {
		this->_5b0 = data_ov000_020ca2a4.bytes[0] - 1;
	} else {
		this->_5b0 = 0;
	}
	if (data_ov000_020ca2a4.bytes[1] != 0) {
		data_ov000_020ca2cc &= ~((u64)1 << (data_ov000_020ca2a4.bytes[1] - 1));
	}
	if (this->_57c == 0) {
		this->_5e6 = this->getSpritePriority(0);
		this->func_ov054_0216a44c();
		this->collider.link();
		return this->func_ov054_0216a284();
	}
	this->_5e6 = 0x20;
	this->_5d4 = this->position.y;
	this->func_ov054_0216a390();
	this->func_ov054_0216a21c();
	return 1;
}

bool Object242::func_ov054_0216a21c()
{
	func_ov000_020af30c(data_ov000_020cad40, (u16)((this->position.x - 0x8000) >> 12), (u16)-((this->position.y + 0x10000) >> 12), 0, 0);
	this->func_ov054_0216b2b0(&data_ov054_021726a4);
	return true;
}

s32 Object242::func_ov054_0216a284()
{
	if (this->_590 == 0) {
		if ((data_ov000_020ca2cc & data_0208af3c) != 0) {
			if (this->_58c == 0) {
				return 0;
			}
			this->_5ba = 2;
			this->func_ov054_0216b2b0(&data_ov054_02172684);
		} else {
			this->func_ov054_0216b2b0(&data_ov054_0217266c);
		}
	} else {
		if ((data_ov000_020ca2cc & !data_0208af3c) != 0) {
			if (this->_58c == 0) {
				return 0;
			}
			this->_5ba = 2;
			this->func_ov054_0216b2b0(&data_ov054_02172684);
		} else {
			this->func_ov054_0216b2b0(&data_ov054_0217266c);
		}
	}
	return 1;
}

void Object242::func_ov054_0216a390()
{
	this->scale.set(0x1000);
	this->_554.set(0x1000);
	this->_4bc.left = -0x8000;
	this->_4bc.top = 0x10000;
	this->_4bc.right = 0x8000;
	this->_4bc.bottom = 0;
	this->_4bc._10 = (void *)func_ov054_0216b7b8;
	this->_4bc._14 = (void *)func_ov054_0216b780;
	this->_4bc._18 = (void *)func_ov054_0216b8dc;
	this->collider.init(this, (Collider **)&this->_4bc, 0, 0, (u32)&this->_554);
	this->collider._60 = 0x100000;
	this->collider.link();
}

void Object242::func_ov054_0216a44c()
{
	this->scale.set(0x1000);
	this->centerOffset.x = 0;
	this->centerOffset.y = 0x8000;
	this->centerOffset.z = 0;
	this->_578 = 0x8000;
	this->activeCollider.init(this, data_ov054_0216c498, 0);
	this->hitbox.x = 0;
	this->hitbox.y = 0x8000;
	this->hitbox.halfWidth = 0x8000;
	this->hitbox.halfHeight = 0x8000;
	this->activeCollider.rect.x = this->hitbox.x;
	this->activeCollider.rect.y = this->hitbox.y;
	this->activeCollider.rect.halfWidth = this->hitbox.halfWidth;
	this->activeCollider.rect.halfHeight = this->hitbox.halfHeight;
	this->_554.set(0x1000);
	this->_4bc._10 = data_ov054_0216c450[this->_580];
	this->_4bc._14 = data_ov054_0216c448[this->_580];
	this->_4bc._18 = NULL;
	this->func_ov054_0216b1f4();
}

bool Object242::func_ov054_0216a510()
{
	if (this->step == 0) {
		this->step++;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->collisionMgr.func_ov000_020ab010(this, data_ov054_0216c460, NULL, NULL, 0);
	} else if (this->step != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->_580 == 0) {
			this->func_ov054_0216b19c();
		} else if (this->_580 == 1) {
			this->func_ov054_0216b16c();
		}
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
			this->func_ov054_0216b2b0(&data_ov054_0217266c);
		}
	}
	return true;
}

bool Object242::func_ov054_0216a5d4()
{
	if (this->step == 0) {
		this->velocity.y = -0x2000;
		this->step++;
		this->_5dd = 1;
	} else if (this->step != -1) {
		this->velocity.y += 0x480;
		if (this->velocity.y >= 0x2000) {
			this->velocity.y = 0x2000;
		}
		if (this->velocity.y < 0) {
			this->_5c4.x += 0xe0;
			if (this->_5c4.x >= 0x1480) {
				this->_5c4.x = 0x1480;
			}
		} else {
			this->_5c4.x -= 0xe0;
			if (this->_5c4.x <= 0x1000) {
				this->_5c4.x = 0x1000;
			}
		}
		this->_5c4.y = this->_5c4.x;
		this->applyVelocity();
		if (this->_5d4 <= this->position.y) {
			this->position.y = this->_5d4;
			this->_5c4.x = 0x1000;
			this->_5c4.y = 0x1000;
			this->func_ov054_0216a7ac();
		}
	}
	return true;
}

bool Object242::func_ov054_0216a6c0()
{
	if (this->step == 0) {
		this->velocity.y = 0x2000;
		this->step++;
		this->_5dd = 0;
	} else if (this->step != -1) {
		this->velocity.y -= 0x480;
		if (this->velocity.y <= -0x2000) {
			this->velocity.y = -0x2000;
		}
		if (this->velocity.y > 0) {
			this->_5c4.x += 0xe0;
			if (this->_5c4.x >= 0x1480) {
				this->_5c4.x = 0x1480;
			}
		} else {
			this->_5c4.x -= 0xe0;
			if (this->_5c4.x <= 0x1000) {
				this->_5c4.x = 0x1000;
			}
		}
		this->_5c4.y = this->_5c4.x;
		this->applyVelocity();
		if (this->_5d4 >= this->position.y) {
			this->position.y = this->_5d4;
			this->_5c4.x = 0x1000;
			this->_5c4.y = 0x1000;
			this->func_ov054_0216a7ac();
		}
	}
	return true;
}

void Object242::func_ov054_0216a7ac()
{
	if (this->_5c2 != 0) {
		this->func_ov054_0216b2b0(&data_ov054_021726a4);
		return;
	}
	func_ov000_020af30c(data_ov000_020cad40, (u16)((this->position.x - 0x8000) >> 12), (u16)-((this->position.y + 0x10000) >> 12), 1, 0);
	if (this->_5dd != 0) {
		this->position.y -= 0x10000;
	} else {
		this->position.y += 0x10000;
	}
	this->lastPosition.x = this->position.x;
	this->lastPosition.y = this->position.y;
	this->lastPosition.z = this->position.z;
	this->_5e6 = this->getSpritePriority(0);
	this->func_ov054_0216a890(0);
	this->_580 = 0;
	this->func_ov054_0216b2b0(&data_ov054_0217268c);
}

void Object242::func_ov054_0216a890(s32 offsetY)
{
	this->_5b6 = 0;
	if (this->_5dd != 0) {
		this->position.x -= 0x1000;
	}
	this->func_ov054_0216a44c();
	this->collider.link();
	Vec3_32 position(this->position.x, this->position.y + 0x8000 + offsetY, 0x200000);
	func_02022b64(0x76, &position);
	func_02022b64(0x77, &position);
	func_02022b64(0x78, &position);
	func_02012398(7, &this->position);
}

bool Object242::func_ov054_0216a944()
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		this->func_ov054_0216b350();
	}
	return true;
}

bool Object242::func_ov054_0216a980()
{
	if (this->step == 0) {
		this->step++;
		if (this->_5a4 != 0) {
			this->_5be = data_ov054_0216c46c[this->_5a4];
		} else {
			this->activeCollider.link();
			this->_5ba = 1;
			this->_5bc = 2;
			this->_5aa[0] = 0;
			this->_5aa[1] = 0;
			this->_5be = 0;
		}
	} else if (this->step == -1) {
		this->activeCollider.unlink();
		this->func_ov054_0216b1f4();
	} else {
		this->func_ov054_0216b128();
		if (this->_5be != 0) {
			this->_5be--;
		}
		if (this->_5be == 1) {
			this->activeCollider.link();
			this->_5ba = 1;
			this->_5bc = 2;
			this->_5aa[0] = 0;
			this->_5aa[1] = 0;
			this->_5be = 0;
		}
		if (this->_5be == 0) {
			this->func_ov054_0216b634();
			if (this->_5ae == 0) {
				if (this->_5bc != 0) {
					this->_5bc--;
				}
				if (this->_5bc == 0) {
					this->_5ba = 0;
				}
				if (this->_5ba == 0) {
					this->func_ov054_0216b2b0(&data_ov054_0217266c);
				}
			}
		}
	}
	return true;
}

bool Object242::func_ov054_0216aad8()
{
	if (this->step == 0) {
		this->step++;
		if (this->_59c != 0) {
			this->collisionMgr.func_ov000_020ab010(this, data_ov054_0216c460, NULL, NULL, 0);
		}
	} else if (this->step != -1) {
		this->func_ov054_0216b128();
		u8 event = ((u8 *)&this->_33c)[0];
		if (event != 0) {
			if (this->_590 == 0) {
				if ((this->_334 & data_0208af3c) == 0) {
					if (event != 0) {
						this->setTimedEvent((u8)this->_5b0, 0, 0, 0, 0);
					}
					this->func_ov054_0216b2b0(&data_ov054_02172674);
				}
			} else {
				if ((this->_334 & data_0208af3c) != 0) {
					if (event != 0) {
						this->setTimedEvent((u8)this->_5b0, 0, 1, 0, 0);
					}
					this->func_ov054_0216b2b0(&data_ov054_02172674);
				}
			}
		} else if (data_ov000_020cac8c == 0) {
			this->func_ov054_0216b2b0(&data_ov054_02172674);
		}
	}
	return true;
}

bool Object242::func_ov054_0216ac50()
{
	if (this->step == 0) {
		this->step++;
		this->visible = false;
		this->activeCollider.unlink();
		this->collider.unlink();
	} else if (this->step != -1) {
		if ((this->_334 & data_0208af3c) == 0) {
			this->destroy(true);
		}
	}
	return true;
}

bool Object242::func_ov054_0216ace0()
{
	if (this->step == 0) {
		this->step++;
		this->_2cc = 8;
	} else if (this->step != -1) {
		this->func_ov054_0216b128();
		if (this->_2cc == 0) {
			if (this->_588 != 0) {
				this->func_ov054_0216b2b0(&data_ov054_021726ac);
			} else {
				this->destroy(true);
			}
		}
	}
	return true;
}

bool Object242::func_ov054_0216ad58()
{
	if (this->step == 0) {
		this->step++;
		this->_5ba = 1;
		this->_5bc = 2;
		func_02012398(8, &this->position);
		if (this->_580 == 0) {
			this->_4bc.top = 0x4000;
		} else if (this->_580 == 1) {
			this->_4bc.bottom = 0xc000;
		}
		this->collider.init(this, (Collider **)&this->_4bc, 0, 0, (u32)&this->_554);
		this->_5b4 = 0;
	} else if (this->step != -1) {
		this->func_ov054_0216b128();
		if (this->_5bc != 0) {
			this->_5bc--;
		}
		if (this->_5bc == 0) {
			this->_5ba++;
			if (this->_5ba >= 2) {
				this->_5ba = 2;
			}
		}
		if (this->_5ba == 2) {
			u32 timed = 0;
			if (this->_588 == 0) {
				func_ov010_020cdb80(this->_56c.x, this->_56c.y, 1);
			}
			Vec3_32 position = this->position;
			if (this->_580 == 1) {
				position.y += 0x8000;
				func_02022b64(0xfe, &position);
				func_02022b64(0x100, &position);
			} else {
				position.y += 0x8000;
				func_02022b64(0xfd, &position);
				func_02022b64(0xff, &position);
			}
			if (this->_598 != 0) {
				data_ov000_020cac8c = this->_598;
				data_ov000_020cacec = this->_58c * 10;
				if (this->_58c == 0) {
					data_ov000_020cace4 = 0xffff;
				} else {
					timed = 1;
					data_ov000_020cace4 = 0;
				}
			}
			if (((u8 *)&this->_33c)[0] != 0) {
				if (this->_590 != 0) {
					this->setTimedEvent((u8)this->_5b0, (u8)this->_58c, 0, 0, this->_568);
				} else {
					this->setTimedEvent((u8)this->_5b0, (u8)this->_58c, 1, 0, this->_568);
				}
				if (this->_58c != 0) {
					timed = 1;
				}
			}
			if ((data_02085abc & 0x40) != 0) {
				timed = 0;
			}
			if (timed) {
				func_02011dc4(0x12);
			}
			if (this->_58c == 0) {
				this->func_ov054_0216b2b0(&data_ov054_02172664);
			} else if (this->_588 == 0) {
				this->func_ov054_0216b2b0(&data_ov054_02172664);
			} else {
				this->func_ov054_0216b2b0(&data_ov054_02172684);
			}
		}
	}
	return true;
}

bool Object242::func_ov054_0216b058()
{
	if (this->step == 0) {
		this->step++;
		if (this->_59c != 0) {
			this->accelV = -0x300;
			this->velocity.x = 0;
			this->velocity.y = 0;
			this->collisionMgr.func_ov000_020ab010(this, data_ov054_0216c460, NULL, NULL, 0);
		}
	} else if (this->step != -1) {
		if (this->_580 == 0) {
			this->func_ov054_0216b19c();
			if (this->_59c != 0) {
				this->updateVerticalVelocity();
				this->func_ov000_0209c85c();
				if (this->collisionMgr.func_ov000_020a917c()) {
					this->velocity.y = 0;
				}
			}
		} else if (this->_580 == 1) {
			this->func_ov054_0216b16c();
		}
	}
	return true;
}

void Object242::func_ov054_0216b128()
{
	if (this->_580 == 0 && this->_59c != 0) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
	}
}

void Object242::func_ov054_0216b16c()
{
	if (this->_5b2 != 0) {
		this->func_ov054_0216b2b0(&data_ov054_0217267c);
	}
}

void Object242::func_ov054_0216b19c()
{
	if (this->_5b2 != 0) {
		this->_5b4++;
		if (this->_5b4 >= 2) {
			this->func_ov054_0216b2b0(&data_ov054_0217267c);
		}
	} else {
		this->_5b4 = 0;
	}
}

void Object242::func_ov054_0216b1f4()
{
	this->_4bc.left = -0x8000;
	this->_4bc.right = 0x8000;
	this->_4bc.top = 0x10000;
	this->_4bc.bottom = 0;
	this->collider.init(this, (Collider **)&this->_4bc, 0, 0, (u32)&this->_554);
	this->collider.link();
}

void Object242::func_ov054_0216b268()
{
	if (this->state == NULL) {
		this->func_ov054_0216b2b0(&data_ov054_0217266c);
	}
	(this->*(*this->state))();
}

bool Object242::func_ov054_0216b2b0(StateFunc *state)
{
	if (this->state != state) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*(*this->state))();
		}
		this->state = state;
		this->step = 0;
		(this->*(*this->state))();
	}
	return true;
}

void Object242::_21()
{
	if (this->_59c != 0) {
		this->velocity.y = 0x2000;
	}
}

void Object242::func_ov054_0216b350()
{
	s32 direction = 0;
	s8 player = -1;
	this->_5c2 = 0;
	if (this->_5da[0] != -1) {
		player = this->_5da[0];
		direction = 1;
	}
	if (this->_5da[1] != -1) {
		player = this->_5da[1];
		direction = 1;
	}
	if (this->_5d8[0] != -1) {
		player = this->_5d8[0];
		direction = 2;
	}
	if (this->_5d8[1] != -1) {
		player = this->_5d8[1];
		direction = 2;
	}
	if (this->_5e2[0] != -1) {
		player = this->_5e2[0];
		direction = 1;
	}
	if (this->_5e2[1] != -1) {
		player = this->_5e2[1];
		direction = 1;
	}
	u32 flags = this->collider._64;
	if ((flags & 0x1000000) != 0) {
		if (direction == 1) {
			if (this->_5d0 != 0) {
				this->_5c2 = 1;
			}
			this->func_ov054_0216b2b0(&data_ov054_0217269c);
		} else if (direction == 2) {
			if (this->_5d0 != 0) {
				this->_5c2 = 1;
			}
			this->func_ov054_0216b2b0(&data_ov054_02172694);
		}
	} else if ((flags & 0x10000000) != 0 || (flags & 0x20000000) != 0) {
		if (this->_5d0 != 0) {
			if (direction == 1) {
				this->_580 = 1;
				this->rotation.z = -0x8000;
				this->_5b8 = 4;
				this->func_ov054_0216a890(0x8000);
				this->func_ov054_0216b2b0(&data_ov054_0217266c);
				Vec3_32 position = this->position;
				position.y += 0x4000;
				if ((this->collider._64 & 0x20000000) != 0) {
					this->collider.unlink();
				} else {
					func_ov010_020e653c(0x16, &position, 0, 0, player, 2);
				}
			} else if (direction == 2) {
				this->_580 = 0;
				this->rotation.z = 0;
				this->_5b8 = 4;
				this->func_ov054_0216a890(0);
				this->func_ov054_0216b2b0(&data_ov054_0217266c);
				if ((this->collider._64 & 0x20000000) != 0) {
					this->collider.unlink();
				} else {
					func_ov010_020e653c(0x16, &this->position, 0, 0, player, 3);
				}
			}
		} else {
			if (direction == 1) {
				this->func_ov054_0216b2b0(&data_ov054_0217269c);
				if ((this->collider._64 & 0x20000000) != 0) {
					this->collider.unlink();
				}
			} else if (direction == 2) {
				this->func_ov054_0216b2b0(&data_ov054_02172694);
				if ((this->collider._64 & 0x20000000) != 0) {
					this->collider.unlink();
				}
			}
		}
	}
}

void Object242::func_ov054_0216b634()
{
	if (this->_5d8[0] != -1 && this->_5aa[0] != 0) {
		((PlayerBase *)Game::getPlayer(this->_5d8[0]))->func_ov011_0212beb8(0x6000, 0, 1, 1, 0);
	}
	if (this->_5d8[1] != -1 && this->_5aa[1] != 0) {
		((PlayerBase *)Game::getPlayer(this->_5d8[1]))->func_ov011_0212beb8(0x6000, 0, 1, 1, 0);
	}
}

void Object242::func_ov054_0216b6c8(ActiveCollider *collider, ActiveCollider *other)
{
	StageEntity *entity = (StageEntity *)other->owner;
	Object242 *self = (Object242 *)collider->owner;
	if (entity->actorType == 1) {
		s8 player = entity->linked_player;
		if (self->_5aa[player] != 0) {
			return;
		}
		if (self->_580 != 1) {
			self->_5aa[player] = 1;
			self->_5ae = 1;
			return;
		}
		self->_5aa[player] = 1;
		entity->velocity.y = -0x3000;
	} else if (entity->actorType == 2) {
		if (entity->object_id == 76) {
			return;
		}
		if (entity->object_id == 75) {
			return;
		}
		if (entity->object_id == 28) {
			return;
		}
		if (entity->object_id == 29) {
			return;
		}
		if (entity->object_id == 30) {
			return;
		}
		if (self->_580 == 1) {
			entity->velocity.y = -0x2000;
		} else {
			entity->velocity.y = 0x2000;
		}
	}
}

void Object242::func_ov054_0216b780(Object242 *self, StageEntity *entity)
{
	bool isPlayer = entity->actorType == 1;
	if (!isPlayer) {
		return;
	}
	s8 player = entity->linked_player;
	self->_5da[player] = player;
	self->_5e0 = 1;
	self->_5e1 = 1;
}

void Object242::func_ov054_0216b7b8(Object242 *self, StageEntity *entity)
{
	bool isPlayer = entity->actorType == 1;
	if (isPlayer) {
		s8 player = entity->linked_player;
		self->_5d8[player] = player;
		if ((((PlayerBase *)entity)->_778 & 0x800000) != 0) {
			self->_5e1 = 2;
		}
	}
	bool isEntity = entity->actorType == 2;
	if (!isEntity || entity->_340 == 5 || self->_5e0 == 0) {
		return;
	}
	u16 flags = entity->_2c6;
	if ((flags & 1) != 0) {
		entity->_2c6 = flags & ~1;
		u8 combo = self->_3dd;
		if (entity->_3de != 2) {
			if (entity->_3de == 0) {
				self->func_ov000_0209ab90(combo, 0, 0x18000, 0);
			} else {
				self->func_ov000_0209aa04(combo, 0, 0x18000, 0);
			}
		}
		if (combo < 8) {
			combo++;
		}
		self->_3dd = combo;
	}
	entity->collisionType |= 0x80;
	entity->_3e2 = (u32)((entity->position.x - self->position.x) & 0x80000000) >> 31;
}

void Object242::func_ov054_0216b8dc(Object242 *self, StageEntity *entity)
{
	s8 player = entity->linked_player;
	bool isPlayer = entity->actorType == 1;
	if (isPlayer) {
		self->_5e2[player] = player;
	}
	bool isEntity = entity->actorType == 2;
	if (isEntity) {
		self->_5e2[player] = player;
	}
}

void Object242::func_ov054_0216b920(Object242 *self, StageEntity *entity)
{
	bool isPlayer = entity->actorType == 1;
	if (!isPlayer || self->_5b8 != 0) {
		return;
	}
	s8 player = entity->linked_player;
	self->_5d8[player] = player;
	self->_5b2 = 1;
	if (self->_580 == 1) {
		entity->velocity.y = -0x2000;
	}
}
