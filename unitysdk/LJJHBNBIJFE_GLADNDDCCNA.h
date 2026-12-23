#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define LJJHBNBIJFE_GLADNDDCCNA_CTOR_OFFSET UNITYSDK_OFFSET(0xC7197A0)
#define LJJHBNBIJFE_GLADNDDCCNA_GET_CANVASGROUP_OFFSET UNITYSDK_OFFSET(0xC719830)
#define LJJHBNBIJFE_GLADNDDCCNA_GET_ROOT_OFFSET UNITYSDK_OFFSET(0xC719810)
#define LJJHBNBIJFE_GLADNDDCCNA_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xC719820)

inline static constexpr unsigned int LJJHBNBIJFE_GLADNDDCCNA_TypeDefinitionIndex = 76168;

	class LJJHBNBIJFE_GLADNDDCCNA : public ::System::Object
	{
	public:
		::UnityEngine::UI::Text* _Text_k__BackingField; // 0x10
		::UnityEngine::CanvasGroup* _CanvasGroup_k__BackingField; // 0x18
		::UnityEngine::Transform* _Root_k__BackingField; // 0x20
		::System::Void _ctor(::UnityEngine::Transform* a1, ::UnityEngine::UI::Text* a2, ::UnityEngine::CanvasGroup* a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::UI::Text*, ::UnityEngine::CanvasGroup*))((::PBYTE)hIl2Cpp + LJJHBNBIJFE_GLADNDDCCNA_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::UnityEngine::Transform* get_Root()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJHBNBIJFE_GLADNDDCCNA_GET_ROOT_OFFSET))(this);
		}

		::UnityEngine::UI::Text* get_Text()
		{
			return ((::UnityEngine::UI::Text*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJHBNBIJFE_GLADNDDCCNA_GET_TEXT_OFFSET))(this);
		}

		::UnityEngine::CanvasGroup* get_CanvasGroup()
		{
			return ((::UnityEngine::CanvasGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJHBNBIJFE_GLADNDDCCNA_GET_CANVASGROUP_OFFSET))(this);
		}

	};
