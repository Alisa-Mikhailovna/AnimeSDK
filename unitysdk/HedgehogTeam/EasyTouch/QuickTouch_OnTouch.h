#pragma once
#include "unitysdk/unitysdk.h"

#define HEDGEHOGTEAM_EASYTOUCH_QUICKTOUCH_ONTOUCH_CTOR_OFFSET UNITYSDK_OFFSET(0x17E94D30)

namespace HedgehogTeam::EasyTouch
{
	inline static constexpr unsigned int QuickTouch_OnTouch_TypeDefinitionIndex = 41910;

	class QuickTouch_OnTouch
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDGEHOGTEAM_EASYTOUCH_QUICKTOUCH_ONTOUCH_CTOR_OFFSET))(this);
		}

	};
}
