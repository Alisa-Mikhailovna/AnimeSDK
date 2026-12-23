#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
class HIJKHNMJNCP;
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T> class Func_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HIJKHNMJNCP__EXITAFTERTRANSITIONASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307DE20)
#define HIJKHNMJNCP__EXITAFTERTRANSITIONASYNC_D__3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int HIJKHNMJNCP__ExitAfterTransitionAsync_d__3_TypeDefinitionIndex = 86132;

	struct alignas(8) HIJKHNMJNCP__ExitAfterTransitionAsync_d__3
	{
		::HIJKHNMJNCP* __4__this; // 0x10
		::System::Func_1<::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>>* flowAction; // 0x18
		::System::Func_1<::System::Boolean>* isAlive; // 0x20
		::System::Object* __u__1; // 0x28
		::System::Byte _padding0[0x8];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> __t__builder; // 0x38
		::System::Byte _padding1[0x10];
		::System::Object* viewModel; // 0x50
		::System::Action* onNotCompleted; // 0x58
		::System::Int32 __1__state; // 0x60
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJKHNMJNCP__EXITAFTERTRANSITIONASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HIJKHNMJNCP__EXITAFTERTRANSITIONASYNC_D__3_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
