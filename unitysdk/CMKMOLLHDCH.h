#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"
class CMKMOLLHDCH;

#define CMKMOLLHDCH_AJMKCJACIKM_OFFSET UNITYSDK_OFFSET(0xEFDAF80)
#define CMKMOLLHDCH_CTOR_1_OFFSET UNITYSDK_OFFSET(0xEFDB010)
#define CMKMOLLHDCH_CTOR_OFFSET UNITYSDK_OFFSET(0xEFDACA0)
#define CMKMOLLHDCH_GET_ISCANCELLED_OFFSET UNITYSDK_OFFSET(0xEFDAF70)
#define CMKMOLLHDCH_GET_ISLETHAL_OFFSET UNITYSDK_OFFSET(0xEFDB0A0)
#define CMKMOLLHDCH_GET_RESOLVEDHITCOUNT_OFFSET UNITYSDK_OFFSET(0xEFDB090)
#define CMKMOLLHDCH_GET_TARGETCAMP_OFFSET UNITYSDK_OFFSET(0xEFDB040)
#define CMKMOLLHDCH_GET_TARGETHPAFTERSKILLHITS_OFFSET UNITYSDK_OFFSET(0xEFDB080)
#define CMKMOLLHDCH_GET_TARGETHPAFTER_OFFSET UNITYSDK_OFFSET(0xEFDB070)
#define CMKMOLLHDCH_GET_TARGETHPBEFORE_OFFSET UNITYSDK_OFFSET(0xEFDB060)
#define CMKMOLLHDCH_GET_TOTALDAMAGE_OFFSET UNITYSDK_OFFSET(0xEFDB050)

inline static constexpr unsigned int CMKMOLLHDCH_TypeDefinitionIndex = 81034;

	class CMKMOLLHDCH : public ::System::Object
	{
	public:
		::System::Int32 _TargetHPAfter_k__BackingField; // 0x10
		::System::UInt32 _ResolvedHitCount_k__BackingField; // 0x14
		::System::Int32 _TotalDamage_k__BackingField; // 0x18
		::System::Int32 _TargetHPAfterSkillHits_k__BackingField; // 0x1C
		::System::Int32 _TargetHPBefore_k__BackingField; // 0x20
		::System::Boolean _IsCancelled_k__BackingField; // 0x24
		::System::Boolean _IsLethal_k__BackingField; // 0x25
		::System::Byte _padding0[0x2];
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp _TargetCamp_k__BackingField; // 0x28
		::System::Void _ctor(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::UInt32 a5, ::System::Boolean a6, ::System::Nullable_1<::System::Int32> a7)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Boolean, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + CMKMOLLHDCH_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Void _ctor_1(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::UInt32 a5, ::System::Boolean a6, ::System::Boolean a7)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CMKMOLLHDCH_CTOR_1_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Boolean get_IsCancelled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKMOLLHDCH_GET_ISCANCELLED_OFFSET))(this);
		}

		static ::CMKMOLLHDCH* AJMKCJACIKM()
		{
			return ((::CMKMOLLHDCH*(*)())((::PBYTE)hIl2Cpp + CMKMOLLHDCH_AJMKCJACIKM_OFFSET))();
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp get_TargetCamp()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKMOLLHDCH_GET_TARGETCAMP_OFFSET))(this);
		}

		::System::Int32 get_TotalDamage()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKMOLLHDCH_GET_TOTALDAMAGE_OFFSET))(this);
		}

		::System::Int32 get_TargetHPBefore()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKMOLLHDCH_GET_TARGETHPBEFORE_OFFSET))(this);
		}

		::System::Int32 get_TargetHPAfter()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKMOLLHDCH_GET_TARGETHPAFTER_OFFSET))(this);
		}

		::System::Int32 get_TargetHPAfterSkillHits()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKMOLLHDCH_GET_TARGETHPAFTERSKILLHITS_OFFSET))(this);
		}

		::System::UInt32 get_ResolvedHitCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKMOLLHDCH_GET_RESOLVEDHITCOUNT_OFFSET))(this);
		}

		::System::Boolean get_IsLethal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKMOLLHDCH_GET_ISLETHAL_OFFSET))(this);
		}

	};
