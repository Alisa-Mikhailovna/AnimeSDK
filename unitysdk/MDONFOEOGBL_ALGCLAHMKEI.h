#pragma once
#include "unitysdk/unitysdk.h"

#define MDONFOEOGBL_ALGCLAHMKEI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x244A0)

inline static constexpr unsigned int MDONFOEOGBL_ALGCLAHMKEI_TypeDefinitionIndex = 77411;

	struct alignas(4) MDONFOEOGBL_ALGCLAHMKEI
	{
		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDONFOEOGBL_ALGCLAHMKEI_DISPOSE_OFFSET))(this);
		}

	};
