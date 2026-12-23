#pragma once
#include "unitysdk/unitysdk.h"
class HCHNHBEKKDI;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class MonoAnimationTrigger; }
namespace RPG::Client { class TabView; }
namespace RPG::UINavigation { class UINavigationArea; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF4D5A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF4C420)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF4CE80)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonInventoryControl_TypeDefinitionIndex = 86429;

	class DiceyDungeonInventoryControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnClose; // 0x60
		::RPG::Client::TabView* _Tabs; // 0x68
		::RPG::UINavigation::UINavigationArea* _ContentArea; // 0x70
		::RPG::Client::AnimatorButton* _BtnTabPrev; // 0x78
		::RPG::Client::AnimatorButton* _BtnTabNext; // 0x80
		::RPG::Client::MonoAnimationTrigger* _FadeInTrigger; // 0x88
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
