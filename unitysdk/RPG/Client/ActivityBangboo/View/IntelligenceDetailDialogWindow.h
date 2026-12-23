#pragma once
#include "unitysdk/unitysdk.h"
class PIDAFLDLABA;

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD5ECBE0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int IntelligenceDetailDialogWindow_TypeDefinitionIndex = 88333;

	class IntelligenceDetailDialogWindow
	{
	public:
		::System::Void _ctor(::PIDAFLDLABA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PIDAFLDLABA*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
