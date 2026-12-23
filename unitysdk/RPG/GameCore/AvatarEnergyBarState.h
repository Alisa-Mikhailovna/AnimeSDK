#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/EnergyBarState.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class AvatarEnergyBarState; }
namespace RPG::GameCore { class GameEntity; }
namespace System { class String; }

#define RPG_GAMECORE_AVATARENERGYBARSTATE_COPYDATAFROM_OFFSET UNITYSDK_OFFSET(0xFA22170)
#define RPG_GAMECORE_AVATARENERGYBARSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xFA1A1D0)
#define RPG_GAMECORE_AVATARENERGYBARSTATE_GET_CURRCOUNT_OFFSET UNITYSDK_OFFSET(0xFA235B0)
#define RPG_GAMECORE_AVATARENERGYBARSTATE_GET_MAXCOUNT_OFFSET UNITYSDK_OFFSET(0xFA233F0)
#define RPG_GAMECORE_AVATARENERGYBARSTATE_GET_PERCENT_OFFSET UNITYSDK_OFFSET(0xFA23770)
#define RPG_GAMECORE_AVATARENERGYBARSTATE_SETCURRANDMAX_OFFSET UNITYSDK_OFFSET(0xFA21D30)
#define RPG_GAMECORE_AVATARENERGYBARSTATE_SETCURR_OFFSET UNITYSDK_OFFSET(0xFA21FF0)
#define RPG_GAMECORE_AVATARENERGYBARSTATE_SETMAX_OFFSET UNITYSDK_OFFSET(0xFA21EF0)
#define RPG_GAMECORE_AVATARENERGYBARSTATE_SET_CURRCOUNT_OFFSET UNITYSDK_OFFSET(0xFA23610)
#define RPG_GAMECORE_AVATARENERGYBARSTATE_SET_MAXCOUNT_OFFSET UNITYSDK_OFFSET(0xFA23450)
#define RPG_GAMECORE_AVATARENERGYBARSTATE__REFRESHPERCENT_OFFSET UNITYSDK_OFFSET(0xFA23780)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AvatarEnergyBarState_TypeDefinitionIndex = 59237;

	class AvatarEnergyBarState : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* EnergyDotPrefabPaths; // 0x10
		::System::String* IconPath; // 0x18
		::System::String* PrefabPath; // 0x20
		::RPG::GameCore::GameEntity* OwnerEntity; // 0x28
		::System::Int32 CoolDown; // 0x30
		::System::Boolean IsActive; // 0x34
		::System::Boolean ShowEnhancedTextColor; // 0x35
		::System::Byte _padding0[0x2];
		::RPG::GameCore::FixPoint _MaxCount; // 0x38
		::System::Int32 CounterType; // 0x40
		::System::Int32 _Percent; // 0x44
		::RPG::GameCore::EnergyBarState CurrentStatus; // 0x48
		::System::Int32 ActiveCount; // 0x4C
		::RPG::GameCore::FixPoint _CurrCount; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARENERGYBARSTATE_CTOR_OFFSET))(this);
		}

		::System::Int32 get_MaxCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARENERGYBARSTATE_GET_MAXCOUNT_OFFSET))(this);
		}

		::System::Void set_MaxCount(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARENERGYBARSTATE_SET_MAXCOUNT_OFFSET))(this, a1);
		}

		::System::Int32 get_CurrCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARENERGYBARSTATE_GET_CURRCOUNT_OFFSET))(this);
		}

		::System::Void set_CurrCount(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARENERGYBARSTATE_SET_CURRCOUNT_OFFSET))(this, a1);
		}

		::System::Int32 get_Percent()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARENERGYBARSTATE_GET_PERCENT_OFFSET))(this);
		}

		::System::Void SetCurr(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARENERGYBARSTATE_SETCURR_OFFSET))(this, a1);
		}

		::System::Void SetMax(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARENERGYBARSTATE_SETMAX_OFFSET))(this, a1);
		}

		::System::Void SetCurrAndMax(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARENERGYBARSTATE_SETCURRANDMAX_OFFSET))(this, a1, a2);
		}

		::System::Void CopyDataFrom(::RPG::GameCore::AvatarEnergyBarState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AvatarEnergyBarState*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARENERGYBARSTATE_COPYDATAFROM_OFFSET))(this, a1);
		}

		::System::Void _RefreshPercent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARENERGYBARSTATE__REFRESHPERCENT_OFFSET))(this);
		}

	};
}
