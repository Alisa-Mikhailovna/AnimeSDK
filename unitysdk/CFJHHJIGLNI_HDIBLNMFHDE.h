#pragma once
#include "unitysdk/unitysdk.h"

#define CFJHHJIGLNI_HDIBLNMFHDE_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define CFJHHJIGLNI_HDIBLNMFHDE_GET_ENTRYINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define CFJHHJIGLNI_HDIBLNMFHDE_GET_GENERATION_OFFSET UNITYSDK_OFFSET(0xEE50)

inline static constexpr unsigned int CFJHHJIGLNI_HDIBLNMFHDE_TypeDefinitionIndex = 82690;

	struct alignas(4) CFJHHJIGLNI_HDIBLNMFHDE
	{
		::System::Int32 _EntryIndex_k__BackingField; // 0x10
		::System::UInt32 _Generation_k__BackingField; // 0x14
		::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_HDIBLNMFHDE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_EntryIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_HDIBLNMFHDE_GET_ENTRYINDEX_OFFSET))(this);
		}

		::System::UInt32 get_Generation()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_HDIBLNMFHDE_GET_GENERATION_OFFSET))(this);
		}

	};
