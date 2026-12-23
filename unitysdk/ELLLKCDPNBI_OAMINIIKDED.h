#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define ELLLKCDPNBI_OAMINIIKDED_AJJMOIHDCAO_OFFSET UNITYSDK_OFFSET(0x3070670)
#define ELLLKCDPNBI_OAMINIIKDED_LCBBKEGGIKN_OFFSET UNITYSDK_OFFSET(0x3070710)
#define ELLLKCDPNBI_OAMINIIKDED_OGILFIKNGKA_OFFSET UNITYSDK_OFFSET(0x30706C0)

inline static constexpr unsigned int ELLLKCDPNBI_OAMINIIKDED_TypeDefinitionIndex = 50074;

	struct alignas(8) ELLLKCDPNBI_OAMINIIKDED
	{
		::System::String* GFNAPNFFGPJ; // 0x10
		::System::Int32 MIPCILCJBMP; // 0x18
		::System::Boolean JBDPKIJKMIO; // 0x1C
		::System::Boolean AJJMOIHDCAO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELLLKCDPNBI_OAMINIIKDED_AJJMOIHDCAO_OFFSET))(this);
		}

		::System::Int32 OGILFIKNGKA()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELLLKCDPNBI_OAMINIIKDED_OGILFIKNGKA_OFFSET))(this);
		}

		::System::Int32 LCBBKEGGIKN()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELLLKCDPNBI_OAMINIIKDED_LCBBKEGGIKN_OFFSET))(this);
		}

	};
