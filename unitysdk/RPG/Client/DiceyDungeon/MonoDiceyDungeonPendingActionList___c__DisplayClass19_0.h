#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
class DCHMIMANDOP;
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionList; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST___C__DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDFB92A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST___C__DISPLAYCLASS19_0__QUEUEENEMYENTRY_B__0_OFFSET UNITYSDK_OFFSET(0xDFBB550)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST___C__DISPLAYCLASS19_0__QUEUEENEMYENTRY_B__1_OFFSET UNITYSDK_OFFSET(0xDFBB610)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonPendingActionList___c__DisplayClass19_0_TypeDefinitionIndex = 86351;

	class MonoDiceyDungeonPendingActionList___c__DisplayClass19_0 : public ::System::Object
	{
	public:
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* __4__this; // 0x10
		::DCHMIMANDOP* play; // 0x18
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::System::Int32 generation; // 0x28
		::System::Int32 actionItemID; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST___C__DISPLAYCLASS19_0_CTOR_OFFSET))(this);
		}

		::System::Void _QueueEnemyEntry_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST___C__DISPLAYCLASS19_0__QUEUEENEMYENTRY_B__0_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask _QueueEnemyEntry_b__1()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST___C__DISPLAYCLASS19_0__QUEUEENEMYENTRY_B__1_OFFSET))(this);
		}

	};
}
