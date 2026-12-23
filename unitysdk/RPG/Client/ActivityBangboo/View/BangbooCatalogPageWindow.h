#pragma once
#include "unitysdk/unitysdk.h"
class MECCJCMCDGG;

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGEWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD5BF490)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooCatalogPageWindow_TypeDefinitionIndex = 88321;

	class BangbooCatalogPageWindow
	{
	public:
		::System::Void _ctor(::MECCJCMCDGG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MECCJCMCDGG*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGEWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
