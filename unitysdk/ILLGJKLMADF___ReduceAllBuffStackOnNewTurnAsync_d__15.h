#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ILLGJKLMADF___REDUCEALLBUFFSTACKONNEWTURNASYNC_D__15_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x11EA0)
#define ILLGJKLMADF___REDUCEALLBUFFSTACKONNEWTURNASYNC_D__15_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int ILLGJKLMADF___ReduceAllBuffStackOnNewTurnAsync_d__15_TypeDefinitionIndex = 80967;

	struct alignas(8) ILLGJKLMADF___ReduceAllBuffStackOnNewTurnAsync_d__15
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::OKIBCDEFAAM* buff; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::System::Int32 __1__state; // 0x40
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILLGJKLMADF___REDUCEALLBUFFSTACKONNEWTURNASYNC_D__15_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ILLGJKLMADF___REDUCEALLBUFFSTACKONNEWTURNASYNC_D__15_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
