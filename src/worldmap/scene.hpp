#pragma once
#include "../Scenes/Scene.hpp"
#include "../Bases/UnkTypes.hpp"
#include "../AAA.hpp"

namespace WM {

	// For save data
	enum WorldState {
		WS_Visited        = 0x40,
		WS_Completed      = 0x80, // maybe?
		WS_ArrowToadHouse = 0x1000,
	};

	enum NodeState {
		NS_StarCoin1     = 0x1,
		NS_StarCoin2     = 0x2,
		NS_StarCoin3     = 0x4,
		NS_ToadHouseType = 0x3,
		NS_StandardExit  = 0x10,
		NS_ToadHouseDone = 0x20,
		NS_LevelDone     = 0x40,
		NS_Completed     = 0x80,
	};

	enum PathState {
		PS_Unk40    = 0x40, // actually unlocked?
		PS_Unlocked = 0x80,
	};


	enum NodeLinkFlag {
		LF_Direction = 0x3,
		LF_Pipe      = 0x10, // maybe?
		LF_Reverse   = 0x40, // maybe?
	};

	struct NodeLink {
		u8 node;
		u8 path;
		u16 flag;
	};

	enum NodeType {
		NT_Arrow,
		NT_1,
		NT_2,
		NT_3,
		NT_4,
		NT_5,
		NT_6,
		NT_7,
		NT_8,
		NT_A,
		NT_B,
		NT_C,
		NT_GhostHouse,
		NT_Tower,
		NT_Castle,
		NT_Pipe,
		NT_Cannon,
		NT_ToadHouseRed,
		NT_ToadHouseGreen,
		NT_ToadHouseYellow,
		NT_Fork,
		NT_Tower2,
		NT_FinalCastle,
		NT_ToadHousePurple,
		NT_MAX
	};

	enum NodeFlag {
		NF_StarCoins   = 0x1,
		NF_Tower       = 0x2,
		NF_Castle      = 0x4,
		NF_Course      = 0x8,
		NF_Final       = 0x10,
		NF_Tower2      = 0x20,
		NF_FinalCastle = 0x40,
		NF_W8Castle    = 0x80,
		NF_Fork        = 0x100,
	};

	struct Node {
		NodeLink* links;
		u16 areaID;
		u8 unk6;
		u8 type;
		u16 flag;
		u16 unkA;
	};
	NTR_SIZE_GUARD(Node, 0xC);

	enum PathFlag {
		PF_Unk1 = 0x1,
		PF_Sign = 0x2,
		PF_Pipe = 0x4,
	};

	struct Path {
		u8 animID;
		u8 price;
		u8 flag;
		u8 unk3;
	};
	NTR_SIZE_GUARD(Path, 0x4);

	enum EntityType {
		ET_HammerBro,
		ET_FlyingBlock,
		ET_MAX,
		ET_Invalid = -1
	};

	struct Entity {
		u8 node;
		u8 type;
	};
	NTR_SIZE_GUARD(Entity, 0x2);

	struct Point {
		u8 paths[2][4]; // Paths opened by each exit
		u16 links[2];   // Link followed after each exit
		fx32 x;
		fx32 y;
		fx32 z;
	};
	NTR_SIZE_GUARD(Point, 0x18);

	struct Sign {
		u32 path;
		fx32 x;
		fx32 y;
		fx32 z;
	};
	NTR_SIZE_GUARD(Sign, 0x10);

	struct ToadHouse {
		u32 node;
		fx32 x;
		fx32 y;
		fx32 z;
	};
	NTR_SIZE_GUARD(ToadHouse, 0x10);

	struct Fort {
		u32 node;
		fx32 x;
		fx32 y;
		fx32 z;
	};
	NTR_SIZE_GUARD(Fort, 0x10);

	enum AnimFlag {
		AF_ModelType    = 0x3,
		AF_PeachSfxJump = 0x4,  // maybe?
		AF_Reverse      = 0x10, // maybe?
		AF_PeachSfxHelp = 0x20, // maybe?
	};

	struct Anim { // FortTransit in ghidra
		u8 path;
		u8 flag;
	};
	NTR_SIZE_GUARD(Anim, 0x2);



