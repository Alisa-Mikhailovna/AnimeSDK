#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/LimaoNewsMessageItemType.h"
#include "unitysdk/RPG/GameCore/LimaoNewsMessageSenderType.h"
#include "unitysdk/System/Object.h"
class BNEJEFALJIP;
class FCOEMCEDLNL;
namespace System { class String; }

#define BNEJEFALJIP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA13E10)
#define BNEJEFALJIP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA139B0)

inline static constexpr unsigned int BNEJEFALJIP_TypeDefinitionIndex = 14472;

	class BNEJEFALJIP : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* BHNIBPKLDKO; // 0x10
		::System::String* FBKAMIHGLFK; // 0x18
		::RPG::GameCore::LimaoNewsMessageSenderType GEFCMECLLIJ; // 0x20
		::System::UInt32 NJFABJDCPNC; // 0x24
		::RPG::Client::TextID JGMIOKAJMFB; // 0x28
		::System::UInt32 LDLDCLEIFML; // 0x38
		::System::UInt32 JAKLCIIEDON; // 0x3C
		::RPG::Client::TextID HMGLFJABIII; // 0x40
		::System::Boolean BGOCHGHFOLJ; // 0x50
		::System::Byte _padding0[0x3];
		::RPG::GameCore::LimaoNewsMessageItemType LINLNNHIBAK; // 0x54
		::System::UInt32 IJBDLNLOJKK; // 0x58
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEJEFALJIP_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BNEJEFALJIP* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::BNEJEFALJIP*))((::PBYTE)hIl2Cpp + BNEJEFALJIP_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
