#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/FateTraitType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class JKGOFELADII;
namespace System { class String; }

#define JKGOFELADII_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0BD4B0)
#define JKGOFELADII_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0BCCB0)

inline static constexpr unsigned int JKGOFELADII_TypeDefinitionIndex = 11935;

	class JKGOFELADII : public ::System::Object
	{
	public:
		::System::String* ELNGIJIGJOO; // 0x10
		::Il2CppArray<::System::UInt32>* KCBDHKEKNHD; // 0x18
		::Il2CppArray<::RPG::GameCore::FixPoint>* PBLPLDJKPEI; // 0x20
		::System::String* AJLLAEEDBJL; // 0x28
		::System::String* MFGKFAMKMFH; // 0x30
		::Il2CppArray<::System::UInt32>* BEOGEKDEPLO; // 0x38
		::Il2CppArray<::System::String*>* CCBONMNIPPL; // 0x40
		::RPG::Client::TextID DFMLAIADNGI; // 0x48
		::RPG::Client::TextID DHKNKNGGJCK; // 0x58
		::RPG::Client::TextID NHLFBFKBOEK; // 0x68
		::System::UInt32 ODEKADIBFAO; // 0x78
		::System::UInt32 PDMDDELEAAG; // 0x7C
		::RPG::Client::TextID PDDPFOBKIEN; // 0x80
		::RPG::Client::TextID HCCMEBGFMCE; // 0x90
		::RPG::Client::TextID NLIPGMKKIED; // 0xA0
		::RPG::Client::TextID KBNHPKIOGLH; // 0xB0
		::System::UInt32 BNCKFPAGOMF; // 0xC0
		::RPG::GameCore::FateTraitType FBFCPNADPKB; // 0xC4
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKGOFELADII_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JKGOFELADII* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::JKGOFELADII*))((::PBYTE)hIl2Cpp + JKGOFELADII_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
