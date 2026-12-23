#pragma once
#include "unitysdk/unitysdk.h"

#define KCIGCKMFFCA_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define KCIGCKMFFCA_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEC20)

inline static constexpr unsigned int KCIGCKMFFCA_TypeDefinitionIndex = 82640;

	struct alignas(4) KCIGCKMFFCA
	{
		::System::Int32 _RuntimeID_k__BackingField; // 0x10
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KCIGCKMFFCA_CTOR_OFFSET))(this, a1);
		}

		::System::Int32 get_RuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIGCKMFFCA_GET_RUNTIMEID_OFFSET))(this);
		}

	};
