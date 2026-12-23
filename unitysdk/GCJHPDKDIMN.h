#pragma once
#include "unitysdk/unitysdk.h"

#define GCJHPDKDIMN_CTOR_OFFSET UNITYSDK_OFFSET(0x173FC990)
#define GCJHPDKDIMN_ONSTARTLOADING_OFFSET UNITYSDK_OFFSET(0x173FC930)

inline static constexpr unsigned int GCJHPDKDIMN_TypeDefinitionIndex = 63609;

	class GCJHPDKDIMN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCJHPDKDIMN_CTOR_OFFSET))(this);
		}

		::System::Void OnStartLoading()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCJHPDKDIMN_ONSTARTLOADING_OFFSET))(this);
		}

	};
