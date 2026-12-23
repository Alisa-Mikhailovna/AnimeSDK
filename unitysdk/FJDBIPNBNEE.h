#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FJDBIPNBNEE_CTOR_OFFSET UNITYSDK_OFFSET(0x17217250)
#define FJDBIPNBNEE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17217210)

inline static constexpr unsigned int FJDBIPNBNEE_TypeDefinitionIndex = 83429;

	class FJDBIPNBNEE : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJDBIPNBNEE_CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJDBIPNBNEE_DISPOSE_OFFSET))(this);
		}

	};
