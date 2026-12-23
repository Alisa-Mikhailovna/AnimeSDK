#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class IDIOHPHCEGC;
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NCDCKLHLECC___REDUCEPURIFIABLEBUFFSTACKSASYNC_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27FC0)
#define NCDCKLHLECC___REDUCEPURIFIABLEBUFFSTACKSASYNC_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int NCDCKLHLECC___ReducePurifiableBuffStacksAsync_d__7_TypeDefinitionIndex = 80981;

	struct alignas(8) NCDCKLHLECC___ReducePurifiableBuffStacksAsync_d__7
	{
		::IDIOHPHCEGC* _context_5__2; // 0x10
		::OKIBCDEFAAM* character; // 0x18
		::System::Object* __u__2; // 0x20
		::System::Byte _padding0[0x8];
		::System::Collections::Generic::List_1<::System::Int32>* _buffRuntimeIDs_5__3; // 0x30
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x40
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x50
		::System::Object* __7__wrap3; // 0x60
		::System::Byte _padding1[0x10];
		::System::Int32 reduceBuffStack; // 0x78
		::System::Int32 __1__state; // 0x7C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDCKLHLECC___REDUCEPURIFIABLEBUFFSTACKSASYNC_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NCDCKLHLECC___REDUCEPURIFIABLEBUFFSTACKSASYNC_D__7_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
