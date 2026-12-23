#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
class HIKAAGHELPH;
class JAOMMOIAIIB;
class JJLLMEENHJC;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class MonoAnimationTrigger; }
namespace RPG::Client { class MonoRemainTimer; }
namespace RPG::Client { class TabView; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::UINavigation { class UINavigationArea; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF5DDC0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF5B770)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF5D100)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL___POPULATING_B__17_15_OFFSET UNITYSDK_OFFSET(0xDF5E020)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL___POPULATING_B__17_16_OFFSET UNITYSDK_OFFSET(0xDF5E050)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL___POPULATING_B__17_2_OFFSET UNITYSDK_OFFSET(0xDF5DE90)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL___POPULATING_B__17_3_OFFSET UNITYSDK_OFFSET(0xDF5E080)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL___POPULATING_B__17_7_OFFSET UNITYSDK_OFFSET(0xDF5E170)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelSelectControl_TypeDefinitionIndex = 86470;

	class DiceyDungeonLevelSelectControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnClose; // 0x60
		::RPG::Client::AnimatorButton* _BtnQuestReward; // 0x68
		::UnityEngine::Transform* _QuestRewardRedDotRoot; // 0x70
		::RPG::Client::MonoRemainTimer* _QuestRewardRemainTimer; // 0x78
		::RPG::Client::TabView* _TabView; // 0x80
		::RPG::Client::AnimatorButton* _BtnTabPrev; // 0x88
		::RPG::Client::AnimatorButton* _BtnTabNext; // 0x90
		::RPG::Client::UIStateCtrl* _StateCtrlTabs; // 0x98
		::Il2CppArray<::System::String*>* _TabStates; // 0xA0
		::RPG::UINavigation::UINavigationArea* _ContentArea; // 0xA8
		::UnityEngine::Animation* _Animation; // 0xB0
		::System::String* _TabToChallengeClip; // 0xB8
		::System::String* _TabToStoryClip; // 0xC0
		::UnityEngine::Animation* _TopTabAnimation; // 0xC8
		::RPG::Client::MonoAnimationTrigger* _TopTabAnimationTrigger; // 0xD0
		::System::String* _TopTabUnlockClip; // 0xD8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__17_2(::JAOMMOIAIIB* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::JAOMMOIAIIB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL___POPULATING_B__17_2_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__17_15(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL___POPULATING_B__17_15_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__17_16(::System::Int32 a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL___POPULATING_B__17_16_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__17_3(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL___POPULATING_B__17_3_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__17_7(::LFKBKMDMAEM a1)
		{
			return ((::System::String*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL___POPULATING_B__17_7_OFFSET))(this, a1);
		}

	};
}
