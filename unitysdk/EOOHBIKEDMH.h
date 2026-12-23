#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EOOHBIKEDMH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA95EB0)

inline static constexpr unsigned int EOOHBIKEDMH_TypeDefinitionIndex = 45447;

	class EOOHBIKEDMH : public ::System::Object
	{
	public:
		::System::Single ECKNFNIPAKN; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOHBIKEDMH_CTOR_OFFSET))(this);
		}

	};
