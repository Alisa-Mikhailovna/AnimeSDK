#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GFLKDHJEGDG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAD6490)

inline static constexpr unsigned int GFLKDHJEGDG_TypeDefinitionIndex = 45307;

	class GFLKDHJEGDG : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFLKDHJEGDG_CTOR_OFFSET))(this);
		}

	};
