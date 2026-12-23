#pragma once
#include "unitysdk/unitysdk.h"
class HOJOHEKCLDF;

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGEWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD5DE600)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooLevelPageWindow_TypeDefinitionIndex = 88329;

	class BangbooLevelPageWindow
	{
	public:
		::System::Void _ctor(::HOJOHEKCLDF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HOJOHEKCLDF*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGEWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
