#include "MGScene.hpp"

void func_0200e944(u32, u32, u32);

#pragma thumb on

MGScene::MGScene()
{
	this->skipFlags |= 1;
	this->skipFlags |= 4;
}

bool MGScene::preCreate()
{
	return true;
}

void MGScene::postCreate(u32 state)
{
	func_0200e944(this->_5c, this->_60, 0);
	Object::postCreate(state);
}

bool MGScene::preDestroy()
{
}
void MGScene::postDestroy(u32)
{
}
bool MGScene::preUpdate()
{
}
void MGScene::postUpdate(u32 state)
{
	Base::postUpdate(state);
}
bool MGScene::preRender()
{
}
void MGScene::postRender(u32 state)
{
	Base::postRender(state);
}

#pragma thumb off
