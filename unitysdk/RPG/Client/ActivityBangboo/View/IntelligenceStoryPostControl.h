#pragma once
#include "unitysdk/unitysdk.h"
class DNOBJGNMEDD;
class HIKAAGHELPH;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class MonoInControlTip; }
namespace RPG::UINavigation { class UINavigationButton; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCESTORYPOSTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5F1060)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCESTORYPOSTCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5EFA40)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCESTORYPOSTCONTROL___BINDING_B__9_9_OFFSET UNITYSDK_OFFSET(0xD5F10A0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int IntelligenceStoryPostControl_TypeDefinitionIndex = 88314;

	class IntelligenceStoryPostControl
	{
	public:
		::RPG::Client::AnimatorButton* _OpenButton; // 0x60
		::RPG::UINavigation::UINavigationButton* _NavigationButton; // 0x68
		::RPG::Client::MonoInControlTip* _GoShortcutHint; // 0x70
		::UnityEngine::UI::Image* _ImgPost; // 0x78
		::RPG::Client::LocalizedText* _TextTitle; // 0x80
		::RPG::Client::LocalizedText* _TextPost; // 0x88
		::RPG::Client::LocalizedText* _UserNameText; // 0x90
		::UnityEngine::UI::Image* _UserAvatarImage; // 0x98
		::UnityEngine::Animation* _RootAnimation; // 0xA0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCESTORYPOSTCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCESTORYPOSTCONTROL__BINDING_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__9_9(::DNOBJGNMEDD* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::DNOBJGNMEDD*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCESTORYPOSTCONTROL___BINDING_B__9_9_OFFSET))(this, a1);
		}

	};
}
