#include "Object62.hpp"

extern void (Object62::*data_ov054_02171780)();

bool Object62::loadResources()
{
	return true;
}

void Object62::func_ov054_02157934()
{
	if (this->_418 == NULL) {
		this->func_ov054_0215797c(&data_ov054_02171780);
	}
	(this->**_418)();
}

bool Object62::func_ov054_0215797c(void (Object62::**arg0)())
{
	if (this->_418 != arg0) {
		if (this->_418 != NULL) {
			this->_42a = -1;
			(this->**_418)();
		}
		this->_418 = arg0;
		this->_42a = 0;
		(this->**_418)();
	}
	return true;
}

void *Object62::create()
{
	return new Object62();
}

void (Object62::*data_ov054_02171780)() = &Object62::func_ov054_02157580;
void (Object62::*data_ov054_02171778)() = &Object62::func_ov054_021573f0;

// 0x0216d60c
ActorProfile Object62_Profile = { Object62::create, 62, 76, Object62::loadResources };
