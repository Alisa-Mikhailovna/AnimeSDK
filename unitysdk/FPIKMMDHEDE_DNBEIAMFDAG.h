#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPIKMMDHEDE_EHJFLPHOFIK.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

#define FPIKMMDHEDE_DNBEIAMFDAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1734B0F0)
#define FPIKMMDHEDE_DNBEIAMFDAG_EPIBJAJHHEL_OFFSET UNITYSDK_OFFSET(0x1734B0A0)
#define FPIKMMDHEDE_DNBEIAMFDAG_GET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0x1734B080)
#define FPIKMMDHEDE_DNBEIAMFDAG_SET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0x1734B090)

inline static constexpr unsigned int FPIKMMDHEDE_DNBEIAMFDAG_TypeDefinitionIndex = 84179;

	class FPIKMMDHEDE_DNBEIAMFDAG : public ::FPIKMMDHEDE_EHJFLPHOFIK
	{
	public:
		::UnityEngine::Vector2Int _TargetPosition_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPIKMMDHEDE_DNBEIAMFDAG_CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2Int get_TargetPosition()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + FPIKMMDHEDE_DNBEIAMFDAG_GET_TARGETPOSITION_OFFSET))(this);
		}

		::System::Void set_TargetPosition(::UnityEngine::Vector2Int a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + FPIKMMDHEDE_DNBEIAMFDAG_SET_TARGETPOSITION_OFFSET))(this, a1);
		}

		::System::Boolean EPIBJAJHHEL(::UnityEngine::Vector2Int a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + FPIKMMDHEDE_DNBEIAMFDAG_EPIBJAJHHEL_OFFSET))(this, a1);
		}

	};
