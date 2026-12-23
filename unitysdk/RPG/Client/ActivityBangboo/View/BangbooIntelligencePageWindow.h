#pragma once
#include "unitysdk/unitysdk.h"
class DPJAMOFEKIB;

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGEWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD5D2550)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooIntelligencePageWindow_TypeDefinitionIndex = 88327;

	class BangbooIntelligencePageWindow
	{
	public:
		::System::Void _ctor(::DPJAMOFEKIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DPJAMOFEKIB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGEWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
