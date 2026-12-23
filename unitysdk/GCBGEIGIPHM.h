#pragma once
#include "unitysdk/unitysdk.h"

#define GCBGEIGIPHM_CTOR_OFFSET UNITYSDK_OFFSET(0x173D99C0)
#define GCBGEIGIPHM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173D9950)

inline static constexpr unsigned int GCBGEIGIPHM_TypeDefinitionIndex = 63415;

	class GCBGEIGIPHM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCBGEIGIPHM_CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCBGEIGIPHM_DISPOSE_OFFSET))(this);
		}

	};
