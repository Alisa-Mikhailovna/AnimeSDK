#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GDAHHHCLEKN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EABB1C0)

inline static constexpr unsigned int GDAHHHCLEKN_TypeDefinitionIndex = 45298;

	class GDAHHHCLEKN : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDAHHHCLEKN_CTOR_OFFSET))(this);
		}

	};
