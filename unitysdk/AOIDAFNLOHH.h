#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingBoardArchiveSlot.h"
#include "unitysdk/System/Object.h"

#define AOIDAFNLOHH_CTOR_OFFSET UNITYSDK_OFFSET(0x17394BA0)
#define AOIDAFNLOHH_GET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0x17394B20)
#define AOIDAFNLOHH_GET_CURRENTHEALTHRAW_OFFSET UNITYSDK_OFFSET(0x17394B60)
#define AOIDAFNLOHH_GET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0x17394AC0)
#define AOIDAFNLOHH_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0x17394B00)
#define AOIDAFNLOHH_GET_MAXHEALTHRAW_OFFSET UNITYSDK_OFFSET(0x17394B80)
#define AOIDAFNLOHH_GET_SLOT_OFFSET UNITYSDK_OFFSET(0x17394B40)
#define AOIDAFNLOHH_GET_STAR_OFFSET UNITYSDK_OFFSET(0x17394AE0)
#define AOIDAFNLOHH_SET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0x17394B30)
#define AOIDAFNLOHH_SET_CURRENTHEALTHRAW_OFFSET UNITYSDK_OFFSET(0x17394B70)
#define AOIDAFNLOHH_SET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0x17394AD0)
#define AOIDAFNLOHH_SET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0x17394B10)
#define AOIDAFNLOHH_SET_MAXHEALTHRAW_OFFSET UNITYSDK_OFFSET(0x17394B90)
#define AOIDAFNLOHH_SET_SLOT_OFFSET UNITYSDK_OFFSET(0x17394B50)
#define AOIDAFNLOHH_SET_STAR_OFFSET UNITYSDK_OFFSET(0x17394AF0)

inline static constexpr unsigned int AOIDAFNLOHH_TypeDefinitionIndex = 82512;

	class AOIDAFNLOHH : public ::System::Object
	{
	public:
		::System::UInt32 _DefinitionID_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::System::Int64 _MaxHealthRaw_k__BackingField; // 0x18
		::System::Int32 _CellIndex_k__BackingField; // 0x20
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot _Slot_k__BackingField; // 0x24
		::System::UInt32 _Star_k__BackingField; // 0x28
		::System::Int32 _LaneIndex_k__BackingField; // 0x2C
		::System::Int64 _CurrentHealthRaw_k__BackingField; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOIDAFNLOHH_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_DefinitionID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOIDAFNLOHH_GET_DEFINITIONID_OFFSET))(this);
		}

		::System::Void set_DefinitionID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AOIDAFNLOHH_SET_DEFINITIONID_OFFSET))(this, a1);
		}

		::System::UInt32 get_Star()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOIDAFNLOHH_GET_STAR_OFFSET))(this);
		}

		::System::Void set_Star(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AOIDAFNLOHH_SET_STAR_OFFSET))(this, a1);
		}

		::System::Int32 get_LaneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOIDAFNLOHH_GET_LANEINDEX_OFFSET))(this);
		}

		::System::Void set_LaneIndex(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AOIDAFNLOHH_SET_LANEINDEX_OFFSET))(this, a1);
		}

		::System::Int32 get_CellIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOIDAFNLOHH_GET_CELLINDEX_OFFSET))(this);
		}

		::System::Void set_CellIndex(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AOIDAFNLOHH_SET_CELLINDEX_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot get_Slot()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot(*)(::PVOID))((::PBYTE)hIl2Cpp + AOIDAFNLOHH_GET_SLOT_OFFSET))(this);
		}

		::System::Void set_Slot(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot))((::PBYTE)hIl2Cpp + AOIDAFNLOHH_SET_SLOT_OFFSET))(this, a1);
		}

		::System::Int64 get_CurrentHealthRaw()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AOIDAFNLOHH_GET_CURRENTHEALTHRAW_OFFSET))(this);
		}

		::System::Void set_CurrentHealthRaw(::System::Int64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AOIDAFNLOHH_SET_CURRENTHEALTHRAW_OFFSET))(this, a1);
		}

		::System::Int64 get_MaxHealthRaw()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AOIDAFNLOHH_GET_MAXHEALTHRAW_OFFSET))(this);
		}

		::System::Void set_MaxHealthRaw(::System::Int64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AOIDAFNLOHH_SET_MAXHEALTHRAW_OFFSET))(this, a1);
		}

	};
