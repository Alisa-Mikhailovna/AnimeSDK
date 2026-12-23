#pragma once
#include "unitysdk/unitysdk.h"

#define JJOOJEPFBME_FHKJCPEFJLL_CTOR_OFFSET UNITYSDK_OFFSET(0x17110)
#define JJOOJEPFBME_FHKJCPEFJLL_GET_CREATIONINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define JJOOJEPFBME_FHKJCPEFJLL_GET_PATIENCE_OFFSET UNITYSDK_OFFSET(0x1D10)

inline static constexpr unsigned int JJOOJEPFBME_FHKJCPEFJLL_TypeDefinitionIndex = 81486;

	struct alignas(4) JJOOJEPFBME_FHKJCPEFJLL
	{
		::System::Int32 _CreationIndex_k__BackingField; // 0x10
		::System::Single _Patience_k__BackingField; // 0x14
		::System::Void _ctor(::System::Int32 a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + JJOOJEPFBME_FHKJCPEFJLL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_CreationIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOOJEPFBME_FHKJCPEFJLL_GET_CREATIONINDEX_OFFSET))(this);
		}

		::System::Single get_Patience()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOOJEPFBME_FHKJCPEFJLL_GET_PATIENCE_OFFSET))(this);
		}

	};
