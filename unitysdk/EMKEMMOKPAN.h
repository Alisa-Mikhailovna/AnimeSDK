#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OMMDKIBILJE.h"

#define EMKEMMOKPAN_CTOR_OFFSET UNITYSDK_OFFSET(0x16F575E0)

inline static constexpr unsigned int EMKEMMOKPAN_TypeDefinitionIndex = 55839;

	class EMKEMMOKPAN : public ::OMMDKIBILJE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKEMMOKPAN_CTOR_OFFSET))(this);
		}

	};
