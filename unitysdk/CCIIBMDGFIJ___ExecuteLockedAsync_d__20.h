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

#define CCIIBMDGFIJ___EXECUTELOCKEDASYNC_D__20_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF1F40)
#define CCIIBMDGFIJ___EXECUTELOCKEDASYNC_D__20_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int CCIIBMDGFIJ___ExecuteLockedAsync_d__20_TypeDefinitionIndex = 86060;

	struct alignas(8) CCIIBMDGFIJ___ExecuteLockedAsync_d__20
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::Action* onFailedOrCanceled; // 0x28
		::CCIIBMDGFIJ* __4__this; // 0x30
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::System::Object* __u__1; // 0x40
		::System::Byte _padding1[0x8];
		::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>>* body; // 0x50
		::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperation operation; // 0x58
		::System::Int32 __1__state; // 0x5C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ___EXECUTELOCKEDASYNC_D__20_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ___EXECUTELOCKEDASYNC_D__20_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
