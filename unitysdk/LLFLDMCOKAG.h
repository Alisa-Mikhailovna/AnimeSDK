#pragma once
#include "unitysdk/unitysdk.h"
class AOPFJGOELGI;

#define LLFLDMCOKAG_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define LLFLDMCOKAG_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x1D30)

inline static constexpr unsigned int LLFLDMCOKAG_TypeDefinitionIndex = 82611;

	struct alignas(8) LLFLDMCOKAG
	{
		::AOPFJGOELGI* _Entity_k__BackingField; // 0x10
		::System::Void _ctor(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + LLFLDMCOKAG_CTOR_OFFSET))(this, a1);
		}

		::AOPFJGOELGI* get_Entity()
		{
			return ((::AOPFJGOELGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFLDMCOKAG_GET_ENTITY_OFFSET))(this);
		}

	};
