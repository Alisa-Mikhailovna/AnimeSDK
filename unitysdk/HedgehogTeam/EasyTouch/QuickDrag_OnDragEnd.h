#pragma once
#include "unitysdk/unitysdk.h"

#define HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ONDRAGEND_CTOR_OFFSET UNITYSDK_OFFSET(0x17E919C0)

namespace HedgehogTeam::EasyTouch
{
	inline static constexpr unsigned int QuickDrag_OnDragEnd_TypeDefinitionIndex = 41890;

	class QuickDrag_OnDragEnd
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ONDRAGEND_CTOR_OFFSET))(this);
		}

	};
}
