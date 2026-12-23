#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/ETimelineControlGamePlayMode.h"
#include "unitysdk/System/Object.h"
class DMANKEBECAE;

#define ILILKFMOKEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB42A0)

inline static constexpr unsigned int ILILKFMOKEB_TypeDefinitionIndex = 44122;

	class ILILKFMOKEB : public ::System::Object
	{
	public:
		::DMANKEBECAE* FDMNBHNAEED; // 0x10
		::System::Single PKAGOKHONMP; // 0x18
		::System::Single EELLMLJMEPF; // 0x1C
		::System::Single HIOJDBBIFFG; // 0x20
		::System::Single KNBFKLKLMDM; // 0x24
		::RPG::Client::LittleGame::ETimelineControlGamePlayMode KIIPEFJHDPO; // 0x28
		::System::Single EIBKLJEBDDK; // 0x2C
		::System::Boolean DKAFAJBFFBI; // 0x30
		::System::Boolean KAGICIAJEEA; // 0x31
		::System::Boolean GBCLKEAOBAC; // 0x32
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILILKFMOKEB_CTOR_OFFSET))(this);
		}

	};
