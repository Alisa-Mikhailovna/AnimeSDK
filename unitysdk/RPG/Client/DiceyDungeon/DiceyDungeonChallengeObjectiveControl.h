#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
class AIAHICENKPF;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class UIStateCtrl; }
namespace System { class String; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF3DD60)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF3DA70)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL__CONVERTACHIEVEDTOSTATE_OFFSET UNITYSDK_OFFSET(0xDF3DD00)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF3DAC0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL___POPULATING_B__4_0_OFFSET UNITYSDK_OFFSET(0xDF3DDC0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL___POPULATING_B__4_1_OFFSET UNITYSDK_OFFSET(0xDF3DE60)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonChallengeObjectiveControl_TypeDefinitionIndex = 86436;

	class DiceyDungeonChallengeObjectiveControl
	{
	public:
		::RPG::Client::UIStateCtrl* _StateCtrl; // 0x60
		::System::String* _StateAchieved; // 0x68
		::System::String* _StateUnachieved; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::String* _ConvertAchievedToState(::System::Boolean a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL__CONVERTACHIEVEDTOSTATE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__4_0(::AIAHICENKPF* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::AIAHICENKPF*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL___POPULATING_B__4_0_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__4_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL___POPULATING_B__4_1_OFFSET))(this, a1);
		}

	};
}
