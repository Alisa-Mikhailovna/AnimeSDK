#pragma once
#include "unitysdk/unitysdk.h"
class PGINJLBOOLM;

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD5C6330)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooComTalkToastDialogWindow_TypeDefinitionIndex = 88323;

	class BangbooComTalkToastDialogWindow
	{
	public:
		::System::Void _ctor(::PGINJLBOOLM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PGINJLBOOLM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMTALKTOASTDIALOGWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
