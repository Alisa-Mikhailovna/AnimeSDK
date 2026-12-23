#pragma once
#include "unitysdk/unitysdk.h"
class HMGNLPFEPIJ;

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGEWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD5E3C00)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooMainPageWindow_TypeDefinitionIndex = 88331;

	class BangbooMainPageWindow
	{
	public:
		::System::Void _ctor(::HMGNLPFEPIJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HMGNLPFEPIJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOMAINPAGEWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
