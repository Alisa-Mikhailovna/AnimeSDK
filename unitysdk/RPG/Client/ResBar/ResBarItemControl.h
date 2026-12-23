#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class MEAFKINAELF;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::UINavigation { class UINavigationButton; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_RESBAR_RESBARITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xF2E0450)
#define RPG_CLIENT_RESBAR_RESBARITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xF2DEDA0)

namespace RPG::Client::ResBar
{
	inline static constexpr unsigned int ResBarItemControl_TypeDefinitionIndex = 83825;

	class ResBarItemControl
	{
	public:
		::UnityEngine::UI::Image* _Icon; // 0x60
		::RPG::Client::LocalizedText* _CountText; // 0x68
		::RPG::Client::AnimatorButton* _BtnDetail; // 0x70
		::UnityEngine::Transform* _BtnPlus; // 0x78
		::UnityEngine::Transform* _Splash; // 0x80
		::RPG::Client::LocalizedText* _TotalNumText; // 0x88
		::UnityEngine::Transform* _MaxTip; // 0x90
		::UnityEngine::Transform* _MaxEffect; // 0x98
		::RPG::UINavigation::UINavigationButton* _NavigationButton; // 0xA0
		::UnityEngine::Transform* _KeyMapInfo; // 0xA8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESBAR_RESBARITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESBAR_RESBARITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
