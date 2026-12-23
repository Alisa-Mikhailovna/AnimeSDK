#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperation.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class CCIIBMDGFIJ;
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CCIIBMDGFIJ__RUNASYNC_D__18_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF1F20)
#define CCIIBMDGFIJ__RUNASYNC_D__18_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int CCIIBMDGFIJ__RunAsync_d__18_TypeDefinitionIndex = 86058;

	struct alignas(8) CCIIBMDGFIJ__RunAsync_d__18
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::CCIIBMDGFIJ* __4__this; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> __t__builder; // 0x28
		::System::Byte _padding1[0x10];
		::System::Action* onFailedOrCanceled; // 0x40
		::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>>* body; // 0x48
		::System::Int32 __1__state; // 0x50
		::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperation operation; // 0x54
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ__RUNASYNC_D__18_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ__RUNASYNC_D__18_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
