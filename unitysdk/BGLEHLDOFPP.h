#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BGLEHLDOFPP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E888F50)

inline static constexpr unsigned int BGLEHLDOFPP_TypeDefinitionIndex = 44166;

	class BGLEHLDOFPP : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGLEHLDOFPP_CTOR_OFFSET))(this);
		}

	};
