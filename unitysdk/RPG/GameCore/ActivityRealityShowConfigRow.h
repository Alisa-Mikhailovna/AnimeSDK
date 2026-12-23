#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/RealityShowBuffUpType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ActivityRealityShowConfigRow; }
namespace System { class String; }

#define RPG_GAMECORE_ACTIVITYREALITYSHOWCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F426C10)
#define RPG_GAMECORE_ACTIVITYREALITYSHOWCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F426620)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ActivityRealityShowConfigRow_TypeDefinitionIndex = 12756;

	class ActivityRealityShowConfigRow : public ::System::Object
	{
	public:
		::System::String* IconPath; // 0x10
		::Il2CppArray<::System::UInt32>* SpecialAvatarList; // 0x18
		::Il2CppArray<::System::UInt32>* BuffUpNumList; // 0x20
		::Il2CppArray<::System::UInt32>* BuffIDList; // 0x28
		::RPG::Client::TextID Title; // 0x30
		::System::UInt32 BattleAreaID1; // 0x40
		::System::UInt32 StageID2; // 0x44
		::System::UInt32 StageID1; // 0x48
		::System::UInt32 GuideID; // 0x4C
		::RPG::GameCore::RealityShowBuffUpType BuffUpType; // 0x50
		::System::UInt32 BattleAreaID2; // 0x54
		::System::UInt32 ModuleID; // 0x58
		::System::UInt32 ID; // 0x5C
		::System::UInt32 EventID2; // 0x60
		::System::UInt32 MonsterID; // 0x64
		::System::UInt32 EventID1; // 0x68
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID Strategy; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ACTIVITYREALITYSHOWCONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityRealityShowConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRealityShowConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ACTIVITYREALITYSHOWCONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
