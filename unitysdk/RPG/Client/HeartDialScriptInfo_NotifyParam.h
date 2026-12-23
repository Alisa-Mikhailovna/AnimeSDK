#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/HeartDialStepType.h"
#include "unitysdk/System/Object.h"

#define RPG_CLIENT_HEARTDIALSCRIPTINFO_NOTIFYPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE6E8280)

namespace RPG::Client
{
	inline static constexpr unsigned int HeartDialScriptInfo_NotifyParam_TypeDefinitionIndex = 68774;

	class HeartDialScriptInfo_NotifyParam : public ::System::Object
	{
	public:
		::RPG::GameCore::HeartDialStepType CurrentStepType; // 0x10
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID NpcNameTextID; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_HEARTDIALSCRIPTINFO_NOTIFYPARAM_CTOR_OFFSET))(this);
		}

	};
}
