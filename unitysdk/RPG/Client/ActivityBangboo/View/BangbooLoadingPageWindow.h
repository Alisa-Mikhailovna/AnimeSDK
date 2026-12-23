#pragma once
#include "unitysdk/unitysdk.h"
class LFIJCLNALLC;

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLOADINGPAGEWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD5DE840)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooLoadingPageWindow_TypeDefinitionIndex = 88330;

	class BangbooLoadingPageWindow
	{
	public:
		::System::Void _ctor(::LFIJCLNALLC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LFIJCLNALLC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLOADINGPAGEWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
