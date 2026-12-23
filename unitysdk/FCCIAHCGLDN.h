#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCCIAHCGLDN;
class FCOEMCEDLNL;
namespace System { class String; }

#define FCCIAHCGLDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE241F0)
#define FCCIAHCGLDN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE23C40)

inline static constexpr unsigned int FCCIAHCGLDN_TypeDefinitionIndex = 11712;

	class FCCIAHCGLDN : public ::System::Object
	{
	public:
		::System::String* PCIHLALBPDB; // 0x10
		::System::String* ALDIJJKBFKA; // 0x18
		::System::String* LCDEHDIHHOJ; // 0x20
		::Il2CppArray<::System::UInt32>* PBAFLPGCAHP; // 0x28
		::System::String* CHMJNLMHJBA; // 0x30
		::System::String* CDMFNHJGGKF; // 0x38
		::Il2CppArray<::System::UInt32>* JOAKHHNMNNC; // 0x40
		::System::String* OLOIFNNLKJP; // 0x48
		::System::String* LPHBINAEOJM; // 0x50
		::Il2CppArray<::System::UInt32>* NPKLCCHFEKM; // 0x58
		::System::String* CNOJKLGFBMK; // 0x60
		::Il2CppArray<::System::UInt32>* HOEOBCOLOGH; // 0x68
		::RPG::Client::TextID OENAMINOLLF; // 0x70
		::RPG::Client::TextID GPNOCGKJJCG; // 0x80
		::System::UInt32 PHFMCACHFIJ; // 0x90
		::System::UInt32 DOLFIMKHDPI; // 0x94
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCIAHCGLDN_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FCCIAHCGLDN* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::FCCIAHCGLDN*))((::PBYTE)hIl2Cpp + FCCIAHCGLDN_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
