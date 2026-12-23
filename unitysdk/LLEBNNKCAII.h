#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LLEBNNKCAII_CTOR_OFFSET UNITYSDK_OFFSET(0xC76CC40)
#define LLEBNNKCAII_IICHMGCFBFA_OFFSET UNITYSDK_OFFSET(0xC76CBE0)

inline static constexpr unsigned int LLEBNNKCAII_TypeDefinitionIndex = 85191;

	class LLEBNNKCAII : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEBNNKCAII_CTOR_OFFSET))(this);
		}

		::System::Boolean IICHMGCFBFA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEBNNKCAII_IICHMGCFBFA_OFFSET))(this);
		}

	};
