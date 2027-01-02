#include "ExceptionHandler.hpp"
#include "base_types.hpp"
#include "system/app.hpp"

// Position on the debug screen
struct DebugText {
	u16 _0;
	u16 color; // palette bits added to each character
};

struct DebugContext {
	u32 registers[0x19];
	u32 _64;
	u32 _68;
};

struct DebugThread {
	u8 _pad0[0x68];
	DebugThread *next; // 0x68
	u32 id; // 0x6c
	u8 _pad1[0x20];
	u32 stackTop; // 0x90
	u32 stackBottom; // 0x94
	u32 _98; // 0x98
};

struct DebugThreadInfo {
	u32 _0;
	DebugThread *current;
	DebugThread *list;
};

struct DebugSceneInfo {
	u8 _pad0[0xc];
	u16 id; // 0xc
};

struct DebugSceneNode {
	u8 _pad0[0x8];
	DebugSceneInfo *scene; // 0x8
};

typedef char *va_list_t;

void *_data_0208b72c;
void *_data_0208b730;

u32 Nitro_GetCpsrM();
void Heap_dump(void *);

namespace Nitro_ {
	u32 func_02063af0(u16 *, u32, u32);
}

namespace Nitro {
	u32 __GetCpsrM();
	BOOL _IsCardEjected();
	u32 func_02063ed8();
	u32 func_02064f6c(DebugThread *);
	u32 func_0206621c();
	void func_02066edc(u32, void *, u32);
	void func_020643d4(char *, u32, const char *, va_list_t);
}

namespace ProcessManager {
	u32 getProcessListame(u32);
	extern s32 CurrentTask;
}

extern "C" {
	void func_02005e68();
	void func_02005ea8(u32, void *, u32);
	void showExceptionHandler();
	void showExceptionHandlerSub();
	void func_0200626c(u16 *, u32, u32);
	BOOL func_02006300(u32, u32);
	void func_02006370(DebugText *, u16 *, const char *, ...);
	void func_020063ac(DebugText *, u16 *, const char *);
	void func_020063c4(u16 *, u16, const char *, va_list_t);
	void func_020063f8(u16 *, u16, const s8 *);
	void func_02006438(u16 *, u16, s8);
	void *G2_GetBG1ScrPtr();
	extern u8 data_02039218[];
	extern u16 data_02039838[];
	extern u16 *data_020859e8;
	extern u16 *data_020859ec;
	extern u32 data_020859e4;
	extern u32 data_020859f0;
	extern u32 data_020859f4;
	extern DebugContext *data_020859f8;
	extern char *data_020859fc;
	extern u32 data_02085a00;
	extern char data_02088bb4[];
	extern u8 data_0208fae8;
	extern u16 data_0208faf0;
	extern DebugSceneNode *data_0208fb08;
	extern DebugThreadInfo data_020942b4;
	extern volatile u32 data_02094510;
	extern u8 data_027e0000[];
}

// Three characters per register
static const char registerNames[] = "CPSR00R01R02R03R04R05R06R07R08R09R10R11R12SP LR PC4SPs";

void func_02006438(u16 *dest, u16 color, s8 character)
{
	*dest = color + character;
}

void func_020063f8(u16 *dest, u16 color, const s8 *text)
{
	for (; *text != 0; dest++) {
		func_02006438(dest, color, *text++);
	}
}

void func_020063c4(u16 *dest, u16 color, const char *format, va_list_t args)
{
	char buffer[0x81];
	Nitro::func_020643d4(buffer, sizeof(buffer), format, args);
	func_020063f8(dest, color, (s8 *)buffer);
}

void func_020063ac(DebugText *text, u16 *dest, const char *string)
{
	func_020063f8(dest, text->color, (const s8 *)string);
}

void func_02006370(DebugText *text, u16 *dest, const char *format, ...)
{
	va_list_t args = (va_list_t)(((u32)&format & ~3) + 4);
	func_020063c4(dest, text->color, format, args);
}

// Whether the range is entirely in main memory or in the data TCM
BOOL func_02006300(u32 start, u32 size)
{
	u32 end = start + size;
	u32 tcmStart = Nitro::func_0206621c();
	u32 tcmEnd = tcmStart + 0x4000;
	u32 limit;
	if (data_02094510 != 0) {
		limit = (u32)data_027e0000;
	} else {
		limit = 0x23ff000;
	}
	if ((start >= 0x2000000 && end <= limit) || (tcmStart <= start && end <= tcmEnd)) {
		return TRUE;
	}
	return FALSE;
}

