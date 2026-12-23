#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace RPG::Client { class AnimatorButton; }
namespace RPG::UINavigation { class UINavigationArea; }
namespace UnityEngine { class GameObject; }

#define RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_AFGNDHDEMMN_OFFSET UNITYSDK_OFFSET(0xEDC6DC0)
#define RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_CTOR_OFFSET UNITYSDK_OFFSET(0xEDC7180)
#define RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_DDCCGJFLHEM_OFFSET UNITYSDK_OFFSET(0xEDC7040)
#define RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_DOGPNOCCNHP_OFFSET UNITYSDK_OFFSET(0xEDC6E00)
#define RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_FOCUSORCLICKBUTTON_OFFSET UNITYSDK_OFFSET(0xEDC6EE0)
#define RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEDC6D60)
#define RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEDC6BE0)
#define RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEDC6860)
#define RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_PCAAKDNPIOD_OFFSET UNITYSDK_OFFSET(0xEDC69E0)

namespace RPG::Client
{
	inline static constexpr unsigned int NavigationEntryShortcut_TypeDefinitionIndex = 75911;

	class NavigationEntryShortcut : public ::UnityEngine::MonoBehaviour
	{
	public:
		::RPG::UINavigation::UINavigationArea* _TargetArea; // 0x18
		::RPG::Client::AnimatorButton* _ShortcutButton; // 0x20
		::System::Boolean ILKFBKALEHA; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_ONDISABLE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_LATEUPDATE_OFFSET))(this);
		}

		::System::Void AFGNDHDEMMN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_AFGNDHDEMMN_OFFSET))(this);
		}

		::System::Void PCAAKDNPIOD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_PCAAKDNPIOD_OFFSET))(this);
		}

		::System::Void FocusOrClickButton()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_FOCUSORCLICKBUTTON_OFFSET))(this);
		}

		::System::Boolean DOGPNOCCNHP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_DOGPNOCCNHP_OFFSET))(this);
		}

		::System::Void DDCCGJFLHEM(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_CLIENT_NAVIGATIONENTRYSHORTCUT_DDCCGJFLHEM_OFFSET))(this, a1);
		}

	};
}
