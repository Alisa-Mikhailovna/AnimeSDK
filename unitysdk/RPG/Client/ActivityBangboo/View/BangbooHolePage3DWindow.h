#pragma once
#include "unitysdk/unitysdk.h"
class BOJNAOPNGHF;

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD5CDA20)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooHolePage3DWindow_TypeDefinitionIndex = 88325;

	class BangbooHolePage3DWindow
	{
	public:
		::System::Void _ctor(::BOJNAOPNGHF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BOJNAOPNGHF*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGE3DWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
