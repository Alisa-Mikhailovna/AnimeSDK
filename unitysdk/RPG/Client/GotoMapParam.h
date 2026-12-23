#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define RPG_CLIENT_GOTOMAPPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE3D3BD0)

namespace RPG::Client
{
	inline static constexpr unsigned int GotoMapParam_TypeDefinitionIndex = 68757;

	class GotoMapParam : public ::System::Object
	{
	public:
		::System::Nullable_1<::System::UInt32> ContentID; // 0x10
		::System::UInt32 EntranceID; // 0x18
		::System::UInt32 MappingInfoID; // 0x1C
		::System::UInt32 GroupID; // 0x20
		::System::UInt32 InstanceID; // 0x24
		::System::UInt32 SubMissionID; // 0x28
		::System::UInt32 LittleGameEntityID; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GOTOMAPPARAM_CTOR_OFFSET))(this);
		}

	};
}
