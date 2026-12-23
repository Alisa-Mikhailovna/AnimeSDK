#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CBCKIDKKBBN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA30DC0)

inline static constexpr unsigned int CBCKIDKKBBN_TypeDefinitionIndex = 45595;

	class CBCKIDKKBBN : public ::System::Object
	{
	public:
		::System::Single MKKBPCAEDFO; // 0x10
		::System::Int32 KLGADLINLED; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBCKIDKKBBN_CTOR_OFFSET))(this);
		}

	};
