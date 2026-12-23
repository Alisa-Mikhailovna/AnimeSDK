#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/AdventureWaypointType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client { class IWayPointTarget; }
namespace System { class String; }

#define RPG_CLIENT_ADVENTUREWAYPOINTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD86BCD0)

namespace RPG::Client
{
	inline static constexpr unsigned int AdventureWaypointConfig_TypeDefinitionIndex = 72236;

	class AdventureWaypointConfig : public ::System::Object
	{
	public:
		::RPG::Client::IWayPointTarget* Target; // 0x10
		::System::String* PrefabPath; // 0x18
		::System::String* IconPath; // 0x20
		::System::Single ShowRangeMax; // 0x28
		::UnityEngine::Vector3 Offset; // 0x2C
		::System::Single ToShowAnimTime; // 0x38
		::System::Byte _padding0[0x4];
		::System::UInt64 CreateTime; // 0x40
		::System::Boolean IsNew; // 0x48
		::System::Boolean IsTeleport; // 0x49
		::System::Boolean IsInMinRange; // 0x4A
		::System::Byte _padding1[0x1];
		::RPG::Client::AdventureWaypointType WaypointType; // 0x4C
		::UnityEngine::Vector2 Offset2D; // 0x50
		::System::Single ShowRangeMin; // 0x58
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ADVENTUREWAYPOINTCONFIG_CTOR_OFFSET))(this);
		}

	};
}
