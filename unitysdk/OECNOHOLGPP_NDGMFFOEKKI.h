#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

#define OECNOHOLGPP_NDGMFFOEKKI_FOEBLLFDCIH_OFFSET UNITYSDK_OFFSET(0x3EC5960)
#define OECNOHOLGPP_NDGMFFOEKKI_GET_CELL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define OECNOHOLGPP_NDGMFFOEKKI_GET_ISOVERLAPFREE_OFFSET UNITYSDK_OFFSET(0x2A380)
#define OECNOHOLGPP_NDGMFFOEKKI_SET_CELL_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define OECNOHOLGPP_NDGMFFOEKKI_SET_ISOVERLAPFREE_OFFSET UNITYSDK_OFFSET(0x3EC5950)

inline static constexpr unsigned int OECNOHOLGPP_NDGMFFOEKKI_TypeDefinitionIndex = 43413;

	struct alignas(4) OECNOHOLGPP_NDGMFFOEKKI
	{
		::UnityEngine::Vector2Int _Cell_k__BackingField; // 0x10
		::System::Boolean _IsOverlapFree_k__BackingField; // 0x18
		::UnityEngine::Vector2Int get_Cell()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + OECNOHOLGPP_NDGMFFOEKKI_GET_CELL_OFFSET))(this);
		}

		::System::Void set_Cell(::UnityEngine::Vector2Int a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + OECNOHOLGPP_NDGMFFOEKKI_SET_CELL_OFFSET))(this, a1);
		}

		::System::Boolean get_IsOverlapFree()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OECNOHOLGPP_NDGMFFOEKKI_GET_ISOVERLAPFREE_OFFSET))(this);
		}

		::System::Void set_IsOverlapFree(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OECNOHOLGPP_NDGMFFOEKKI_SET_ISOVERLAPFREE_OFFSET))(this, a1);
		}

		::System::Void FOEBLLFDCIH(::UnityEngine::Vector2Int a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int, ::System::Boolean))((::PBYTE)hIl2Cpp + OECNOHOLGPP_NDGMFFOEKKI_FOEBLLFDCIH_OFFSET))(this, a1, a2);
		}

	};
