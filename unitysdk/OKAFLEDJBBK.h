#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingCardUsageReservationState.h"
#include "unitysdk/System/Object.h"

#define OKAFLEDJBBK_CTOR_OFFSET UNITYSDK_OFFSET(0xCFC1170)
#define OKAFLEDJBBK_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xCFC1140)
#define OKAFLEDJBBK_GET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0xCFC1120)
#define OKAFLEDJBBK_GET_ENERGYCOST_OFFSET UNITYSDK_OFFSET(0xCFC1130)
#define OKAFLEDJBBK_GET_RESERVATIONID_OFFSET UNITYSDK_OFFSET(0xCFC1110)
#define OKAFLEDJBBK_GET_STATE_OFFSET UNITYSDK_OFFSET(0xCFC1150)
#define OKAFLEDJBBK_SET_STATE_OFFSET UNITYSDK_OFFSET(0xCFC1160)

inline static constexpr unsigned int OKAFLEDJBBK_TypeDefinitionIndex = 82716;

	class OKAFLEDJBBK : public ::System::Object
	{
	public:
		::System::Single _Cooldown_k__BackingField; // 0x10
		::System::UInt32 _DefinitionID_k__BackingField; // 0x14
		::System::Int32 _ReservationID_k__BackingField; // 0x18
		::System::Int32 _EnergyCost_k__BackingField; // 0x1C
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCardUsageReservationState _State_k__BackingField; // 0x20
		::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + OKAFLEDJBBK_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Int32 get_ReservationID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKAFLEDJBBK_GET_RESERVATIONID_OFFSET))(this);
		}

		::System::UInt32 get_DefinitionID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKAFLEDJBBK_GET_DEFINITIONID_OFFSET))(this);
		}

		::System::Int32 get_EnergyCost()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKAFLEDJBBK_GET_ENERGYCOST_OFFSET))(this);
		}

		::System::Single get_Cooldown()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OKAFLEDJBBK_GET_COOLDOWN_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCardUsageReservationState get_State()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCardUsageReservationState(*)(::PVOID))((::PBYTE)hIl2Cpp + OKAFLEDJBBK_GET_STATE_OFFSET))(this);
		}

		::System::Void set_State(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCardUsageReservationState a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCardUsageReservationState))((::PBYTE)hIl2Cpp + OKAFLEDJBBK_SET_STATE_OFFSET))(this, a1);
		}

	};
