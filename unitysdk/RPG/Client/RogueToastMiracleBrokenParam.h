#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define RPG_CLIENT_ROGUETOASTMIRACLEBROKENPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF3E1630)

namespace RPG::Client
{
	inline static constexpr unsigned int RogueToastMiracleBrokenParam_TypeDefinitionIndex = 70163;

	class RogueToastMiracleBrokenParam : public ::System::Object
	{
	public:
		::System::UInt32 MiracleID; // 0x10
		::System::UInt32 HintID; // 0x14
		::System::UInt32 BrokenChangeMiracleID; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ROGUETOASTMIRACLEBROKENPARAM_CTOR_OFFSET))(this);
		}

	};
}
