#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class JGPAIALDIGI;
namespace System { class String; }

#define JGPAIALDIGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0A57C0)
#define JGPAIALDIGI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F093D10)

inline static constexpr unsigned int JGPAIALDIGI_TypeDefinitionIndex = 11298;

	class JGPAIALDIGI : public ::System::Object
	{
	public:
		::System::String* LKEOFOJOCDI; // 0x10
		::RPG::Client::TextID IDAHMJFOBED; // 0x18
		::System::UInt32 PHFMCACHFIJ; // 0x28
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID EMNJMFKIMNA; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGPAIALDIGI_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JGPAIALDIGI* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::JGPAIALDIGI*))((::PBYTE)hIl2Cpp + JGPAIALDIGI_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