void func_0200626c(u16 *dest, u32 address, u32 size)
{
	DebugText text;
	u16 color = 0xd000;
	text._0 = 0xd000;
	text.color = 0xd000;
	size &= ~3;
	u32 *word = (u32 *)(address & ~3);
	u32 end = address + size;
	while ((u32)word < end) {
		if (!func_02006300((u32)word, 4)) {
			return;
		}
		text.color = color;
		func_02006370(&text, dest, "%08x", *word);
		dest += 8;
		color ^= 0x3000;
		word++;
	}
}

void showExceptionHandlerSub()
{
	DebugText text;
	text._0 = 0xd000;
	text.color = 0xd000;
	u16 *screen = data_020859e8;
	u32 stack;
	if (data_020859f8 != NULL) {
		stack = data_020859f8->registers[14];
	} else {
		stack = data_020859f0;
	}
	func_02006370(&text, screen + 0x20, "SP = %08X", stack);
	if (func_02006300(stack, 4)) {
		func_0200626c(screen + 0x40, stack, 0x160);
	}
}

void showExceptionHandler()
{
	u16 *screen = data_020859ec;
	DebugText text;
	text._0 = 0xd000;
	text.color = 0xd000;
	func_020063ac(&text, screen, data_02088bb4);
	if (Nitro::_IsCardEjected()) {
		func_020063ac(&text, screen + 0x144, "GAME CARD is pulled out");
		return;
	}
	s32 task = ProcessManager::CurrentTask;
	if (task != 0 && task < 6) {
		func_02006370(&text, screen + 0xc0, "LoopProc %1u:%s", task, ProcessManager::getProcessListame(task));
	}
	u32 sceneID = 0xffff;
	if (data_0208fb08 != NULL) {
		DebugSceneInfo *scene = data_0208fb08->scene;
		if (scene != NULL) {
			sceneID = scene->id;
		}
	} else {
		sceneID = data_0208faf0;
	}
	if (sceneID != 0xffff) {
		func_02006370(&text, screen + 0xe0, "ProfName[%d]Step[%u]", sceneID, data_0208fae8);
	}
	if (data_020859f8 != NULL) {
		u32 *registers = data_020859f8->registers;
		for (int i = 0; (u32)i < 18; i++) {
			func_02006370(&text, screen + (i + 2) * 0x20 + 0x14, "%.3s:%08X", &registerNames[i * 3], registers[i]);
		}
		u32 *status = &data_020859f8->_64;
		func_02006370(&text, screen + 0x294, "SPSR%08X", status[0]);
		func_02006370(&text, screen + 0x2b4, "CP15%08X", status[1]);
	} else {
		func_02006370(&text, screen + 0x214, "SP  %08X", data_020859f0);
		func_02006370(&text, screen + 0x254, "PC4 %08X", data_020859e4);
	}
	if (data_020859f4 != 0) {
		func_02006370(&text, screen + 0x240, "%s:%u", data_020859f4, data_02085a00);
		func_020063ac(&text, screen + 0x260, data_020859fc);
	}
	u32 mode = Nitro::__GetCpsrM();
	DebugThread *thread = data_020942b4.current;
	func_02006370(&text, screen + 0x40, "ID:%u mode:%02x", thread->id, mode);
	func_02006370(&text, screen + 0x60, "S:%08x-%08x", thread->stackTop, thread->stackBottom);
	u32 overflow = Nitro::func_02063ed8();
	if (overflow != 0) {
		func_02006370(&text, screen + 0x80, "IrqStkErr%u", overflow);
		return;
	}
	overflow = 0;
	thread = data_020942b4.list;
	while (thread != NULL) {
		overflow = Nitro::func_02064f6c(thread);
		if (overflow != 0) {
			break;
		}
		thread = thread->next;
	}
	if (thread != NULL) {
		func_02006370(&text, screen + 0x80, "StkErr%u:%u:%x", overflow, thread->id, thread->_98);
	}
}

#pragma thumb on
void func_02005ea8(u32 value, void *dest, u32 size)
{
	Nitro::func_02066edc(value, dest, size);
}
#pragma thumb off

void func_02005e68()
{
	u16 *subScreen = data_020859e8;
	func_02005ea8(0x7f007f, data_020859ec, 0x800);
	func_02005ea8(0x7f007f, subScreen, 0x800);
}

