#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class IKADIGAKNHJ;
class KLBOKHNHHBL;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KLBOKHNHHBL___PLAYASYNC_D__5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1CC90)
#define KLBOKHNHHBL___PLAYASYNC_D__5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KLBOKHNHHBL___PlayAsync_d__5_TypeDefinitionIndex = 87720;

	struct alignas(8) KLBOKHNHHBL___PlayAsync_d__5
	{
		::KLBOKHNHHBL* __4__this; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x18
		::System::Object* __7__wrap2; // 0x28
		::IKADIGAKNHJ* viewModel; // 0x30
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x40
		::System::Int32 __1__state; // 0x50
		::System::Boolean _shown_5__2; // 0x54
		::System::Byte _padding0[0x3];
		::System::Int32 __7__wrap3; // 0x58
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLBOKHNHHBL___PLAYASYNC_D__5_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KLBOKHNHHBL___PLAYASYNC_D__5_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
