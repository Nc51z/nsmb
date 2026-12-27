#include "Object363.hpp"
#include "Object362.hpp"

void *Object363::create()
{
	return new Object362();
}

// 0x02118e0c
ObjectProfile Object363_Profile = { Object363::create, 363, 363 };
