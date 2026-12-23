#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FHGPIBHDOCF_CTOR_OFFSET UNITYSDK_OFFSET(0x171CEB60)
#define FHGPIBHDOCF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171CEB10)

inline static constexpr unsigned int FHGPIBHDOCF_TypeDefinitionIndex = 87961;

	class FHGPIBHDOCF : public ::System::Object
	{
	public:
		::System::Boolean GFAMGLFOMGI; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHGPIBHDOCF_CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHGPIBHDOCF_DISPOSE_OFFSET))(this);
		}

	};
