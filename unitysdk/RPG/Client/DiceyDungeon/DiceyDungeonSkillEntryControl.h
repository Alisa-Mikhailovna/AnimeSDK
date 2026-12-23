#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/POHHCLONHCI.h"
#include "unitysdk/LFKBKMDMAEM.h"
class CPJMIBDGOEN;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIStateCtrl; }
namespace System { class String; }
namespace UnityEngine { class RectTransform; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF73490)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF727F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL__CONVERTSKILLTYPETOSTATE_OFFSET UNITYSDK_OFFSET(0xDF73360)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL__CONVERTUPGRADEDTOSTATE_OFFSET UNITYSDK_OFFSET(0xDF73430)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF72F70)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___POPULATING_B__10_0_OFFSET UNITYSDK_OFFSET(0xDF73510)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___POPULATING_B__10_1_OFFSET UNITYSDK_OFFSET(0xDF735B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___POPULATING_B__10_3_OFFSET UNITYSDK_OFFSET(0xDF73690)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___POPULATING_B__10_4_OFFSET UNITYSDK_OFFSET(0xDF73730)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonSkillEntryControl_TypeDefinitionIndex = 86409;

	class DiceyDungeonSkillEntryControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnRoot; // 0x60
		::RPG::Client::UIStateCtrl* _StateCtrlSkillType; // 0x68
		::RPG::Client::UIStateCtrl* _StateCtrlUpgraded; // 0x70
		::RPG::Client::LocalizedText* _Text; // 0x78
		::UnityEngine::RectTransform* _CoreMarkRoot; // 0x80
		::System::String* _StateAttack; // 0x88
		::System::String* _StateFunction; // 0x90
		::System::String* _StateUpgraded; // 0x98
		::System::String* _StateNotUpgraded; // 0xA0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::String* _ConvertSkillTypeToState(::POHHCLONHCI a1)
		{
			return ((::System::String*(*)(::PVOID, ::POHHCLONHCI))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL__CONVERTSKILLTYPETOSTATE_OFFSET))(this, a1);
		}

		::System::String* _ConvertUpgradedToState(::System::Boolean a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL__CONVERTUPGRADEDTOSTATE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__10_0(::CPJMIBDGOEN* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::CPJMIBDGOEN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___POPULATING_B__10_0_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__10_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___POPULATING_B__10_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__10_3(::CPJMIBDGOEN* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::CPJMIBDGOEN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___POPULATING_B__10_3_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__10_4(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL___POPULATING_B__10_4_OFFSET))(this, a1);
		}

	};
}
