#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FAHMFMMNIHD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA97400)

inline static constexpr unsigned int FAHMFMMNIHD_TypeDefinitionIndex = 43973;

	class FAHMFMMNIHD : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHMFMMNIHD_CTOR_OFFSET))(this);
		}

	};
