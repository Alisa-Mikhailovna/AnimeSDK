#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MENGLBIJAFM.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class HNEJCIANMKO;
namespace System { class String; }

#define HNEJCIANMKO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF445F0)
#define HNEJCIANMKO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF43EF0)

inline static constexpr unsigned int HNEJCIANMKO_TypeDefinitionIndex = 11731;

	class HNEJCIANMKO : public ::System::Object
	{
	public:
		::System::String* OLOIFNNLKJP; // 0x10
		::Il2CppArray<::RPG::GameCore::FixPoint>* EMFLGPIJNBF; // 0x18
		::Il2CppArray<::System::UInt32>* BGGBEEFFCFB; // 0x20
		::Il2CppArray<::System::UInt32>* EGKEELDPMAD; // 0x28
		::Il2CppArray<::System::UInt32>* OGIBKFEPBBN; // 0x30
		::Il2CppArray<::System::UInt32>* NJLPFBCMBEI; // 0x38
		::Il2CppArray<::MENGLBIJAFM>* JMGFJLMFHEC; // 0x40
		::RPG::Client::TextID NIGAAALLFIG; // 0x48
		::RPG::Client::TextID OENAMINOLLF; // 0x58
		::System::UInt32 LPCDOMBCAII; // 0x68
		::System::Boolean JLBGDHEPEOM; // 0x6C
		::System::Boolean DKIIMLKBOHN; // 0x6D
		::System::Boolean PNPGAKCCAME; // 0x6E
		::System::Boolean BDNDCJFNICA; // 0x6F
		::System::UInt32 NDAIGIEMABD; // 0x70
		::System::UInt32 HDJBEMNAAOJ; // 0x74
		::RPG::Client::TextID GPNOCGKJJCG; // 0x78
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEJCIANMKO_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HNEJCIANMKO* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::HNEJCIANMKO*))((::PBYTE)hIl2Cpp + HNEJCIANMKO_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
