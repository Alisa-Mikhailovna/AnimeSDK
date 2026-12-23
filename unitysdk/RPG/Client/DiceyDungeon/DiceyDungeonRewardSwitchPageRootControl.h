#pragma once
#include "unitysdk/unitysdk.h"
class DFPHELODEIE;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonCardItemControl; }
namespace RPG::UINavigation { class UINavigationArea; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDSWITCHPAGEROOTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF72490)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDSWITCHPAGEROOTCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF70CB0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDSWITCHPAGEROOTCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF72210)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonRewardSwitchPageRootControl_TypeDefinitionIndex = 86491;

	class DiceyDungeonRewardSwitchPageRootControl
	{
	public:
		::RPG::Client::DiceyDungeon::DiceyDungeonCardItemControl* _NewSkill; // 0x60
		::RPG::Client::AnimatorButton* _ViewNewSkillGlossaryButton; // 0x68
		::RPG::Client::ListView* _CurrentSkills; // 0x70
		::RPG::UINavigation::UINavigationArea* _ContentArea; // 0x78
		::RPG::Client::AnimatorButton* _ConfirmButton; // 0x80
		::RPG::Client::LocalizedText* _ConfirmText; // 0x88
		::RPG::Client::AnimatorButton* _BackButton; // 0x90
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDSWITCHPAGEROOTCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDSWITCHPAGEROOTCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDSWITCHPAGEROOTCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
