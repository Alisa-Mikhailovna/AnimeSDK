#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PGPEPPIADJP;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class MonoAnimationTrigger; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::UINavigation { class UINavigationButton; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_RELICSLOT_CTOR_OFFSET UNITYSDK_OFFSET(0xDFC2990)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonRelicBagView_RelicSlot_TypeDefinitionIndex = 86306;

	class MonoDiceyDungeonRelicBagView_RelicSlot : public ::System::Object
	{
	public:
		::PGPEPPIADJP* Config; // 0x10
		::RPG::UINavigation::UINavigationButton* Navigation; // 0x18
		::RPG::Client::LocalizedText* NumText; // 0x20
		::UnityEngine::Transform* NumRoot; // 0x28
		::UnityEngine::Animation* Animation; // 0x30
		::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Boolean>* HintCompletion; // 0x38
		::RPG::Client::UIStateCtrl* State; // 0x40
		::System::Action_1<::System::String*>* HintCallback; // 0x48
		::RPG::Client::MonoAnimationTrigger* Trigger; // 0x50
		::UnityEngine::UI::Image* Icon; // 0x58
		::RPG::Client::AnimatorButton* Button; // 0x60
		::System::Int32 OwnedCount; // 0x68
		::System::Int32 MaxProgress; // 0x6C
		::System::UInt32 MiracleID; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_RELICSLOT_CTOR_OFFSET))(this);
		}

	};
}
