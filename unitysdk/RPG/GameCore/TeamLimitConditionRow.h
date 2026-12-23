#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/TeamLimitType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class TeamLimitConditionRow; }

#define RPG_GAMECORE_TEAMLIMITCONDITIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD4880)
#define RPG_GAMECORE_TEAMLIMITCONDITIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCD3D50)

namespace RPG::GameCore
{
	inline static constexpr unsigned int TeamLimitConditionRow_TypeDefinitionIndex = 15803;

	class TeamLimitConditionRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* ParamIntList; // 0x10
		::RPG::Client::TextID LimitDesc; // 0x18
		::System::UInt32 ID; // 0x28
		::RPG::GameCore::TeamLimitType LimitType; // 0x2C
		::System::UInt32 ParamInt1; // 0x30
		::System::UInt32 ParamInt2; // 0x34
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_TEAMLIMITCONDITIONROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamLimitConditionRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamLimitConditionRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_TEAMLIMITCONDITIONROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
