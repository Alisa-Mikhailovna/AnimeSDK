#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class NAEPPBHCFII;
namespace RPG::GameCore { class ItemConfig; }
namespace System { class String; }

#define NAEPPBHCFII_CTOR_OFFSET UNITYSDK_OFFSET(0x1F28F420)
#define NAEPPBHCFII_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F28EF20)

inline static constexpr unsigned int NAEPPBHCFII_TypeDefinitionIndex = 15591;

	class NAEPPBHCFII : public ::System::Object
	{
	public:
		::System::String* OMKFHNLHBBB; // 0x10
		::Il2CppArray<::RPG::GameCore::ItemConfig*>* OICGFNGNLOE; // 0x18
		::Il2CppArray<::RPG::GameCore::FixPoint>* PBLPLDJKPEI; // 0x20
		::System::String* OLOIFNNLKJP; // 0x28
		::RPG::Client::TextID HGHFCLHKJNJ; // 0x30
		::System::UInt32 AAGKEBFHLMC; // 0x40
		::System::UInt32 PHFMCACHFIJ; // 0x44
		::RPG::Client::TextID NMAHGFAPENI; // 0x48
		::RPG::Client::TextID MOEDOCHOCPJ; // 0x58
		::RPG::Client::TextID MJOOFPBABEA; // 0x68
		::System::UInt32 DBALOLNOLGL; // 0x78
		::System::UInt32 DPCMGDIIAKN; // 0x7C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEPPBHCFII_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NAEPPBHCFII* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::NAEPPBHCFII*))((::PBYTE)hIl2Cpp + NAEPPBHCFII_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
