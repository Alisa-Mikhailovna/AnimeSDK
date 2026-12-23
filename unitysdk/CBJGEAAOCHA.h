#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CBJGEAAOCHA_CTOR_OFFSET UNITYSDK_OFFSET(0xD7D00A0)

inline static constexpr unsigned int CBJGEAAOCHA_TypeDefinitionIndex = 79633;

	class CBJGEAAOCHA : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBJGEAAOCHA_CTOR_OFFSET))(this);
		}

	};
