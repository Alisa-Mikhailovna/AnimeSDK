#pragma once
#include "unitysdk/unitysdk.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_RADIALBLURTIMELINECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDD9FE0)

namespace RPGTools::Timeline::PostProcessing
{
	inline static constexpr unsigned int RadialBlurTimelineClip_TypeDefinitionIndex = 50504;

	class RadialBlurTimelineClip
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_POSTPROCESSING_RADIALBLURTIMELINECLIP_CTOR_OFFSET))(this);
		}

	};
}
