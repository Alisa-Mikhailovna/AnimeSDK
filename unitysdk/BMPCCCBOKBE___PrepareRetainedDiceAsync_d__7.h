#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BMPCCCBOKBE;
class IDIOHPHCEGC;
namespace RPG { template <typename T> class PoolList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BMPCCCBOKBE___PREPARERETAINEDDICEASYNC_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2C7D0)
#define BMPCCCBOKBE___PREPARERETAINEDDICEASYNC_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int BMPCCCBOKBE___PrepareRetainedDiceAsync_d__7_TypeDefinitionIndex = 81047;

	struct alignas(8) BMPCCCBOKBE___PrepareRetainedDiceAsync_d__7
	{
		::RPG::PoolList_1<::System::Int32>* _dice_5__2; // 0x10
		::IDIOHPHCEGC* _snapshotContext_5__3; // 0x18
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::BMPCCCBOKBE* __4__this; // 0x38
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x40
		::System::Byte _padding0[0x10];
		::System::Int32 _diceRuntimeID_5__6; // 0x58
		::System::Int32 _index_5__5; // 0x5C
		::System::Int32 _retainedCount_5__4; // 0x60
		::System::Int32 __1__state; // 0x64
		::System::Int32 ownerRuntimeID; // 0x68
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPCCCBOKBE___PREPARERETAINEDDICEASYNC_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BMPCCCBOKBE___PREPARERETAINEDDICEASYNC_D__7_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
