#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BMMDNDJIFNH;
class LCADBHAAKCI;
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionList; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class RectTransform; }

#define LCADBHAAKCI___FLYFROMSOURCEASYNC_D__11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1F1E0)
#define LCADBHAAKCI___FLYFROMSOURCEASYNC_D__11_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int LCADBHAAKCI___FlyFromSourceAsync_d__11_TypeDefinitionIndex = 86338;

	struct alignas(8) LCADBHAAKCI___FlyFromSourceAsync_d__11
	{
		::UnityEngine::RectTransform* target; // 0x10
		::BMMDNDJIFNH* action; // 0x18
		::UnityEngine::RectTransform* start; // 0x20
		::LCADBHAAKCI* __4__this; // 0x28
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x40
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* source; // 0x50
		::System::Threading::CancellationToken cancellationToken; // 0x58
		::System::Int32 __1__state; // 0x60
		::System::Boolean _completed_5__2; // 0x64
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCADBHAAKCI___FLYFROMSOURCEASYNC_D__11_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LCADBHAAKCI___FLYFROMSOURCEASYNC_D__11_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
