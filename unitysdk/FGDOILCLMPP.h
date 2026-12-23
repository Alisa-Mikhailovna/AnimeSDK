#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/ComicDessert/PatienceStage.h"
#include "unitysdk/System/Object.h"

#define FGDOILCLMPP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA1ED0)

inline static constexpr unsigned int FGDOILCLMPP_TypeDefinitionIndex = 45451;

	class FGDOILCLMPP : public ::System::Object
	{
	public:
		::System::Single LHHHOIHOFLG; // 0x10
		::RPG::Client::LittleGame::ComicDessert::PatienceStage PPANBKDPFFK; // 0x14
		::System::Single NFIOEKGKHDK; // 0x18
		::System::Single JJKHMACFIDB; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGDOILCLMPP_CTOR_OFFSET))(this);
		}

	};
