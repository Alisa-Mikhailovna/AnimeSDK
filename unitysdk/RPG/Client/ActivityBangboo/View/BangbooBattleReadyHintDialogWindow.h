#pragma once
#include "unitysdk/unitysdk.h"
class COIGCAIHDGL;

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD5AD7A0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleReadyHintDialogWindow_TypeDefinitionIndex = 88319;

	class BangbooBattleReadyHintDialogWindow
	{
	public:
		::System::Void _ctor(::COIGCAIHDGL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::COIGCAIHDGL*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
