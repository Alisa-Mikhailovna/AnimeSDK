#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GDLANOHKANB_NOCKBELPPAC;

#define GDLANOHKANB_IICNGKLGNEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1742B570)
#define GDLANOHKANB_IICNGKLGNEB_EQUALS_OFFSET UNITYSDK_OFFSET(0x1742B5A0)
#define GDLANOHKANB_IICNGKLGNEB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1742B670)

inline static constexpr unsigned int GDLANOHKANB_IICNGKLGNEB_TypeDefinitionIndex = 49804;

	class GDLANOHKANB_IICNGKLGNEB : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDLANOHKANB_IICNGKLGNEB_CTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::GDLANOHKANB_NOCKBELPPAC* a1, ::GDLANOHKANB_NOCKBELPPAC* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::GDLANOHKANB_NOCKBELPPAC*, ::GDLANOHKANB_NOCKBELPPAC*))((::PBYTE)hIl2Cpp + GDLANOHKANB_IICNGKLGNEB_EQUALS_OFFSET))(this, a1, a2);
		}

		::System::Int32 GetHashCode(::GDLANOHKANB_NOCKBELPPAC* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::GDLANOHKANB_NOCKBELPPAC*))((::PBYTE)hIl2Cpp + GDLANOHKANB_IICNGKLGNEB_GETHASHCODE_OFFSET))(this, a1);
		}

	};