	struct World {
		Node* nodes;
		Path* paths;
		Entity* entities;
		Point* points;
		Sign* signs;
		void* unk14;
		ToadHouse* toadHouses;
		Anim** anims;
		u16 nodeCount;
		u16 pathCount;
		u16 flag;
		u16 unk26;
	};


	extern World worlds[8];
	extern Node* wxNodes;
	extern Path* wxPaths;
	extern Entity* wxEntities;
	extern Point* wxPoints;
	extern Sign* wxSigns;
	extern Fort* wxUnk14; // Towers and castles
	extern ToadHouse* wxToadHouses;
	extern Anim** wxAnims;
	extern u32 wxNodeCount;
	extern s32 wxPathCount; // u32->s32 (some for loops did not match with u32)

	enum State {
		ST_PlayerMove = 0x20,
		ST_EntityMove = 0x40,
		ST_CourseLeft = 0x80,
	};

	extern u32 state;

	extern u16 entityPlttOfsTbl[ET_MAX];

}

namespace WM {
	static inline u8 getNodeState(u32 world, u8 node, u8 mask) { return save.game.nodeStates[world][node] & mask; }
	static inline u8 getPathState(u32 world, u8 path, u8 mask) { return save.game.pathStates[world][path] & mask; }
	static inline u16 getNodeFlag(u32 node, u16 mask) { return wxNodes[node].flag & mask; }
}

// Zoom animation of the world icon on the bottom screen.
class Unk_ov008_020d1478
{
      public:
	/* 0x00 */ fx32 scale;
	/* 0x04 */ fx32 amplitude;
	/* 0x08 */ u32 angle;
	/* 0x0c */ s32 timer;
	/* 0x10 */ s32 count;
	/* 0x14 */ u32 mode;

	inline Unk_ov008_020d1478(u32 mode) { this->func_ov008_020d1478(mode); }
	~Unk_ov008_020d1478();

	void func_ov008_020d12ac();
	void func_ov008_020d1478(u32 mode);
};

// Button sequence checker.
class Unk_ov008_020d0614
{
      public:
	/* 0x00 */ u32 step;

	inline Unk_ov008_020d0614() { this->func_ov008_020d0614(); }
	~Unk_ov008_020d0614();

	bool func_ov008_020d0548();
	void func_ov008_020d0614();
};

struct BNCL_Cell;

class WorldmapScene : public Scene {
public:
	/* 0x064 */ Unk_02023180 _64;
	/* 0x858 */ Vec2_32 scale;
	/* 0x864 */ BOOL closeMenu;
	/* 0x868 */ s32 saveTimer;
	/* 0x86c */ s32 lives;
	/* 0x870 */ s32 livesTimer;
	/* 0x874 */ u32 _874;
	/* 0x878 */ u16 _878;
	/* 0x87a */ u16 scaleAngle;
	/* 0x87c */ u8 selection;
	/* 0x87d */ u8 selectionMax;
	/* 0x87e */ u8 _87e;
	/* 0x87f */ u8 saveStep;
	/* 0x880 */ u8 menuStep;
	/* 0x882 */ u16 frame;
	/* 0x884 */ BNCL_Cell* cells;

	static void* create();
	inline WorldmapScene() {}

	virtual s32 onCreate() override;
	virtual s32 onDestroy() override;
	virtual s32 onUpdate() override;
	virtual void postUpdate(u32) override;
	virtual s32 onRender() override;
	virtual void pendingDestroy() override;
	virtual inline ~WorldmapScene() {}

	bool func_ov008_020d04fc();
	void func_ov008_020d0534();
	void func_ov008_020ce228();
	void func_ov008_020ce330();
	void func_ov008_020ce674();
	void func_ov008_020ced90();
	void func_ov008_020cefd4();
	void func_ov008_020d06b0();
	void func_ov008_020d06bc();
	void func_ov008_020d06c8();
	void func_ov008_020d06fc();
	void func_ov008_020d0708();
	void func_ov008_020d0788();
	void func_ov008_020d08dc();
	void func_ov008_020d0a4c();
	void func_ov008_020d0a58();
	void func_ov008_020d113c();
};
NTR_SIZE_GUARD(WorldmapScene, 0x888);
