#pragma once
#include "unitysdk/unitysdk.h"
class CANALFHOGBC;

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOEMPTYUI3DWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD5C64C0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooEmptyUI3DWindow_TypeDefinitionIndex = 88324;

	class BangbooEmptyUI3DWindow
	{
	public:
		::System::Void _ctor(::CANALFHOGBC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CANALFHOGBC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOEMPTYUI3DWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