void setupGraphicsForDebugScreen2()
{
	App::resetGpu();
	REG_POWER_CNT |= 1;
	G2_BlendNone();
	G2S_BlendNone();
	Nitro::func_02061ac4(0x40);
	Nitro::func_020613c8(0x80);
	GX_SetVisiblePlane(0x2);
	GXS_SetVisiblePlane(0x2);
	G2_SetBG1Control(0, 8, 0, 0, 0);
	G2S_SetBG1Control(0, 8, 0, 0, 0);
	Nitro::func_02067258(data_02039218, (u8 *)Nitro::func_02061fa4() + 0x400);
	Nitro::func_02067258(data_02039218, (u8 *)Nitro::func_02061f84() + 0x400);
	Nitro_::func_02063af0(data_02039838, 0x1a0, 0x60);
	Nitro::func_02063a88((u32)data_02039838, 0x1a0, 0x60);
	*(vu16 *)0x5000000 = 0x7c00;
	*(vu16 *)0x5000018 = 0x7c00;
	*(vu16 *)0x5000400 = 0x7c00;
	*(vu16 *)0x5000418 = 0x7c00;
	data_020859ec = (u16 *)G2_GetBG1ScrPtr();
	data_020859e8 = (u16 *)Nitro::func_02062244();
	func_02005e68();
	Nitro::EnableDisplay();
	REG_DISPCNT_SUB |= 0x10000;
}

void DebugScreenWaitForVblank()
{
	while ((s32)REG_VCOUNT >= 0xc0) {
	}
	while ((s32)REG_VCOUNT < 0xc0) {
	}
}

u8 ExceptionHandlerState;
u32 ExceptionHandlerKeys;
void func_02005b34()
{
	u8 newState = ExceptionHandlerState;
	u32 keys = PAD_Read() & 0x3FF;
	u32 keysPressed = ExceptionHandlerKeys ^ keys;
	ExceptionHandlerKeys = keys;
	u32 unknown = keys & keysPressed;
	switch (newState) {
	case 0: // Wait for L + R + LEFT + A
		if (unknown & 0x2000) { // If device is folded?
			newState = 5;
		}

		if (keys == (PAD_BUTTON_L | PAD_BUTTON_R | PAD_KEY_LEFT | PAD_BUTTON_A)) {
			newState += 1;
		}
		break;
	case 1: // Wait for release
		if (keys == 0x0) {
			newState += 1;
		}
		break;
	case 2: // Wait for Down + B
		if ((keys & ~(PAD_KEY_DOWN | PAD_BUTTON_B)) != 0) {
			newState = 0;
		} else {
			if (keys == (PAD_KEY_DOWN | PAD_BUTTON_B)) {
				newState += 1;
			}
		}
		break;
	case 3: // Wait for release
		if (keys == 0x0) {
			newState += 1;
		}
		break;
	case 4: // Wait for Start + Select
		if ((keys & ~(PAD_BUTTON_START | PAD_BUTTON_SELECT)) != 0) {
			newState = 0;
		} else if (keys == (PAD_BUTTON_START | PAD_BUTTON_SELECT)) {
			newState += 1;
		}
		break;
	case 5: // Setup the debug screen
		setupGraphicsForDebugScreen2();
		showExceptionHandler();
		newState += 1;
	case 6: // Loop the debug screen
		showExceptionHandler();
		showExceptionHandlerSub();
		if (keys & PAD_BUTTON_SELECT ) {
			if ((unknown & PAD_BUTTON_A ) && (keys & PAD_BUTTON_SELECT)) {
				if (Nitro_GetCpsrM() == 0x1F) {
					Heap* a = (Heap*)_data_0208b730;
					Heap* c = (Heap*)_data_0208b72c;
					Heap* b = Memory_gameHeap;
					if (keys & PAD_KEY_LEFT) {
                        Heap_dump(a);
					} else if (keys & PAD_KEY_RIGHT) {
						Heap_dump(b);
					} else if (keys & PAD_KEY_UP) {
						Heap_dump(c);
					}
				}
			}
		}
	}
	DebugScreenWaitForVblank();
	ExceptionHandlerState = newState;
}

void ExceptionHandlerLoop()
{
	OS_DisableIrq();
	while (true) {
		func_02005b34();
	}
}
