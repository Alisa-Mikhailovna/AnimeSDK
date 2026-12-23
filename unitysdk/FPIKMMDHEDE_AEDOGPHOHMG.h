#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPIKMMDHEDE_EHJFLPHOFIK.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

#define FPIKMMDHEDE_AEDOGPHOHMG_CTOR_OFFSET UNITYSDK_OFFSET(0x1734B060)
#define FPIKMMDHEDE_AEDOGPHOHMG_EPIBJAJHHEL_OFFSET UNITYSDK_OFFSET(0x1734AFE0)
#define FPIKMMDHEDE_AEDOGPHOHMG_GET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0x1734AFB0)
#define FPIKMMDHEDE_AEDOGPHOHMG_SET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0x1734AFD0)

inline static constexpr unsigned int FPIKMMDHEDE_AEDOGPHOHMG_TypeDefinitionIndex = 84178;

	class FPIKMMDHEDE_AEDOGPHOHMG : public ::FPIKMMDHEDE_EHJFLPHOFIK
	{
	public:
		::System::Nullable_1<::UnityEngine::Vector2Int> _TargetPosition_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPIKMMDHEDE_AEDOGPHOHMG_CTOR_OFFSET))(this);
		}

		::System::Nullable_1<::UnityEngine::Vector2Int> get_TargetPosition()
		{
			return ((::System::Nullable_1<::UnityEngine::Vector2Int>(*)(::PVOID))((::PBYTE)hIl2Cpp + FPIKMMDHEDE_AEDOGPHOHMG_GET_TARGETPOSITION_OFFSET))(this);
		}

		::System::Void set_TargetPosition(::System::Nullable_1<::UnityEngine::Vector2Int> a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector2Int>))((::PBYTE)hIl2Cpp + FPIKMMDHEDE_AEDOGPHOHMG_SET_TARGETPOSITION_OFFSET))(this, a1);
		}

		::System::Boolean EPIBJAJHHEL(::UnityEngine::Vector2Int a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + FPIKMMDHEDE_AEDOGPHOHMG_EPIBJAJHHEL_OFFSET))(this, a1);
		}

	};
