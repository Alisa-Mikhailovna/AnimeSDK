#pragma once
#include "unitysdk/unitysdk.h"

#define KBNONEGEOMC_CHHDLHNONJG_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define KBNONEGEOMC_CHHDLHNONJG_HFMIICCCCHM_OFFSET UNITYSDK_OFFSET(0x1A350)

inline static constexpr unsigned int KBNONEGEOMC_CHHDLHNONJG_TypeDefinitionIndex = 54010;

	struct alignas(8) KBNONEGEOMC_CHHDLHNONJG
	{
		::Il2CppArray<::System::Single>* AJHDAJDJDAP; // 0x10
		::System::Void _ctor(::Il2CppArray<::System::Single>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + KBNONEGEOMC_CHHDLHNONJG_CTOR_OFFSET))(this, a1);
		}

		::System::Int32 HFMIICCCCHM()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNONEGEOMC_CHHDLHNONJG_HFMIICCCCHM_OFFSET))(this);
		}

	};
