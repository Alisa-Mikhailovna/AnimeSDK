#pragma once
#include "unitysdk/unitysdk.h"
class BMODOAMNPPB;
class HIKAAGHELPH;
class JJLLMEENHJC;
class LGFDOIOHCME;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::UINavigation { class UINavigationButton; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5C8EE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5C7210)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEITEMCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5C88B0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEITEMCONTROL___POPULATING_B__10_4_OFFSET UNITYSDK_OFFSET(0xD5C8F20)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooHoleItemControl_TypeDefinitionIndex = 88268;

	class BangbooHoleItemControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnClick; // 0x60
		::RPG::UINavigation::UINavigationButton* _NavigationButton; // 0x68
		::UnityEngine::Transform* _RedDot; // 0x70
		::RPG::Client::UIStateCtrl* _NameState; // 0x78
		::RPG::Client::UIStateCtrl* _InfoState; // 0x80
		::RPG::Client::LocalizedText* _TextTip; // 0x88
		::UnityEngine::Transform* _TipRoot; // 0x90
		::RPG::Client::ListView* _ProgressList; // 0x98
		::RPG::Client::LocalizedText* _TextName; // 0xA0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEITEMCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Populating_b__10_4(::LGFDOIOHCME* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LGFDOIOHCME*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEITEMCONTROL___POPULATING_B__10_4_OFFSET))(this, a1);
		}

	};
}
