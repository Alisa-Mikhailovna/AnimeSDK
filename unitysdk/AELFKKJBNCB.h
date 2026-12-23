#pragma once
#include "unitysdk/unitysdk.h"

#define AELFKKJBNCB_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define AELFKKJBNCB_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEC20)

inline static constexpr unsigned int AELFKKJBNCB_TypeDefinitionIndex = 82612;

	struct alignas(4) AELFKKJBNCB
	{
		::System::Int32 _RuntimeID_k__BackingField; // 0x10
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AELFKKJBNCB_CTOR_OFFSET))(this, a1);
		}

		::System::Int32 get_RuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AELFKKJBNCB_GET_RUNTIMEID_OFFSET))(this);
		}

	};
