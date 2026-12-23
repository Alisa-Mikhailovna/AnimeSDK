#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NKCMOFKJLBE.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KLNKLOMDIIC.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::GameCore { class FiveDimConveyorConfig; }

#define GCFGMNEAIJN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAB2520)
#define GCFGMNEAIJN_GOBOGHMEFKM_OFFSET UNITYSDK_OFFSET(0x1EAB2130)
#define GCFGMNEAIJN_HDFEPMNKAPK_OFFSET UNITYSDK_OFFSET(0x1EAB22E0)

inline static constexpr unsigned int GCFGMNEAIJN_TypeDefinitionIndex = 45113;

	class GCFGMNEAIJN : public ::System::Object
	{
	public:
		::NKCMOFKJLBE BPAPBAFOMCH; // 0x10
		::RPG::GameCore::FiveDimConveyorConfig* EABKOHGCHFP; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFGMNEAIJN_CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GOBOGHMEFKM(::KLNKLOMDIIC a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::KLNKLOMDIIC, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GCFGMNEAIJN_GOBOGHMEFKM_OFFSET))(this, a1, a2, a3);
		}

		::UnityEngine::Vector3 HDFEPMNKAPK(::KLNKLOMDIIC a1, ::UnityEngine::Vector3 a2, ::System::Single a3)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::KLNKLOMDIIC, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + GCFGMNEAIJN_HDFEPMNKAPK_OFFSET))(this, a1, a2, a3);
		}

	};
