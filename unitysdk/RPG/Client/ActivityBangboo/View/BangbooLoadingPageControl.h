#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class LFIJCLNALLC;
namespace UnityEngine { class Animation; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLOADINGPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5DE800)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLOADINGPAGECONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5DE6F0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLOADINGPAGECONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5DE740)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooLoadingPageControl_TypeDefinitionIndex = 88291;

	class BangbooLoadingPageControl
	{
	public:
		::UnityEngine::Animation* _Animation; // 0x60
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLOADINGPAGECONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLOADINGPAGECONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLOADINGPAGECONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
