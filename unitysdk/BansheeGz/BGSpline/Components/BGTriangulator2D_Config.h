#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BansheeGz/BGSpline/Components/BGPpu.h"
#include "unitysdk/BansheeGz/BGSpline/Components/BGTriangulator2D_Config_UvModeEnum.h"
#include "unitysdk/BansheeGz/BGSpline/Curve/BGCurve_Mode2DEnum.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_CONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4BB390)

namespace BansheeGz::BGSpline::Components
{
	inline static constexpr unsigned int BGTriangulator2D_Config_TypeDefinitionIndex = 37660;

	class BGTriangulator2D_Config : public ::System::Object
	{
	public:
		::BansheeGz::BGSpline::Components::BGPpu TextureSize; // 0x10
		::UnityEngine::Vector2 OffsetBackUV; // 0x18
		::BansheeGz::BGSpline::Components::BGPpu PixelsPerUnit; // 0x20
		::UnityEngine::Vector2 ScaleUV; // 0x28
		::BansheeGz::BGSpline::Curve::BGCurve_Mode2DEnum Mode2D; // 0x30
		::BansheeGz::BGSpline::Components::BGTriangulator2D_Config_UvModeEnum UvMode; // 0x34
		::System::Boolean Flip; // 0x38
		::System::Boolean Closed; // 0x39
		::System::Boolean DoubleSided; // 0x3A
		::System::Boolean AutoFlip; // 0x3B
		::UnityEngine::Vector2 OffsetUV; // 0x3C
		::UnityEngine::Vector2 ScaleBackUV; // 0x44
		::BansheeGz::BGSpline::Components::BGPpu PixelsPerUnitBack; // 0x4C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_CONFIG_CTOR_OFFSET))(this);
		}

	};
}
