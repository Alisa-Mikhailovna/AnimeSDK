#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MechCraft/MechCraftAttributeType.h"
#include "unitysdk/System/Object.h"
class CLNGKOPAMBJ;
class JHJIFOPDDMK;
class KBDDPBPABDD;
class OPPEGLOCAGH;

#define MGCLNHCLKPJ_CKOHLCJGOCI_1_OFFSET UNITYSDK_OFFSET(0xC94DE50)
#define MGCLNHCLKPJ_CKOHLCJGOCI_OFFSET UNITYSDK_OFFSET(0xC94DD90)
#define MGCLNHCLKPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC94E0E0)
#define MGCLNHCLKPJ_JCGCEENJMHN_OFFSET UNITYSDK_OFFSET(0xC94DC10)
#define MGCLNHCLKPJ_LIGODLHKMJN_OFFSET UNITYSDK_OFFSET(0xC94DCD0)
#define MGCLNHCLKPJ_NPJLADPFABC_OFFSET UNITYSDK_OFFSET(0xC94E020)

inline static constexpr unsigned int MGCLNHCLKPJ_TypeDefinitionIndex = 84809;

	class MGCLNHCLKPJ : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCLNHCLKPJ_CTOR_OFFSET))(this);
		}

		::CLNGKOPAMBJ* JCGCEENJMHN(::System::UInt32 a1)
		{
			return ((::CLNGKOPAMBJ*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MGCLNHCLKPJ_JCGCEENJMHN_OFFSET))(this, a1);
		}

		::KBDDPBPABDD* LIGODLHKMJN(::System::UInt32 a1)
		{
			return ((::KBDDPBPABDD*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MGCLNHCLKPJ_LIGODLHKMJN_OFFSET))(this, a1);
		}

		::OPPEGLOCAGH* CKOHLCJGOCI(::System::UInt32 a1)
		{
			return ((::OPPEGLOCAGH*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MGCLNHCLKPJ_CKOHLCJGOCI_OFFSET))(this, a1);
		}

		::OPPEGLOCAGH* CKOHLCJGOCI_1(::RPG::Client::MechCraft::MechCraftAttributeType a1)
		{
			return ((::OPPEGLOCAGH*(*)(::PVOID, ::RPG::Client::MechCraft::MechCraftAttributeType))((::PBYTE)hIl2Cpp + MGCLNHCLKPJ_CKOHLCJGOCI_1_OFFSET))(this, a1);
		}

		::JHJIFOPDDMK* NPJLADPFABC(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::JHJIFOPDDMK*(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MGCLNHCLKPJ_NPJLADPFABC_OFFSET))(this, a1, a2);
		}

	};
