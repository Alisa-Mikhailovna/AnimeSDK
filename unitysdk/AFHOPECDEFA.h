#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AFHOPECDEFA_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA6F60)
#define AFHOPECDEFA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDAA6F70)

inline static constexpr unsigned int AFHOPECDEFA_TypeDefinitionIndex = 63869;

	class AFHOPECDEFA : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHOPECDEFA_CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHOPECDEFA_DISPOSE_OFFSET))(this);
		}

	};
