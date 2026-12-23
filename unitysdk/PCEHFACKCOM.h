#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PCEHFACKCOM_CTOR_OFFSET UNITYSDK_OFFSET(0xD111A60)

inline static constexpr unsigned int PCEHFACKCOM_TypeDefinitionIndex = 75689;

	class PCEHFACKCOM : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCEHFACKCOM_CTOR_OFFSET))(this);
		}

	};
