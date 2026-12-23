#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
class PPGKFABJGDB;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define FMKJKNHIHHA___ATTACHTOTARGETASYNC_D__1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3076010)
#define FMKJKNHIHHA___ATTACHTOTARGETASYNC_D__1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int FMKJKNHIHHA___AttachToTargetAsync_d__1_TypeDefinitionIndex = 81129;

	struct alignas(8) FMKJKNHIHHA___AttachToTargetAsync_d__1
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::System::Object* __u__1; // 0x20
		::System::Byte _padding0[0x8];
		::OKIBCDEFAAM* target; // 0x30
		::OKIBCDEFAAM* actionEntity; // 0x38
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::PPGKFABJGDB* action; // 0x48
		::System::Int32 __1__state; // 0x50
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMKJKNHIHHA___ATTACHTOTARGETASYNC_D__1_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FMKJKNHIHHA___ATTACHTOTARGETASYNC_D__1_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
