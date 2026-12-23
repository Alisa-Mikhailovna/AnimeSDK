#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class JNJGKDALHKD;
namespace RPG::Client { class LocalizedText; }
namespace UnityEngine { class Animation; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD59FE40)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL__BINDAMOUNT_OFFSET UNITYSDK_OFFSET(0xD59FA30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD59F9E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD59FCB0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattlePowerPopupItemControl_TypeDefinitionIndex = 88214;

	class BangbooBattlePowerPopupItemControl
	{
	public:
		::RPG::Client::LocalizedText* _amountText; // 0x60
		::UnityEngine::Animation* _animation; // 0x68
		// static const ::System::String* ShowClip; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindAmount(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL__BINDAMOUNT_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
