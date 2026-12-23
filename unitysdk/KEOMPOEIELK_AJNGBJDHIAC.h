#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KEOMPOEIELK_AJNGBJDHIAC_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F9330)
#define KEOMPOEIELK_AJNGBJDHIAC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2F9340)

inline static constexpr unsigned int KEOMPOEIELK_AJNGBJDHIAC_TypeDefinitionIndex = 63105;

	class KEOMPOEIELK_AJNGBJDHIAC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEOMPOEIELK_AJNGBJDHIAC_CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEOMPOEIELK_AJNGBJDHIAC_DISPOSE_OFFSET))(this);
		}

	};
