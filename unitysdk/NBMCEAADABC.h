#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MABHMGJMHFC.h"

#define NBMCEAADABC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F299940)

inline static constexpr unsigned int NBMCEAADABC_TypeDefinitionIndex = 26152;

	class NBMCEAADABC : public ::MABHMGJMHFC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBMCEAADABC_CTOR_OFFSET))(this);
		}

	};
