#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDOFMKMAKBE.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define KLGHLPLDDCD_CTOR_OFFSET UNITYSDK_OFFSET(0xC4759D0)
#define KLGHLPLDDCD_GET_COSTROUND_OFFSET UNITYSDK_OFFSET(0xC475A70)
#define KLGHLPLDDCD_GET_COSTTIME_OFFSET UNITYSDK_OFFSET(0xC475A60)
#define KLGHLPLDDCD_GET_ENEMYBATTLERECORD_OFFSET UNITYSDK_OFFSET(0xC475A80)
#define KLGHLPLDDCD_GET_ENEMYLEFTHP_OFFSET UNITYSDK_OFFSET(0xC475A50)
#define KLGHLPLDDCD_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xC475A30)
#define KLGHLPLDDCD_GET_LEFTHP_OFFSET UNITYSDK_OFFSET(0xC475A40)
#define KLGHLPLDDCD_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xC475A10)
#define KLGHLPLDDCD_GET_NODEID_OFFSET UNITYSDK_OFFSET(0xC475A20)

inline static constexpr unsigned int KLGHLPLDDCD_TypeDefinitionIndex = 86080;

	class KLGHLPLDDCD : public ::System::Object
	{
	public:
		::System::UInt32 _CostRound_k__BackingField; // 0x10
		::System::Boolean _IsWin_k__BackingField; // 0x14
		::System::Byte _padding0[0x3];
		::System::UInt32 _NodeID_k__BackingField; // 0x18
		::System::UInt32 _CostTime_k__BackingField; // 0x1C
		::System::UInt32 _LeftHP_k__BackingField; // 0x20
		::System::Nullable_1<::LDOFMKMAKBE> _EnemyBattleRecord_k__BackingField; // 0x24
		::System::Byte _padding1[0x8];
		::System::UInt32 _EnemyLeftHP_k__BackingField; // 0x34
		::System::UInt32 _LevelID_k__BackingField; // 0x38
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::UInt32 a7, ::System::Nullable_1<::LDOFMKMAKBE> a8)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Nullable_1<::LDOFMKMAKBE>))((::PBYTE)hIl2Cpp + KLGHLPLDDCD_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGHLPLDDCD_GET_LEVELID_OFFSET))(this);
		}

		::System::UInt32 get_NodeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGHLPLDDCD_GET_NODEID_OFFSET))(this);
		}

		::System::Boolean get_IsWin()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGHLPLDDCD_GET_ISWIN_OFFSET))(this);
		}

		::System::UInt32 get_LeftHP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGHLPLDDCD_GET_LEFTHP_OFFSET))(this);
		}

		::System::UInt32 get_EnemyLeftHP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGHLPLDDCD_GET_ENEMYLEFTHP_OFFSET))(this);
		}

		::System::UInt32 get_CostTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGHLPLDDCD_GET_COSTTIME_OFFSET))(this);
		}

		::System::UInt32 get_CostRound()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGHLPLDDCD_GET_COSTROUND_OFFSET))(this);
		}

		::System::Nullable_1<::LDOFMKMAKBE> get_EnemyBattleRecord()
		{
			return ((::System::Nullable_1<::LDOFMKMAKBE>(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGHLPLDDCD_GET_ENEMYBATTLERECORD_OFFSET))(this);
		}

	};
