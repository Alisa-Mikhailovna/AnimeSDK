#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OMDAIEBIDMP_CTOR_OFFSET UNITYSDK_OFFSET(0xD021B60)
#define OMDAIEBIDMP_GET_COSTROUND_OFFSET UNITYSDK_OFFSET(0xD021BF0)
#define OMDAIEBIDMP_GET_COSTTIME_OFFSET UNITYSDK_OFFSET(0xD021BE0)
#define OMDAIEBIDMP_GET_ENEMYLEFTHP_OFFSET UNITYSDK_OFFSET(0xD021BD0)
#define OMDAIEBIDMP_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xD021BB0)
#define OMDAIEBIDMP_GET_LEFTHP_OFFSET UNITYSDK_OFFSET(0xD021BC0)
#define OMDAIEBIDMP_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xD021B90)
#define OMDAIEBIDMP_GET_NODEID_OFFSET UNITYSDK_OFFSET(0xD021BA0)

inline static constexpr unsigned int OMDAIEBIDMP_TypeDefinitionIndex = 86016;

	class OMDAIEBIDMP : public ::System::Object
	{
	public:
		::System::Boolean _IsWin_k__BackingField; // 0x10
		::System::Byte _padding0[0x3];
		::System::UInt32 _LeftHP_k__BackingField; // 0x14
		::System::UInt32 _CostRound_k__BackingField; // 0x18
		::System::UInt32 _EnemyLeftHP_k__BackingField; // 0x1C
		::System::UInt32 _CostTime_k__BackingField; // 0x20
		::System::UInt32 _LevelID_k__BackingField; // 0x24
		::System::UInt32 _NodeID_k__BackingField; // 0x28
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::UInt32 a7)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + OMDAIEBIDMP_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMDAIEBIDMP_GET_LEVELID_OFFSET))(this);
		}

		::System::UInt32 get_NodeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMDAIEBIDMP_GET_NODEID_OFFSET))(this);
		}

		::System::Boolean get_IsWin()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OMDAIEBIDMP_GET_ISWIN_OFFSET))(this);
		}

		::System::UInt32 get_LeftHP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMDAIEBIDMP_GET_LEFTHP_OFFSET))(this);
		}

		::System::UInt32 get_EnemyLeftHP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMDAIEBIDMP_GET_ENEMYLEFTHP_OFFSET))(this);
		}

		::System::UInt32 get_CostTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMDAIEBIDMP_GET_COSTTIME_OFFSET))(this);
		}

		::System::UInt32 get_CostRound()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMDAIEBIDMP_GET_COSTROUND_OFFSET))(this);
		}

	};
