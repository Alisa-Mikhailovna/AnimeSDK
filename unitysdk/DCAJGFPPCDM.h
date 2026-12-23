#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DCAJGFPPCDM_BDJMIOGOPNA;
class IAJGGEMFOMB;
class JLOEANPJEHC;

#define DCAJGFPPCDM_CTOR_OFFSET UNITYSDK_OFFSET(0xF852290)
#define DCAJGFPPCDM_HOGHJIFBAND_OFFSET UNITYSDK_OFFSET(0xF8522A0)

inline static constexpr unsigned int DCAJGFPPCDM_TypeDefinitionIndex = 84486;

	class DCAJGFPPCDM : public ::System::Object
	{
	public:
		::JLOEANPJEHC* DFBBEENGNPK; // 0x10
		::DCAJGFPPCDM_BDJMIOGOPNA* GJIMCNNFJFA; // 0x18
		::System::Void _ctor(::JLOEANPJEHC* a1, ::DCAJGFPPCDM_BDJMIOGOPNA* a2)
		{
			return ((::System::Void(*)(::PVOID, ::JLOEANPJEHC*, ::DCAJGFPPCDM_BDJMIOGOPNA*))((::PBYTE)hIl2Cpp + DCAJGFPPCDM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void HOGHJIFBAND(::DCAJGFPPCDM_BDJMIOGOPNA* a1, ::IAJGGEMFOMB* a2)
		{
			return ((::System::Void(*)(::PVOID, ::DCAJGFPPCDM_BDJMIOGOPNA*, ::IAJGGEMFOMB*))((::PBYTE)hIl2Cpp + DCAJGFPPCDM_HOGHJIFBAND_OFFSET))(this, a1, a2);
		}

	};
