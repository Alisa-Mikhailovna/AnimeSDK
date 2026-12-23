#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/UnityEngine/Vector3.h"
class BMMDNDJIFNH;
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionItem; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonSkillHitFlightView; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class RectTransform; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW__PLAYASYNC_D__0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5F70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW__PLAYASYNC_D__0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonSkillHitFlightView__PlayAsync_d__0_TypeDefinitionIndex = 86361;

	struct alignas(8) MonoDiceyDungeonSkillHitFlightView__PlayAsync_d__0
	{
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem* _flightItem_5__2; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x18
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonSkillHitFlightView* __4__this; // 0x28
		::UnityEngine::RectTransform* _flightRect_5__3; // 0x30
		::BMMDNDJIFNH* data; // 0x38
		::UnityEngine::RectTransform* target; // 0x40
		::UnityEngine::RectTransform* source; // 0x48
		::System::Threading::CancellationToken cancellationToken; // 0x50
		::UnityEngine::Vector3 _targetPosition_5__6; // 0x58
		::UnityEngine::Vector3 _startPosition_5__5; // 0x64
		::System::Int32 __1__state; // 0x70
		::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter __u__1; // 0x74
		::System::Single _elapsed_5__7; // 0x78
		::System::Single _flightDuration_5__4; // 0x7C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW__PLAYASYNC_D__0_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW__PLAYASYNC_D__0_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
