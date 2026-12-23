#pragma once
#include "unitysdk/unitysdk.h"
class OCNBAONJKNI;

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD5B0660)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleSettlementWindow_TypeDefinitionIndex = 88320;

	class BangbooBattleSettlementWindow
	{
	public:
		::System::Void _ctor(::OCNBAONJKNI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OCNBAONJKNI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESETTLEMENTWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
