#pragma once
#include "unitysdk/unitysdk.h"

#define OCMPJEJADKO_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define OCMPJEJADKO_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define OCMPJEJADKO_GET_ID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define OCMPJEJADKO_GET_STAR_OFFSET UNITYSDK_OFFSET(0xEE50)

inline static constexpr unsigned int OCMPJEJADKO_TypeDefinitionIndex = 82756;

	struct alignas(4) OCMPJEJADKO
	{
		::System::UInt32 _ID_k__BackingField; // 0x10
		::System::UInt32 _Star_k__BackingField; // 0x14
		::System::Int32 _Count_k__BackingField; // 0x18
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + OCMPJEJADKO_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMPJEJADKO_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_Star()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMPJEJADKO_GET_STAR_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMPJEJADKO_GET_COUNT_OFFSET))(this);
		}

	};
