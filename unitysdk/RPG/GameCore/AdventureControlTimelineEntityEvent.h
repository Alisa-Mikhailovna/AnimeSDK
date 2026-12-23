#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMPGEAFHHDC.h"
#include "unitysdk/RPG/GameCore/ControlTimelineEntityEvent.h"
#include "unitysdk/RPG/GameCore/EventType.h"
namespace RPG::GameCore { class AdventureControlTimelineEntityEvent; }
namespace RPG::GameCore { class GameEntity; }
namespace System { class String; }

#define RPG_GAMECORE_ADVENTURECONTROLTIMELINEENTITYEVENT_CLEAR_OFFSET UNITYSDK_OFFSET(0xF9E6290)
#define RPG_GAMECORE_ADVENTURECONTROLTIMELINEENTITYEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xF9E6380)
#define RPG_GAMECORE_ADVENTURECONTROLTIMELINEENTITYEVENT_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xF9E6330)
#define RPG_GAMECORE_ADVENTURECONTROLTIMELINEENTITYEVENT_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xF9E62E0)
#define RPG_GAMECORE_ADVENTURECONTROLTIMELINEENTITYEVENT_INIT_OFFSET UNITYSDK_OFFSET(0xF9E6220)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AdventureControlTimelineEntityEvent_TypeDefinitionIndex = 59002;

	class AdventureControlTimelineEntityEvent : public ::CMPGEAFHHDC
	{
	public:
		::System::String* StateName; // 0x18
		::RPG::GameCore::GameEntity* Target; // 0x20
		::RPG::GameCore::ControlTimelineEntityEvent ControlEventType; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ADVENTURECONTROLTIMELINEENTITYEVENT_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::AdventureControlTimelineEntityEvent* Init(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::ControlTimelineEntityEvent a2, ::System::String* a3)
		{
			return ((::RPG::GameCore::AdventureControlTimelineEntityEvent*(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::ControlTimelineEntityEvent, ::System::String*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ADVENTURECONTROLTIMELINEENTITYEVENT_INIT_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ADVENTURECONTROLTIMELINEENTITYEVENT_CLEAR_OFFSET))(this);
		}

		::System::UInt32 GetSourceRuntimeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ADVENTURECONTROLTIMELINEENTITYEVENT_GETSOURCERUNTIMEID_OFFSET))(this);
		}

		::RPG::GameCore::EventType GetEventType()
		{
			return ((::RPG::GameCore::EventType(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ADVENTURECONTROLTIMELINEENTITYEVENT_GETEVENTTYPE_OFFSET))(this);
		}

	};
}
