#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class JOEMHNFCPHL;

#define JOEMHNFCPHL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0D3210)
#define JOEMHNFCPHL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0D3030)

inline static constexpr unsigned int JOEMHNFCPHL_TypeDefinitionIndex = 11292;

	class JOEMHNFCPHL : public ::System::Object
	{
	public:
		::System::UInt32 JAKLCIIEDON; // 0x10
		::System::UInt32 AHCGOKDLKHM; // 0x14
		::RPG::Client::TextID FKJHDKELMPI; // 0x18
		::System::UInt32 PHFMCACHFIJ; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOEMHNFCPHL_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JOEMHNFCPHL* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::JOEMHNFCPHL*))((::PBYTE)hIl2Cpp + JOEMHNFCPHL_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
