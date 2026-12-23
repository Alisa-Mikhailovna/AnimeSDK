#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class MECCJCMCDGG;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }
namespace RPG::Client { class TabView; }
namespace RPG::Client::ActivityBangboo::View { class BangbooCatalogDetailPanelControl; }
namespace RPG::UINavigation { class UINavigationArea; }
namespace UnityEngine { class Animation; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5BF1E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGECONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5BE030)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGECONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5BEE30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGECONTROL___POPULATING_B__9_1_OFFSET UNITYSDK_OFFSET(0xD5BF220)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooCatalogPageControl_TypeDefinitionIndex = 88253;

	class BangbooCatalogPageControl
	{
	public:
		::UnityEngine::Animation* _TabSwitchAnimation; // 0x60
		::RPG::Client::TabView* _TabView; // 0x68
		::RPG::Client::AnimatorButton* _PreviousTabButton; // 0x70
		::RPG::Client::AnimatorButton* _NextTabButton; // 0x78
		::RPG::Client::ListView* _GroupListView; // 0x80
		::RPG::UINavigation::UINavigationArea* _ContentArea; // 0x88
		::RPG::Client::ActivityBangboo::View::BangbooCatalogDetailPanelControl* _DetailPanel; // 0x90
		::RPG::Client::AnimatorButton* _CloseButton; // 0x98
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGECONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGECONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGECONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::Void __Populating_b__9_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Void(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGECONTROL___POPULATING_B__9_1_OFFSET))(this, a1);
		}

	};
}
