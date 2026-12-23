#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/AstraFXRendererDelegate.h"
namespace AstraFX::Fireworks { class AstraFX_FireworksMonoPlugin; }

#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSBIND_AFTERCREATERESOURCES_OFFSET UNITYSDK_OFFSET(0x176B1430)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSBIND_AFTEREXECUTEPASSES_OFFSET UNITYSDK_OFFSET(0x176B1590)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSBIND_BEFOREEXECUTEPASSES_OFFSET UNITYSDK_OFFSET(0x176B14C0)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSBIND_CTOR_OFFSET UNITYSDK_OFFSET(0x176B1620)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSBIND_RESETSIMULATIONSTATE_OFFSET UNITYSDK_OFFSET(0x176B12E0)

namespace AstraFX::Fireworks
{
	inline static constexpr unsigned int AstraFX_FireworksBind_TypeDefinitionIndex = 50957;

	class AstraFX_FireworksBind : public ::UnityEngine::AstraFXRendererDelegate
	{
	public:
		::AstraFX::Fireworks::AstraFX_FireworksMonoPlugin* _mMonoPlugin; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSBIND_CTOR_OFFSET))(this);
		}

		::System::Void ResetSimulationState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSBIND_RESETSIMULATIONSTATE_OFFSET))(this);
		}

		::System::Void AfterCreateResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSBIND_AFTERCREATERESOURCES_OFFSET))(this);
		}

		::System::Void BeforeExecutePasses()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSBIND_BEFOREEXECUTEPASSES_OFFSET))(this);
		}

		::System::Void AfterExecutePasses()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSBIND_AFTEREXECUTEPASSES_OFFSET))(this);
		}

	};
}
