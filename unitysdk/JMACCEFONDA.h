#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JMACCEFONDA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A18F0)

inline static constexpr unsigned int JMACCEFONDA_TypeDefinitionIndex = 44165;

	class JMACCEFONDA : public ::System::Object
	{
	public:
		::System::Boolean LEAPLOPHAHG; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMACCEFONDA_CTOR_OFFSET))(this);
		}

	};
