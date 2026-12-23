#pragma once
#include "unitysdk/unitysdk.h"
class MAKAPNDJOBG;

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD5D3E80)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooLevelDetailDialogWindow_TypeDefinitionIndex = 88328;

	class BangbooLevelDetailDialogWindow
	{
	public:
		::System::Void _ctor(::MAKAPNDJOBG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MAKAPNDJOBG*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELDETAILDIALOGWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
