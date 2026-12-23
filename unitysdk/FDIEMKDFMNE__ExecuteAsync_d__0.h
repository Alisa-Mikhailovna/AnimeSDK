#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_2.h"
class FDEMIEJIALL;
class OKIBCDEFAAM;
namespace RPG { template <typename T> class PoolList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define FDIEMKDFMNE__EXECUTEASYNC_D__0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x30730D0)
#define FDIEMKDFMNE__EXECUTEASYNC_D__0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int FDIEMKDFMNE__ExecuteAsync_d__0_TypeDefinitionIndex = 81121;

	struct alignas(8) FDIEMKDFMNE__ExecuteAsync_d__0
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x18
		::OKIBCDEFAAM* actionEntity; // 0x28
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::FDEMIEJIALL*, ::System::Boolean>>* _changedBoards_5__3; // 0x30
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x38
		::System::Collections::Generic::List_1<::FDEMIEJIALL*>* _deferredTriggerBoards_5__4; // 0x48
		::RPG::PoolList_1<::OKIBCDEFAAM*>* _targets_5__2; // 0x50
		::System::Int32 _index_5__5; // 0x58
		::System::Int32 __1__state; // 0x5C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDIEMKDFMNE__EXECUTEASYNC_D__0_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FDIEMKDFMNE__EXECUTEASYNC_D__0_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
