#pragma once
#include "unitysdk/unitysdk.h"
class FAFFMDBPCGJ_AGCEGKGJLIL;

#define FAFFMDBPCGJ_OCBGHJNOJDG_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define FAFFMDBPCGJ_OCBGHJNOJDG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3071D50)

inline static constexpr unsigned int FAFFMDBPCGJ_OCBGHJNOJDG_TypeDefinitionIndex = 80312;

	struct alignas(8) FAFFMDBPCGJ_OCBGHJNOJDG
	{
		::FAFFMDBPCGJ_AGCEGKGJLIL* EEKLJJMFPJJ; // 0x10
		::System::Void _ctor(::FAFFMDBPCGJ_AGCEGKGJLIL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FAFFMDBPCGJ_AGCEGKGJLIL*))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OCBGHJNOJDG_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OCBGHJNOJDG_DISPOSE_OFFSET))(this);
		}

	};
