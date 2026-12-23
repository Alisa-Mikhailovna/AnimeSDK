#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJDNGKLPAFB_EBNKCHIIACI.h"
class AkRoomPortal;
class KJDNGKLPAFB;

#define KJDNGKLPAFB_OJMAKNKEOHP_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D3640)
#define KJDNGKLPAFB_OJMAKNKEOHP_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC3D7E90)

inline static constexpr unsigned int KJDNGKLPAFB_OJMAKNKEOHP_TypeDefinitionIndex = 59597;

	class KJDNGKLPAFB_OJMAKNKEOHP : public ::KJDNGKLPAFB_EBNKCHIIACI
	{
	public:
		::AkRoomPortal* OGLEOCGLDFH; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_OJMAKNKEOHP_CTOR_OFFSET))(this);
		}

		::System::Void DAMDMJJKLON(::KJDNGKLPAFB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KJDNGKLPAFB*))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_OJMAKNKEOHP_DAMDMJJKLON_OFFSET))(this, a1);
		}

	};
