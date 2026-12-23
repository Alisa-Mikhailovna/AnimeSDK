#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/StageBattleEventType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class StageBattleEventRow; }
namespace System { class String; }

#define RPG_GAMECORE_STAGEBATTLEEVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC62CD0)
#define RPG_GAMECORE_STAGEBATTLEEVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC62930)

namespace RPG::GameCore
{
	inline static constexpr unsigned int StageBattleEventRow_TypeDefinitionIndex = 15659;

	class StageBattleEventRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* AbilityNameList; // 0x10
		::Il2CppArray<::System::String*>* SelfModifierNameList; // 0x18
		::Il2CppArray<::System::String*>* ModifierNameList; // 0x20
		::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x28
		::System::String* IconPath; // 0x30
		::System::Boolean IncludeMonster; // 0x38
		::System::Boolean IncludeAvatar; // 0x39
		::System::Byte _padding0[0x2];
		::System::UInt32 EventID; // 0x3C
		::RPG::GameCore::StageBattleEventType EventType; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_STAGEBATTLEEVENTROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageBattleEventRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageBattleEventRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_STAGEBATTLEEVENTROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
