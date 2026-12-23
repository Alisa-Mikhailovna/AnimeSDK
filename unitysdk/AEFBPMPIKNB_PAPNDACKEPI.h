#pragma once
#include "unitysdk/unitysdk.h"

#define AEFBPMPIKNB_PAPNDACKEPI_CTOR_OFFSET UNITYSDK_OFFSET(0xDA84870)

inline static constexpr unsigned int AEFBPMPIKNB_PAPNDACKEPI_TypeDefinitionIndex = 80653;

	class AEFBPMPIKNB_PAPNDACKEPI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEFBPMPIKNB_PAPNDACKEPI_CTOR_OFFSET))(this);
		}

	};
