#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class FDEMIEJIALL;
class IMPIEEHBDPL;
class OKIBCDEFAAM;
namespace RPG { template <typename T> class PoolList_1; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EOELNLCONCI__TRYTRIGGERASYNC_D__13_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3070F70)
#define EOELNLCONCI__TRYTRIGGERASYNC_D__13_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int EOELNLCONCI__TryTriggerAsync_d__13_TypeDefinitionIndex = 80995;

	struct alignas(8) EOELNLCONCI__TryTriggerAsync_d__13
	{
		::IMPIEEHBDPL* _services_5__4; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::FDEMIEJIALL* boardComponent; // 0x40
		::OKIBCDEFAAM* _skillEffect_5__3; // 0x48
		::OKIBCDEFAAM* _board_5__2; // 0x50
		::System::Object* __u__2; // 0x58
		::System::Byte _padding0[0x8];
		::RPG::PoolList_1<::System::Int32>* _consumedDiceRuntimeIDs_5__7; // 0x68
		::System::Int32 _consumedAccumulatedPoints_5__6; // 0x70
		::System::Boolean _useCountConsumed_5__10; // 0x74
		::System::Byte _padding1[0x3];
		::System::Int32 _characterRuntimeID_5__5; // 0x78
		::System::Int32 __1__state; // 0x7C
		::System::UInt32 _previousRemainingUseCount_5__9; // 0x80
		::System::Int32 _consumedDiceValue_5__8; // 0x84
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOELNLCONCI__TRYTRIGGERASYNC_D__13_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EOELNLCONCI__TRYTRIGGERASYNC_D__13_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
