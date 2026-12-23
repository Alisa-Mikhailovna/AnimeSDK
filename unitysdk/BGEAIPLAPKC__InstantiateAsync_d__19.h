#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BGEAIPLAPKC;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class Object; }

#define BGEAIPLAPKC__INSTANTIATEASYNC_D__19_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x19450)
#define BGEAIPLAPKC__INSTANTIATEASYNC_D__19_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int BGEAIPLAPKC__InstantiateAsync_d__19_TypeDefinitionIndex = 52088;

	struct alignas(8) BGEAIPLAPKC__InstantiateAsync_d__19
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::UnityEngine::Object*> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::System::Object* __u__2; // 0x40
		::System::Byte _padding1[0x10];
		::BGEAIPLAPKC* __4__this; // 0x58
		::System::Int32 __1__state; // 0x60
		::System::Int32 _version_5__2; // 0x64
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEAIPLAPKC__INSTANTIATEASYNC_D__19_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BGEAIPLAPKC__INSTANTIATEASYNC_D__19_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
