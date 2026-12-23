#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class KEAGCKMHHEL;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class TabView; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::UINavigation { class UINavigationArea; }
namespace System { class String; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF425D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF40830)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF41D30)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL___POPULATING_B__14_0_OFFSET UNITYSDK_OFFSET(0xDF42620)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL___POPULATING_B__14_10_OFFSET UNITYSDK_OFFSET(0xDF42700)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL___POPULATING_B__14_1_OFFSET UNITYSDK_OFFSET(0xDF42730)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonCustomLoadoutControl_TypeDefinitionIndex = 86417;

	class DiceyDungeonCustomLoadoutControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnClose; // 0x60
		::RPG::Client::AnimatorButton* _BtnConfirm; // 0x68
		::RPG::Client::TabView* _Tabs; // 0x70
		::RPG::UINavigation::UINavigationArea* _ContentArea; // 0x78
		::RPG::Client::AnimatorButton* _BtnTabPrev; // 0x80
		::RPG::Client::AnimatorButton* _BtnTabNext; // 0x88
		::RPG::Client::UIStateCtrl* _WarningTipState; // 0x90
		::System::String* _WarningStateInvalid; // 0x98
		::System::String* _WarningStateDefault; // 0xA0
		::RPG::Client::LocalizedText* _SkillWarningCountText; // 0xA8
		::RPG::Client::LocalizedText* _SkillWarningTotalText; // 0xB0
		::RPG::Client::LocalizedText* _MiracleWarningCountText; // 0xB8
		::RPG::Client::LocalizedText* _MiracleWarningTotalText; // 0xC0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__14_0(::KEAGCKMHHEL* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::KEAGCKMHHEL*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL___POPULATING_B__14_0_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__14_10(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL___POPULATING_B__14_10_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean __Populating_b__14_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL___POPULATING_B__14_1_OFFSET))(this, a1);
		}

	};
}
