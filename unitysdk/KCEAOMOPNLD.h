#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KCEAOMOPNLD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8B3190)

inline static constexpr unsigned int KCEAOMOPNLD_TypeDefinitionIndex = 45317;

	class KCEAOMOPNLD : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCEAOMOPNLD_CTOR_OFFSET))(this);
		}

	};
