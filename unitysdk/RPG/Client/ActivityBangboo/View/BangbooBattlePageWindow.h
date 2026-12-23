#pragma once
#include "unitysdk/unitysdk.h"
class NGDLNCKGMHB;

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGEWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD59E730)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattlePageWindow_TypeDefinitionIndex = 88317;

	class BangbooBattlePageWindow
	{
	public:
		::System::Void _ctor(::NGDLNCKGMHB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NGDLNCKGMHB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPAGEWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
