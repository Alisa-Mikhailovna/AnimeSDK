#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPNMGDFKAGG.h"
class CKECKEGKIMJ;
namespace System { class String; }

#define FLEMOAINBFA_CTOR_OFFSET UNITYSDK_OFFSET(0x1728F520)
#define FLEMOAINBFA_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0x1728F630)
#define FLEMOAINBFA_GET_PERCENT_OFFSET UNITYSDK_OFFSET(0x1728F510)
#define FLEMOAINBFA_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0x1728F5D0)

inline static constexpr unsigned int FLEMOAINBFA_TypeDefinitionIndex = 82530;

	class FLEMOAINBFA : public ::CPNMGDFKAGG
	{
	public:
		::CKECKEGKIMJ* KPBJFIENEKF; // 0x18
		::System::Single _Percent_k__BackingField; // 0x20
		::System::Int32 CHIFIODLPCB; // 0x24
		::System::Void _ctor(::System::String* a1, ::CKECKEGKIMJ* a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::CKECKEGKIMJ*, ::System::Single))((::PBYTE)hIl2Cpp + FLEMOAINBFA_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Single get_Percent()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEMOAINBFA_GET_PERCENT_OFFSET))(this);
		}

		::System::Void MOKNCFJICIC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEMOAINBFA_MOKNCFJICIC_OFFSET))(this);
		}

		::System::Void DHFBDMHFNIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEMOAINBFA_DHFBDMHFNIK_OFFSET))(this);
		}

	};
