#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_FOOTSTEPKEYFRAME_CTOR_OFFSET UNITYSDK_OFFSET(0xFD7EC40)

namespace RPGTools::Timeline
{
	inline static constexpr unsigned int CharacterStoryMoveData_FootstepKeyframe_TypeDefinitionIndex = 49886;

	class CharacterStoryMoveData_FootstepKeyframe : public ::System::Object
	{
	public:
		::System::Double Time; // 0x10
		::System::Single Volume; // 0x18
		::System::Single BlendTime; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEDATA_FOOTSTEPKEYFRAME_CTOR_OFFSET))(this);
		}

	};
}
