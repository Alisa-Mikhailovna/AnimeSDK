#pragma once
#include "unitysdk/unitysdk.h"

#define IHDDEOPCLAO_CTOR_OFFSET UNITYSDK_OFFSET(0xBD847A0)
#define IHDDEOPCLAO_INITINTERNAL_OFFSET UNITYSDK_OFFSET(0xBD84760)

inline static constexpr unsigned int IHDDEOPCLAO_TypeDefinitionIndex = 72910;

	class IHDDEOPCLAO
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHDDEOPCLAO_CTOR_OFFSET))(this);
		}

		::System::Void InitInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHDDEOPCLAO_INITINTERNAL_OFFSET))(this);
		}

	};
