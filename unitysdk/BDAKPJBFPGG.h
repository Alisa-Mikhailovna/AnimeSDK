#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OBJANKHLNGO;

#define BDAKPJBFPGG_CTOR_OFFSET UNITYSDK_OFFSET(0xBB1D9D0)
#define BDAKPJBFPGG_DOOLGMABHPD_OFFSET UNITYSDK_OFFSET(0xBB1DAE0)
#define BDAKPJBFPGG_OLCGMELBCIB_OFFSET UNITYSDK_OFFSET(0xBB1D9E0)

inline static constexpr unsigned int BDAKPJBFPGG_TypeDefinitionIndex = 86092;

	class BDAKPJBFPGG : public ::System::Object
	{
	public:
		::OBJANKHLNGO* GJALMBBNNOF; // 0x10
		::System::Void _ctor(::OBJANKHLNGO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OBJANKHLNGO*))((::PBYTE)hIl2Cpp + BDAKPJBFPGG_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean OLCGMELBCIB(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BDAKPJBFPGG_OLCGMELBCIB_OFFSET))(this, a1);
		}

		::System::Void DOOLGMABHPD(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BDAKPJBFPGG_DOOLGMABHPD_OFFSET))(this, a1);
		}

	};
