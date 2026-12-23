#pragma once
#include "unitysdk/unitysdk.h"
namespace RPGTools::Timeline { class CharacterStoryMoveData_FootstepKeyframe; }

namespace RPGTools::Timeline
{
	inline static constexpr unsigned int CharacterStoryMoveMixer_FCAGJPNNHPD_TypeDefinitionIndex = 49890;

	struct alignas(8) CharacterStoryMoveMixer_FCAGJPNNHPD
	{
		::System::Double GAFENHHEBPG; // 0x10
		::System::Int32 FLBGELFEBCK; // 0x18
		::System::Byte _padding0[0x4];
		::RPGTools::Timeline::CharacterStoryMoveData_FootstepKeyframe* EABKOHGCHFP; // 0x20
	};
}
