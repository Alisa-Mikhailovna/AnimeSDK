#pragma once
#include "unitysdk/unitysdk.h"
class GKMHPMEJJNP;

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGEWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD5D0A60)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooHolePageWindow_TypeDefinitionIndex = 88326;

	class BangbooHolePageWindow
	{
	public:
		::System::Void _ctor(::GKMHPMEJJNP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GKMHPMEJJNP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGEWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
