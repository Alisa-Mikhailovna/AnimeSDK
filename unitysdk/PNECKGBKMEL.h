#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PNECKGBKMEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BC0C0)

inline static constexpr unsigned int PNECKGBKMEL_TypeDefinitionIndex = 37796;

	class PNECKGBKMEL : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNECKGBKMEL_CTOR_OFFSET))(this);
		}

	};
