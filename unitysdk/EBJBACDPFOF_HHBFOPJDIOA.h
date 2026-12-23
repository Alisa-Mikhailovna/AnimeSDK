#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EBJBACDPFOF_HHBFOPJDIOA_CTOR_OFFSET UNITYSDK_OFFSET(0x15218050)
#define EBJBACDPFOF_HHBFOPJDIOA_JPPDJPLJIBC_OFFSET UNITYSDK_OFFSET(0x15218250)
#define EBJBACDPFOF_HHBFOPJDIOA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x15218060)

inline static constexpr unsigned int EBJBACDPFOF_HHBFOPJDIOA_TypeDefinitionIndex = 80839;

	class EBJBACDPFOF_HHBFOPJDIOA : public ::System::Object
	{
	public:
		::System::Single MDPEGPCJEME; // 0x10
		::System::Single FNMALLOEKND; // 0x14
		::System::Single ACKIEMLOEDI; // 0x18
		::System::Single JPGJKKALABB; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJBACDPFOF_HHBFOPJDIOA_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::System::Single a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EBJBACDPFOF_HHBFOPJDIOA_KPJGDHLENIP_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean JPPDJPLJIBC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJBACDPFOF_HHBFOPJDIOA_JPPDJPLJIBC_OFFSET))(this);
		}

	};
