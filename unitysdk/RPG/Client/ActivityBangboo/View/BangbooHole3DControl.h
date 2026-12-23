#pragma once
#include "unitysdk/unitysdk.h"
class GKJJPMMAION;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace RPG::Client { class UIStateCtrl; }
namespace UnityEngine { class Animator; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLE3DCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5C6E50)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLE3DCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5C6560)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLE3DCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5C6BD0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooHole3DControl_TypeDefinitionIndex = 88266;

	class BangbooHole3DControl
	{
	public:
		::RPG::Client::UIStateCtrl* _stateCtrl; // 0x60
		::UnityEngine::Animator* _animator; // 0x68
		// static const ::System::String* _BaseStateNormal; // 0x0
		// static const ::System::String* _BaseStateHighlighted; // 0x0
		// static const ::System::String* _BaseStatePressed; // 0x0
		// static const ::System::String* _NaviTriggerSelected; // 0x0
		// static const ::System::String* _NaviTriggerUnselected; // 0x0
		// static const ::System::String* _NaviBoolIsSelected; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLE3DCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLE3DCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLE3DCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
