#pragma once
#include "unitysdk/unitysdk.h"

#define APIPPAOIBKB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x307CE80)

inline static constexpr unsigned int APIPPAOIBKB_TypeDefinitionIndex = 74291;

	struct alignas(4) APIPPAOIBKB
	{
		::System::Int32 BPGBJGMMADP; // 0x10
		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APIPPAOIBKB_EXECUTE_OFFSET))(this);
		}

	};
