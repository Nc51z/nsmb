#include "Object39.hpp"

void Object39::pendingDestroy()
{
}

bool Object39::func_ov066_021779e4()
{
	this->_5d4 -= 0x5c;
	if (this->_5d4 < 0x2280) {
		if ((this->_5da & 2) != 0) {
			this->visible = 1;
		} else {
			this->visible = 0;
		}
		this->_5da++;
		if (this->_5d4 <= 0) {
			return true;
		}
	}
	return false;
}

void Object39::func_ov066_02177a40()
{
	this->modelAnm[1].init(2, 0x40000000, 0x800, 0);
	this->_5e0 |= 2;
	this->_5b4.x = this->position.x;
	this->_5b4.y = this->position.y;
	this->_5b4.z = this->position.z;
	this->_5c4.x = this->rotation.x;
	this->_5c4.y = this->rotation.y;
	this->_5c4.z = this->rotation.z;
	this->_5d0 = 0x1000;
	this->activeCollider.unlink();
}

void Object39::onStomped()
{
	this->func_ov066_02177a40();
	this->_3e4 = 1;
	this->_5e1 |= 1;
	this->_5e0 |= 1;
	func_02022b64(0xca, &this->position);
}

void Object39::_21()
{
	func_02012398(0x70, &this->position);
	this->direction = this->_3e2;
	this->func_ov066_02177a40();
	this->_3e4 = 1;
	this->_5e1 |= 1;
	this->_5e0 |= 1;
	func_02022b64(0xca, &this->position);
}

void *Object39::create()
{
	return new Object39();
}

// 0x02178af0
ActorProfile Object39_Profile = { Object39::create, 39, 53, NULL /* TODO: 0x021787ac */ };
