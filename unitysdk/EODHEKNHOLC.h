#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/LimaoNewsContentType.h"
#include "unitysdk/System/Object.h"
class EODHEKNHOLC;
class FCOEMCEDLNL;
namespace System { class String; }

#define EODHEKNHOLC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE045F0)
#define EODHEKNHOLC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE04350)

inline static constexpr unsigned int EODHEKNHOLC_TypeDefinitionIndex = 14457;

	class EODHEKNHOLC : public ::System::Object
	{
	public:
		::System::String* ODLDEEANNCM; // 0x10
		::System::String* EEIEODMEMFI; // 0x18
		::RPG::Client::TextID ANECPHCPLPP; // 0x20
		::RPG::GameCore::LimaoNewsContentType MMNJODIJPOE; // 0x30
		::System::UInt32 DFFLADLLADD; // 0x34
		::System::UInt32 DGLJLJEHNNB; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EODHEKNHOLC_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EODHEKNHOLC* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::EODHEKNHOLC*))((::PBYTE)hIl2Cpp + EODHEKNHOLC_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
