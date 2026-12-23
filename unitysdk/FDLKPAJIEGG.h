#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/TimelineControlGameWorld_LevelCellSaver.h"
#include "unitysdk/System/Object.h"

#define FDLKPAJIEGG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA9ADA0)

inline static constexpr unsigned int FDLKPAJIEGG_TypeDefinitionIndex = 44127;

	class FDLKPAJIEGG : public ::System::Object
	{
	public:
		::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellSaver EABKOHGCHFP; // 0x10
		::System::Boolean DLCPEDKHMDA; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLKPAJIEGG_CTOR_OFFSET))(this);
		}

	};
