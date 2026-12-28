#include "exception.hpp"

extern "C" {
	void func_02004598();
	void func_020045cc();
	void func_020045f8(Exception::Context *);
	void func_02004664(u32, u32);
	void WaitByLoop(u32);
	extern bool data_020858a0;
	extern Exception::Context *data_020859f8;
}

void ExceptionHandlerLoop();

namespace Nitro {
	void Terminate();
	void func_01ffa5c4();
	void func_01ffa6ac();
	BOOL func_020689fc(u32, u32, BOOL);
}

void Exception::userExceptionHandler(Context *context, void *arg)
{
	data_020859f8 = context;
	ExceptionHandlerLoop();
}

// Notify the other processor, retrying until the message goes through
void func_02004664(u32 data, u32 delay)
{
	while (Nitro::func_020689fc(0xe, data, FALSE) != 0) {
		WaitByLoop(delay);
	}
}

void func_020045f8(Exception::Context *context)
{
	Nitro::func_01ffa5c4();
	func_02004664(1, 1);
	if (!data_020858a0) {
		data_020858a0 = true;
		Exception::invokeHandler(context);
	}
	while (data_020858a0) {
		Nitro::func_01ffa5c4();
		Nitro::func_01ffa6ac();
	}
}

void Nitro::Terminate()
{
	func_02004598();
}

// Exception::terminateCaught
void func_020045cc()
{
	data_020858a0 = true;
	func_020045f8(NULL);
}
