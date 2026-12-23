#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class IDIOHPHCEGC;
class OKIBCDEFAAM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EMLFDKPGNEK__EXECUTEASYNC_D__0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x30709F0)
#define EMLFDKPGNEK__EXECUTEASYNC_D__0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int EMLFDKPGNEK__ExecuteAsync_d__0_TypeDefinitionIndex = 81152;

	struct alignas(8) EMLFDKPGNEK__ExecuteAsync_d__0
	{
		::IDIOHPHCEGC* _context_5__7; // 0x10
		::OKIBCDEFAAM* actionEntity; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x38
		::System::Int32 _accumulatedPoints_5__5; // 0x48
		::System::Int32 _index_5__8; // 0x4C
		::System::Int32 __1__state; // 0x50
		::System::Int32 _boardRuntimeID_5__3; // 0x54
		::System::Int32 _castRuntimeID_5__4; // 0x58
		::System::Int32 _count_5__2; // 0x5C
		::System::Int32 _consumedDiceValue_5__6; // 0x60
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMLFDKPGNEK__EXECUTEASYNC_D__0_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EMLFDKPGNEK__EXECUTEASYNC_D__0_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
