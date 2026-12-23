#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ONDHPCOOMID_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9BC940)

inline static constexpr unsigned int ONDHPCOOMID_TypeDefinitionIndex = 45481;

	class ONDHPCOOMID : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONDHPCOOMID_CTOR_OFFSET))(this);
		}

	};
