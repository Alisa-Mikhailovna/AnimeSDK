#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class PAGMMHFCAJJ;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PAGMMHFCAJJ___OPENLEVELPAGE_D__11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x30BF0)
#define PAGMMHFCAJJ___OPENLEVELPAGE_D__11_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int PAGMMHFCAJJ___OpenLevelPage_d__11_TypeDefinitionIndex = 87793;

	struct alignas(8) PAGMMHFCAJJ___OpenLevelPage_d__11
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x28
		::System::Byte _padding0[0x10];
		::PAGMMHFCAJJ* __4__this; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGMMHFCAJJ___OPENLEVELPAGE_D__11_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PAGMMHFCAJJ___OPENLEVELPAGE_D__11_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
