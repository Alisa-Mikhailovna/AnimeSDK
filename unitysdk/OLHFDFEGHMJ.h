#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OLHFDFEGHMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9BB050)

inline static constexpr unsigned int OLHFDFEGHMJ_TypeDefinitionIndex = 45393;

	class OLHFDFEGHMJ : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHFDFEGHMJ_CTOR_OFFSET))(this);
		}

	};
