#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OECNOHOLGPP_NDGMFFOEKKI.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

#define OECNOHOLGPP___C__DISPLAYCLASS38_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E53B7F0)
#define OECNOHOLGPP___C__DISPLAYCLASS38_0__LIFT_B__0_OFFSET UNITYSDK_OFFSET(0x1E53CB30)

inline static constexpr unsigned int OECNOHOLGPP___c__DisplayClass38_0_TypeDefinitionIndex = 43418;

	class OECNOHOLGPP___c__DisplayClass38_0 : public ::System::Object
	{
	public:
		::System::Boolean isOverlapFree; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OECNOHOLGPP___C__DISPLAYCLASS38_0_CTOR_OFFSET))(this);
		}

		::OECNOHOLGPP_NDGMFFOEKKI _Lift_b__0(::UnityEngine::Vector2Int a1)
		{
			return ((::OECNOHOLGPP_NDGMFFOEKKI(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + OECNOHOLGPP___C__DISPLAYCLASS38_0__LIFT_B__0_OFFSET))(this, a1);
		}

	};
