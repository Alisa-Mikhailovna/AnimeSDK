#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FLJDMDEMENI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA4E10)

inline static constexpr unsigned int FLJDMDEMENI_TypeDefinitionIndex = 45548;

	class FLJDMDEMENI : public ::System::Object
	{
	public:
		::System::Single BGCCFFPEALM; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLJDMDEMENI_CTOR_OFFSET))(this);
		}

	};
