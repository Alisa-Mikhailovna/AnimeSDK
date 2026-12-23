#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonRewardType.h"
#include "unitysdk/System/Object.h"
class KNPIIHHAADL_PJJLIBJBICC;
class OLMIEDFGMMD;

#define HIJKHNMJNCP___C__DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x177B3830)
#define HIJKHNMJNCP___C__DISPLAYCLASS7_0__OPENREWARD_B__0_OFFSET UNITYSDK_OFFSET(0x177B49E0)

inline static constexpr unsigned int HIJKHNMJNCP___c__DisplayClass7_0_TypeDefinitionIndex = 86129;

	class HIJKHNMJNCP___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::RPG::Client::DiceyDungeon::DiceyDungeonRewardType rewardType; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C__DISPLAYCLASS7_0_CTOR_OFFSET))(this);
		}

		::OLMIEDFGMMD* _OpenReward_b__0(::KNPIIHHAADL_PJJLIBJBICC* a1)
		{
			return ((::OLMIEDFGMMD*(*)(::PVOID, ::KNPIIHHAADL_PJJLIBJBICC*))((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C__DISPLAYCLASS7_0__OPENREWARD_B__0_OFFSET))(this, a1);
		}

	};
