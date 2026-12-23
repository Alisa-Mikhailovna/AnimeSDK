#pragma once
#include "unitysdk/unitysdk.h"
class JDMEKKHOKKD;

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGEWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD5AB050)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattlePreparePageWindow_TypeDefinitionIndex = 88318;

	class BangbooBattlePreparePageWindow
	{
	public:
		::System::Void _ctor(::JDMEKKHOKKD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JDMEKKHOKKD*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREPAGEWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
