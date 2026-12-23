#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCEXCLUDEFROMMENU_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4C4E60)

namespace BansheeGz::BGSpline::Curve
{
	inline static constexpr unsigned int BGCc_CcExcludeFromMenu_TypeDefinitionIndex = 37572;

	class BGCc_CcExcludeFromMenu : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCEXCLUDEFROMMENU_CTOR_OFFSET))(this);
		}

	};
}
