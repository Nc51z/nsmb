#include "vblank.hpp"

extern "C" s32 data_0203996c; // frame length

extern "C" u8 data_027e0000[];
extern "C" void func_02023c54();
extern "C" void func_02023c78();

namespace Nitro {
	void func_01ffa5d8();
	void func_01ffa600();
}

namespace System {

#pragma section autobss_3 begin
	s32 minigamesVBlankCounter;
	IrqFunction userVBlankFunction;
	ThreadQueue gameThreadQueue;
	ThreadQueue systemThreadQueue;
	VBlankBGInfo subBGInfo;
#pragma section autobss_3 end

	void setupGameVBlank() {
		userVBlankFunction = NULL;
		systemThreadQueue.head = systemThreadQueue.tail = NULL;
		gameThreadQueue.head = gameThreadQueue.tail = NULL;
		Nitro::OS_SetIrqFunction(1, gameVBlankHandler);
		statesInitialized = true;
	}

	void switchToGameVBlank() {
		Nitro::func_01ffa5d8();
		Nitro::OS_SetIrqFunction(1, gameVBlankHandler);
		Nitro::func_01ffa600();
	}

	void switchToStageVBlank() {
		Nitro::func_01ffa5d8();
		Nitro::OS_SetIrqFunction(1, stageVBlankHandler);
		Nitro::func_01ffa600();
	}

	void switchToTitleScreenVBlank() {
		Nitro::func_01ffa5d8();
		Nitro::OS_SetIrqFunction(1, titleScreenVBlankHandler);
		Nitro::func_01ffa600();
	}

	void minigamesVBlankHandler() {
		minigamesVBlankCounter++;
		if (minigamesVBlankCounter >= data_0203996c && waitingForVBlank) {
			Nitro::OS_WakeupThread(&gameThreadQueue);
			minigamesVBlankCounter = 0;
			func_02023c78();
		}
		Nitro::OS_WakeupThread(&systemThreadQueue);
		*(u32 *)((u32)data_027e0000 + 0x3ff8) |= 1;
		func_02023c54();
	}

	void setupMinigamesVBlank() {
		userVBlankFunction = NULL;
		systemThreadQueue.head = systemThreadQueue.tail = NULL;
		gameThreadQueue.head = gameThreadQueue.tail = NULL;
		Nitro::OS_SetIrqFunction(1, minigamesVBlankHandler);
		statesInitialized = true;
	}

	void setMinigamesVBlankCounter(s32 value) {
		minigamesVBlankCounter = value;
	}

	void sleepSystemThread() {
		Nitro::_MultiThread::Sleep(&systemThreadQueue);
	}

	void sleepGameThread() {
		Nitro::_MultiThread::Sleep(&gameThreadQueue);
	}

	void waitForVBlank() {
		waitingForVBlank = true;
		Nitro::OS_EnableIrqMask(1);
		sleepGameThread();
		waitingForVBlank = false;
		if (userVBlankFunction != NULL) {
			userVBlankFunction();
		}
	}

	void setUserVBlankHandler(IrqFunction handler) {
		userVBlankFunction = handler;
	}

	void removeUserVBlankHandler() {
		userVBlankFunction = NULL;
	}

	void uploadSubBGState(VBlankBGInfo& info) {
		if (info.dirty[0]) {
			REG_BG0OFS_SUB = (info.x[0] & 0x1ff) | ((info.y[0] << 0x10) & 0x1ff0000);
			info.dirty[0] = 0;
		}
		if (info.dirty[1]) {
			REG_BG1OFS_SUB = (info.x[1] & 0x1ff) | ((info.y[1] << 0x10) & 0x1ff0000);
			info.dirty[1] = 0;
		}
		if (info.dirty[2]) {
			REG_BG2OFS_SUB = (info.x[2] & 0x1ff) | ((info.y[2] << 0x10) & 0x1ff0000);
			info.dirty[2] = 0;
		}
		if (info.dirty[3]) {
			REG_BG3OFS_SUB = (info.x[3] & 0x1ff) | ((info.y[3] << 0x10) & 0x1ff0000);
			info.dirty[3] = 0;
		}
	}

	void subEngineVBlankHandler() {
		uploadSubBGState(subBGInfo);
	}

	void setupSubBGVBlank() {
		Nitro::func_02066fe8(subBGInfo.x, 0, sizeof(subBGInfo.x));
		Nitro::func_02066fe8(subBGInfo.y, 0, sizeof(subBGInfo.y));
		Nitro::func_02066fe8(subBGInfo.dirty, 0, sizeof(subBGInfo.dirty));
		setUserVBlankHandler(subEngineVBlankHandler);
	}

	void resetSubBGVBlank() {
		if (userVBlankFunction == subEngineVBlankHandler) {
			removeUserVBlankHandler();
		}
	}

	void setSubBGPosition(u32 bg, s32 x, s32 y) {
		subBGInfo.x[bg] = x;
		subBGInfo.y[bg] = y;
		subBGInfo.dirty[bg] = true;
	}

}