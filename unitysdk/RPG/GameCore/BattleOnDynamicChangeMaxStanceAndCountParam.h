#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }

#define RPG_GAMECORE_BATTLEONDYNAMICCHANGEMAXSTANCEANDCOUNTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFA45B50)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BattleOnDynamicChangeMaxStanceAndCountParam_TypeDefinitionIndex = 60117;

	class BattleOnDynamicChangeMaxStanceAndCountParam : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* Target; // 0x10
		::System::Int32 OldCount; // 0x18
		::System::Boolean IsAdd; // 0x1C
		::System::Byte _padding0[0x3];
		::RPG::GameCore::FixPoint OldMaxStance; // 0x20
		::System::Int32 NewCount; // 0x28
		::System::Byte _padding1[0x4];
		::RPG::GameCore::FixPoint NewMaxStance; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BATTLEONDYNAMICCHANGEMAXSTANCEANDCOUNTPARAM_CTOR_OFFSET))(this);
		}

	};
}
