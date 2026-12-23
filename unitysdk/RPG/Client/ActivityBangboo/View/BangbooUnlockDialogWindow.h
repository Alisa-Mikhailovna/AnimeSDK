#pragma once
#include "unitysdk/unitysdk.h"
class BBCICACBMCG;

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD5E7C30)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooUnlockDialogWindow_TypeDefinitionIndex = 88332;

	class BangbooUnlockDialogWindow
	{
	public:
		::System::Void _ctor(::BBCICACBMCG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BBCICACBMCG*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
