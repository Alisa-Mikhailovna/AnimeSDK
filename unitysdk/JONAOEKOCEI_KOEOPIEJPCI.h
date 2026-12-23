#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JONAOEKOCEI_NFPJOEPEMBC.h"
namespace System { class String; }

#define JONAOEKOCEI_KOEOPIEJPCI_CTOR_OFFSET UNITYSDK_OFFSET(0xC1C8340)
#define JONAOEKOCEI_KOEOPIEJPCI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1C9A20)
#define JONAOEKOCEI_KOEOPIEJPCI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC1C9A60)

inline static constexpr unsigned int JONAOEKOCEI_KOEOPIEJPCI_TypeDefinitionIndex = 62622;

	class JONAOEKOCEI_KOEOPIEJPCI : public ::JONAOEKOCEI_NFPJOEPEMBC
	{
	public:
		::System::Single HBDJCFFDGDD; // 0x38
		::System::Single PGMIOKKLHIE; // 0x3C
		::System::Void _ctor(::System::Single a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + JONAOEKOCEI_KOEOPIEJPCI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JONAOEKOCEI_KOEOPIEJPCI_DISPOSE_OFFSET))(this);
		}

		::System::Void PAGKOAEOLKA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JONAOEKOCEI_KOEOPIEJPCI_PAGKOAEOLKA_OFFSET))(this, a1);
		}

	};
