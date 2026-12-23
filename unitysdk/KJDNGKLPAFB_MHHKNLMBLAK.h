#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJDNGKLPAFB_EBNKCHIIACI.h"
class KJDNGKLPAFB;

#define KJDNGKLPAFB_MHHKNLMBLAK_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D3660)
#define KJDNGKLPAFB_MHHKNLMBLAK_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC3D79C0)

inline static constexpr unsigned int KJDNGKLPAFB_MHHKNLMBLAK_TypeDefinitionIndex = 59599;

	class KJDNGKLPAFB_MHHKNLMBLAK : public ::KJDNGKLPAFB_EBNKCHIIACI
	{
	public:
		::System::Single NFAEJGJDLAI; // 0x10
		::System::Single AIIOKDMMMKC; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_MHHKNLMBLAK_CTOR_OFFSET))(this);
		}

		::System::Void LJOLGCNKIEH(::KJDNGKLPAFB* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::KJDNGKLPAFB*, ::System::Single))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_MHHKNLMBLAK_LJOLGCNKIEH_OFFSET))(this, a1, a2);
		}

	};
