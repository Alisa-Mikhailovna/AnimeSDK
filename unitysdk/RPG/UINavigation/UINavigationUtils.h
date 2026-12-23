#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class AnimatorButton; }
namespace RPG::UINavigation { class UINavigation; }
namespace RPG::UINavigation { class UINavigationZone; }
namespace UnityEngine { class Behaviour; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define RPG_UINAVIGATION_UINAVIGATIONUTILS_FINDNAVIGATIONINPARENT_OFFSET UNITYSDK_OFFSET(0xFD2FF00)
#define RPG_UINAVIGATION_UINAVIGATIONUTILS_FOCUSORSAVETOZONE_1_OFFSET UNITYSDK_OFFSET(0xFD38AE0)
#define RPG_UINAVIGATION_UINAVIGATIONUTILS_FOCUSORSAVETOZONE_OFFSET UNITYSDK_OFFSET(0xFD389B0)
#define RPG_UINAVIGATION_UINAVIGATIONUTILS_GETNAVIGATIONZONE_1_OFFSET UNITYSDK_OFFSET(0xFD386E0)
#define RPG_UINAVIGATION_UINAVIGATIONUTILS_GETNAVIGATIONZONE_OFFSET UNITYSDK_OFFSET(0xFD38950)
#define RPG_UINAVIGATION_UINAVIGATIONUTILS_GETSELECTIONNAVIGATION_OFFSET UNITYSDK_OFFSET(0xFD37A40)
#define RPG_UINAVIGATION_UINAVIGATIONUTILS_ISBEHAVIOURVALID_OFFSET UNITYSDK_OFFSET(0xFD24D90)
#define RPG_UINAVIGATION_UINAVIGATIONUTILS_ISGAMEOBJECTVALID_OFFSET UNITYSDK_OFFSET(0xFD38DD0)
#define RPG_UINAVIGATION_UINAVIGATIONUTILS_ISNAVIGABLEBUTTON_OFFSET UNITYSDK_OFFSET(0xFD38D00)

namespace RPG::UINavigation
{
	inline static constexpr unsigned int UINavigationUtils_TypeDefinitionIndex = 53922;

	class UINavigationUtils : public ::System::Object
	{
	public:
		static ::RPG::UINavigation::UINavigationZone* GetNavigationZone(::UnityEngine::Transform* a1)
		{
			return ((::RPG::UINavigation::UINavigationZone*(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONUTILS_GETNAVIGATIONZONE_OFFSET))(a1);
		}

		static ::RPG::UINavigation::UINavigationZone* GetNavigationZone_1(::UnityEngine::GameObject* a1)
		{
			return ((::RPG::UINavigation::UINavigationZone*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONUTILS_GETNAVIGATIONZONE_1_OFFSET))(a1);
		}

		static ::RPG::UINavigation::UINavigation* FindNavigationInParent(::UnityEngine::Transform* a1)
		{
			return ((::RPG::UINavigation::UINavigation*(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONUTILS_FINDNAVIGATIONINPARENT_OFFSET))(a1);
		}

		static ::System::Void FocusOrSaveToZone(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONUTILS_FOCUSORSAVETOZONE_OFFSET))(a1);
		}

		static ::System::Void FocusOrSaveToZone_1(::RPG::UINavigation::UINavigation* a1)
		{
			return ((::System::Void(*)(::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONUTILS_FOCUSORSAVETOZONE_1_OFFSET))(a1);
		}

		static ::System::Boolean IsNavigableButton(::RPG::Client::AnimatorButton* a1)
		{
			return ((::System::Boolean(*)(::RPG::Client::AnimatorButton*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONUTILS_ISNAVIGABLEBUTTON_OFFSET))(a1);
		}

		static ::RPG::UINavigation::UINavigation* GetSelectionNavigation(::UnityEngine::GameObject* a1)
		{
			return ((::RPG::UINavigation::UINavigation*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONUTILS_GETSELECTIONNAVIGATION_OFFSET))(a1);
		}

		static ::System::Boolean IsGameObjectValid(::UnityEngine::GameObject* a1)
		{
			return ((::System::Boolean(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONUTILS_ISGAMEOBJECTVALID_OFFSET))(a1);
		}

		static ::System::Boolean IsBehaviourValid(::UnityEngine::Behaviour* a1)
		{
			return ((::System::Boolean(*)(::UnityEngine::Behaviour*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONUTILS_ISBEHAVIOURVALID_OFFSET))(a1);
		}

	};
}
