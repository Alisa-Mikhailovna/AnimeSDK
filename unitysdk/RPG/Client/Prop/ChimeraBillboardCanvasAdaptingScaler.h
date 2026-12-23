#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERABILLBOARDCANVASADAPTINGSCALER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0A6A50)
#define RPG_CLIENT_PROP_CHIMERABILLBOARDCANVASADAPTINGSCALER_DMEOMAGGEKL_OFFSET UNITYSDK_OFFSET(0xF0A6920)
#define RPG_CLIENT_PROP_CHIMERABILLBOARDCANVASADAPTINGSCALER_UPDATECANVASSCALEACCORDINGTOSCREENRATIO_OFFSET UNITYSDK_OFFSET(0xF09E760)

namespace RPG::Client::Prop
{
	inline static constexpr unsigned int ChimeraBillboardCanvasAdaptingScaler_TypeDefinitionIndex = 83107;

	class ChimeraBillboardCanvasAdaptingScaler : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single _CanvasScale16X9; // 0x18
		::System::Single _CanvasScale4X3; // 0x1C
		::System::Boolean _ShouldInterpolate; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_CHIMERABILLBOARDCANVASADAPTINGSCALER_CTOR_OFFSET))(this);
		}

		::System::Single DMEOMAGGEKL()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_CHIMERABILLBOARDCANVASADAPTINGSCALER_DMEOMAGGEKL_OFFSET))(this);
		}

		::System::Void UpdateCanvasScaleAccordingToScreenRatio()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_CHIMERABILLBOARDCANVASADAPTINGSCALER_UPDATECANVASSCALEACCORDINGTOSCREENRATIO_OFFSET))(this);
		}

	};
}
