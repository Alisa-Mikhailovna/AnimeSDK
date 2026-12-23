#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutinePhase.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutineScope.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutineStartMode.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"

#define MCICIPNJICI_CTOR_OFFSET UNITYSDK_OFFSET(0x23F00)
#define MCICIPNJICI_GET_DELAY_OFFSET UNITYSDK_OFFSET(0x1D40)
#define MCICIPNJICI_GET_PHASE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define MCICIPNJICI_GET_SCOPE_OFFSET UNITYSDK_OFFSET(0xEE50)
#define MCICIPNJICI_GET_STARTMODE_OFFSET UNITYSDK_OFFSET(0x3260)

inline static constexpr unsigned int MCICIPNJICI_TypeDefinitionIndex = 82685;

	struct alignas(4) MCICIPNJICI
	{
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase _Phase_k__BackingField; // 0x10
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineScope _Scope_k__BackingField; // 0x14
		::RPG::GameCore::FixPoint _Delay_k__BackingField; // 0x18
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineStartMode _StartMode_k__BackingField; // 0x20
		::System::Void _ctor(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase a1, ::RPG::GameCore::FixPoint a2, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineStartMode a3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineScope a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase, ::RPG::GameCore::FixPoint, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineStartMode, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineScope))((::PBYTE)hIl2Cpp + MCICIPNJICI_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase get_Phase()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase(*)(::PVOID))((::PBYTE)hIl2Cpp + MCICIPNJICI_GET_PHASE_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineScope get_Scope()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineScope(*)(::PVOID))((::PBYTE)hIl2Cpp + MCICIPNJICI_GET_SCOPE_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint get_Delay()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + MCICIPNJICI_GET_DELAY_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineStartMode get_StartMode()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineStartMode(*)(::PVOID))((::PBYTE)hIl2Cpp + MCICIPNJICI_GET_STARTMODE_OFFSET))(this);
		}

	};
