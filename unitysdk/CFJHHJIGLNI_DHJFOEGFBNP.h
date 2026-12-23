#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"

#define CFJHHJIGLNI_DHJFOEGFBNP_CTOR_OFFSET UNITYSDK_OFFSET(0xF60B0)
#define CFJHHJIGLNI_DHJFOEGFBNP_GET_DUETIME_OFFSET UNITYSDK_OFFSET(0x1D30)
#define CFJHHJIGLNI_DHJFOEGFBNP_GET_ENTRYINDEX_OFFSET UNITYSDK_OFFSET(0x3260)
#define CFJHHJIGLNI_DHJFOEGFBNP_GET_GENERATION_OFFSET UNITYSDK_OFFSET(0x15E20)
#define CFJHHJIGLNI_DHJFOEGFBNP_GET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0x1D40)

inline static constexpr unsigned int CFJHHJIGLNI_DHJFOEGFBNP_TypeDefinitionIndex = 82691;

	struct alignas(4) CFJHHJIGLNI_DHJFOEGFBNP
	{
		::RPG::GameCore::FixPoint _DueTime_k__BackingField; // 0x10
		::System::Int64 _Sequence_k__BackingField; // 0x18
		::System::Int32 _EntryIndex_k__BackingField; // 0x20
		::System::UInt32 _Generation_k__BackingField; // 0x24
		::System::Void _ctor(::RPG::GameCore::FixPoint a1, ::System::Int64 a2, ::System::Int32 a3, ::System::UInt32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint, ::System::Int64, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_DHJFOEGFBNP_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::RPG::GameCore::FixPoint get_DueTime()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_DHJFOEGFBNP_GET_DUETIME_OFFSET))(this);
		}

		::System::Int64 get_Sequence()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_DHJFOEGFBNP_GET_SEQUENCE_OFFSET))(this);
		}

		::System::Int32 get_EntryIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_DHJFOEGFBNP_GET_ENTRYINDEX_OFFSET))(this);
		}

		::System::UInt32 get_Generation()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_DHJFOEGFBNP_GET_GENERATION_OFFSET))(this);
		}

	};
