#pragma once
#include "unitysdk/unitysdk.h"

#define HEDGEHOGTEAM_EASYTOUCH_QUICKTAP_ONTAP_CTOR_OFFSET UNITYSDK_OFFSET(0x17E94680)

namespace HedgehogTeam::EasyTouch
{
	inline static constexpr unsigned int QuickTap_OnTap_TypeDefinitionIndex = 41907;

	class QuickTap_OnTap
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDGEHOGTEAM_EASYTOUCH_QUICKTAP_ONTAP_CTOR_OFFSET))(this);
		}

	};
}
