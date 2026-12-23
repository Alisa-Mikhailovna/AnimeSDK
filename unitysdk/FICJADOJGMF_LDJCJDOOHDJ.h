#pragma once
#include "unitysdk/unitysdk.h"

#define FICJADOJGMF_LDJCJDOOHDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x221E0)

inline static constexpr unsigned int FICJADOJGMF_LDJCJDOOHDJ_TypeDefinitionIndex = 71905;

	struct alignas(4) FICJADOJGMF_LDJCJDOOHDJ
	{
		::System::Single GAFENHHEBPG; // 0x10
		::System::Int32 JBGAMCKONFK; // 0x14
		::System::Void _ctor(::System::Single a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + FICJADOJGMF_LDJCJDOOHDJ_CTOR_OFFSET))(this, a1, a2);
		}

	};
