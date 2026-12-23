#pragma once
#include "unitysdk/unitysdk.h"

#define NMELBNIMPHM_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define NMELBNIMPHM_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEC20)

inline static constexpr unsigned int NMELBNIMPHM_TypeDefinitionIndex = 82633;

	struct alignas(4) NMELBNIMPHM
	{
		::System::Int32 _RuntimeID_k__BackingField; // 0x10
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMELBNIMPHM_CTOR_OFFSET))(this, a1);
		}

		::System::Int32 get_RuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMELBNIMPHM_GET_RUNTIMEID_OFFSET))(this);
		}

	};
