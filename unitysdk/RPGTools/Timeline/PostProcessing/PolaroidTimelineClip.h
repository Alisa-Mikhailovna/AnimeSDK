#pragma once
#include "unitysdk/unitysdk.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_POLAROIDTIMELINECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDD91E0)

namespace RPGTools::Timeline::PostProcessing
{
	inline static constexpr unsigned int PolaroidTimelineClip_TypeDefinitionIndex = 50498;

	class PolaroidTimelineClip
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_POSTPROCESSING_POLAROIDTIMELINECLIP_CTOR_OFFSET))(this);
		}

	};
}
