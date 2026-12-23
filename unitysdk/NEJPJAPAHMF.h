#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NEJPJAPAHMF_CTOR_OFFSET UNITYSDK_OFFSET(0xCBE65B0)

inline static constexpr unsigned int NEJPJAPAHMF_TypeDefinitionIndex = 85201;

	class NEJPJAPAHMF : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJPJAPAHMF_CTOR_OFFSET))(this);
		}

	};
