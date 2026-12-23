#pragma once
#include "unitysdk/unitysdk.h"
class AACHPABPMKE;

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD5938B0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleHintDialogWindow_TypeDefinitionIndex = 88316;

	class BangbooBattleHintDialogWindow
	{
	public:
		::System::Void _ctor(::AACHPABPMKE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AACHPABPMKE*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
