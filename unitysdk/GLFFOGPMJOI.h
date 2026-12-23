#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GLFFOGPMJOI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE65A0)

inline static constexpr unsigned int GLFFOGPMJOI_TypeDefinitionIndex = 45469;

	class GLFFOGPMJOI : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLFFOGPMJOI_CTOR_OFFSET))(this);
		}

	};
