#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMPGEAFHHDC.h"
#include "unitysdk/RPG/GameCore/AdventureAttackResult.h"
#include "unitysdk/RPG/GameCore/EventType.h"
namespace RPG::GameCore { class AdventureDyingParam; }
namespace RPG::GameCore { class AdventureOnSetTargetAttackResult; }
namespace RPG::GameCore { class GameEntity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_GAMECORE_ADVENTUREONSETTARGETATTACKRESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0xF9F2950)
#define RPG_GAMECORE_ADVENTUREONSETTARGETATTACKRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xF9F2A40)
#define RPG_GAMECORE_ADVENTUREONSETTARGETATTACKRESULT_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xF9F29F0)
#define RPG_GAMECORE_ADVENTUREONSETTARGETATTACKRESULT_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xF9F29A0)
#define RPG_GAMECORE_ADVENTUREONSETTARGETATTACKRESULT_INIT_OFFSET UNITYSDK_OFFSET(0xF9F28F0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AdventureOnSetTargetAttackResult_TypeDefinitionIndex = 59007;

	class AdventureOnSetTargetAttackResult : public ::CMPGEAFHHDC
	{
	public:
		::RPG::GameCore::AdventureDyingParam* DyingStyleParam; // 0x18
		::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* Targets; // 0x20
		::RPG::GameCore::AdventureAttackResult AttackResult; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ADVENTUREONSETTARGETATTACKRESULT_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::AdventureOnSetTargetAttackResult* Init(::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* a1, ::RPG::GameCore::AdventureAttackResult a2)
		{
			return ((::RPG::GameCore::AdventureOnSetTargetAttackResult*(*)(::PVOID, ::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::AdventureAttackResult))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ADVENTUREONSETTARGETATTACKRESULT_INIT_OFFSET))(this, a1, a2);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ADVENTUREONSETTARGETATTACKRESULT_CLEAR_OFFSET))(this);
		}

		::System::UInt32 GetSourceRuntimeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ADVENTUREONSETTARGETATTACKRESULT_GETSOURCERUNTIMEID_OFFSET))(this);
		}

		::RPG::GameCore::EventType GetEventType()
		{
			return ((::RPG::GameCore::EventType(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ADVENTUREONSETTARGETATTACKRESULT_GETEVENTTYPE_OFFSET))(this);
		}

	};
}
