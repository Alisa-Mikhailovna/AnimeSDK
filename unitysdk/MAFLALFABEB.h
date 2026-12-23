#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define MAFLALFABEB_BEIANONPKBG_OFFSET UNITYSDK_OFFSET(0xC864960)
#define MAFLALFABEB_CMBKPLDGEKO_OFFSET UNITYSDK_OFFSET(0xC864A60)
#define MAFLALFABEB_CTOR_OFFSET UNITYSDK_OFFSET(0xC8648D0)
#define MAFLALFABEB_DGDJPPGAHNA_OFFSET UNITYSDK_OFFSET(0xC864920)
#define MAFLALFABEB_IKGNLFOEKLK_OFFSET UNITYSDK_OFFSET(0xC864AE0)
#define MAFLALFABEB_JGEMOMPOADF_OFFSET UNITYSDK_OFFSET(0xC864AA0)
#define MAFLALFABEB_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xC8649A0)
#define MAFLALFABEB_NJNGHBFJENE_OFFSET UNITYSDK_OFFSET(0xC864A00)

inline static constexpr unsigned int MAFLALFABEB_TypeDefinitionIndex = 86510;

	class MAFLALFABEB : public ::System::Object
	{
	public:
		::System::String* BJCKOFNMNEF; // 0x10
		::RPG::Client::TextID IJJBNBLJENJ; // 0x18
		::System::Int32 FGFLJNJAJAH; // 0x28
		::System::Int32 NNKBHGPAHPM; // 0x2C
		::System::UInt32 HEEINKEGKFG; // 0x30
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID GIDAEFPOGHI; // 0x38
		::System::Void _ctor(::System::Int32 a1, ::System::String* a2, ::RPG::Client::TextID a3, ::RPG::Client::TextID a4, ::System::Int32 a5, ::System::UInt32 a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + MAFLALFABEB_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Int32 DGDJPPGAHNA()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAFLALFABEB_DGDJPPGAHNA_OFFSET))(this);
		}

		::System::String* BEIANONPKBG()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAFLALFABEB_BEIANONPKBG_OFFSET))(this);
		}

		::RPG::Client::TextID MLMGEFIOION()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + MAFLALFABEB_MLMGEFIOION_OFFSET))(this);
		}

		::RPG::Client::TextID NJNGHBFJENE()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + MAFLALFABEB_NJNGHBFJENE_OFFSET))(this);
		}

		::System::Int32 CMBKPLDGEKO()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAFLALFABEB_CMBKPLDGEKO_OFFSET))(this);
		}

		::System::UInt32 JGEMOMPOADF()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAFLALFABEB_JGEMOMPOADF_OFFSET))(this);
		}

		::System::String* IKGNLFOEKLK()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAFLALFABEB_IKGNLFOEKLK_OFFSET))(this);
		}

	};
