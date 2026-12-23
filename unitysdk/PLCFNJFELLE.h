#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/BangbooHoleType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class PLCFNJFELLE;

#define PLCFNJFELLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3A4D60)
#define PLCFNJFELLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3A4B70)

inline static constexpr unsigned int PLCFNJFELLE_TypeDefinitionIndex = 11302;

	class PLCFNJFELLE : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* ENIDMPHBPKF; // 0x10
		::System::UInt32 PHFMCACHFIJ; // 0x18
		::RPG::GameCore::BangbooHoleType CFPOHAONOLM; // 0x1C
		::RPG::Client::TextID OENAMINOLLF; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCFNJFELLE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PLCFNJFELLE* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PLCFNJFELLE*))((::PBYTE)hIl2Cpp + PLCFNJFELLE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
