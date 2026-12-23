#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace RPG::Client { class GridFightModifierRoleStarUpBeforeBattleBegin; }

#define RPG_CLIENT_GRIDFIGHTGAMESESSION___C__DISPLAYCLASS50_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4D9030)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION___C__DISPLAYCLASS50_0___ADDSTARCHANGEDROLETOBATTLECHANGEEVENT_B__1_OFFSET UNITYSDK_OFFSET(0xE4DA850)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightGameSession___c__DisplayClass50_0_TypeDefinitionIndex = 67605;

	class GridFightGameSession___c__DisplayClass50_0 : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* modifierUIDs; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAMESESSION___C__DISPLAYCLASS50_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __AddStarChangedRoleToBattleChangeEvent_b__1(::RPG::Client::GridFightModifierRoleStarUpBeforeBattleBegin* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::GridFightModifierRoleStarUpBeforeBattleBegin*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAMESESSION___C__DISPLAYCLASS50_0___ADDSTARCHANGEDROLETOBATTLECHANGEEVENT_B__1_OFFSET))(this, a1);
		}

	};
}
