#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJDNGKLPAFB_EBNKCHIIACI.h"
class AkRoom;
class KJDNGKLPAFB;

#define KJDNGKLPAFB_DJPNFBLPIMM_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D3630)
#define KJDNGKLPAFB_DJPNFBLPIMM_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC3D70D0)

inline static constexpr unsigned int KJDNGKLPAFB_DJPNFBLPIMM_TypeDefinitionIndex = 59596;

	class KJDNGKLPAFB_DJPNFBLPIMM : public ::KJDNGKLPAFB_EBNKCHIIACI
	{
	public:
		::AkRoom* KLKGIPOGJBB; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_DJPNFBLPIMM_CTOR_OFFSET))(this);
		}

		::System::Void DAMDMJJKLON(::KJDNGKLPAFB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KJDNGKLPAFB*))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_DJPNFBLPIMM_DAMDMJJKLON_OFFSET))(this, a1);
		}

	};
