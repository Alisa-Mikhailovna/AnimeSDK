#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class IMAAOEGMHJK;
class JJLLMEENHJC;
namespace RPG::Client { class UIStateCtrl; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPROGRESSDOTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5D0E20)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPROGRESSDOTCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5D0B50)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPROGRESSDOTCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5D0BA0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooHoleProgressDotControl_TypeDefinitionIndex = 88275;

	class BangbooHoleProgressDotControl
	{
	public:
		::RPG::Client::UIStateCtrl* _stateCtrl; // 0x60
		// static const ::System::String* _StateActive; // 0x0
		// static const ::System::String* _StateInactive; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPROGRESSDOTCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPROGRESSDOTCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPROGRESSDOTCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
