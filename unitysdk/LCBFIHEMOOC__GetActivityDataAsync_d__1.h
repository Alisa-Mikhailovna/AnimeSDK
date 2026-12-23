#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class LCBFIHEMOOC;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LCBFIHEMOOC__GETACTIVITYDATAASYNC_D__1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1F210)
#define LCBFIHEMOOC__GETACTIVITYDATAASYNC_D__1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int LCBFIHEMOOC__GetActivityDataAsync_d__1_TypeDefinitionIndex = 86677;

	struct alignas(8) LCBFIHEMOOC__GetActivityDataAsync_d__1
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x18
		::System::Object* __u__1; // 0x28
		::System::Byte _padding0[0x10];
		::LCBFIHEMOOC* __4__this; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCBFIHEMOOC__GETACTIVITYDATAASYNC_D__1_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LCBFIHEMOOC__GETACTIVITYDATAASYNC_D__1_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
