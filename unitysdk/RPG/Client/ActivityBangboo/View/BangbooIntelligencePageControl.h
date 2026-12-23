#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
class DPJAMOFEKIB;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class MonoAnimationTrigger; }
namespace RPG::Client { class StaggeredFillGridView; }
namespace RPG::Client::ActivityBangboo::View { class IntelligenceStoryPostControl; }
namespace RPG::UINavigation { class UINavigationArea; }
namespace System { class String; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5D21E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGECONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5D1060)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGECONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5D1F50)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGECONTROL___POPULATING_B__8_0_OFFSET UNITYSDK_OFFSET(0xD5D2220)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooIntelligencePageControl_TypeDefinitionIndex = 88277;

	class BangbooIntelligencePageControl
	{
	public:
		::RPG::Client::LocalizedText* _textTitle; // 0x60
		::RPG::Client::ActivityBangboo::View::IntelligenceStoryPostControl* _storyPost; // 0x68
		::RPG::Client::StaggeredFillGridView* _PostList; // 0x70
		::RPG::UINavigation::UINavigationArea* _PostNavigationArea; // 0x78
		::RPG::Client::AnimatorButton* _btnBack; // 0x80
		::RPG::Client::MonoAnimationTrigger* _AnimationTrigger; // 0x88
		// static const ::System::String* PostFadeInEvent; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGECONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGECONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGECONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::Void __Populating_b__8_0(::LFKBKMDMAEM a1)
		{
			return ((::System::Void(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGECONTROL___POPULATING_B__8_0_OFFSET))(this, a1);
		}

	};
}
