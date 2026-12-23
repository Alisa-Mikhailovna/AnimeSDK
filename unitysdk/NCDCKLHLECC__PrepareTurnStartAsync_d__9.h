#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class IMPIEEHBDPL;
class OABONKPCGKA;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NCDCKLHLECC__PREPARETURNSTARTASYNC_D__9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27F80)
#define NCDCKLHLECC__PREPARETURNSTARTASYNC_D__9_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int NCDCKLHLECC__PrepareTurnStartAsync_d__9_TypeDefinitionIndex = 80977;

	struct alignas(8) NCDCKLHLECC__PrepareTurnStartAsync_d__9
	{
		::OABONKPCGKA* component; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::System::Object* __u__2; // 0x38
		::System::Byte _padding0[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x48
		::IMPIEEHBDPL* _services_5__2; // 0x50
		::System::Int32 __1__state; // 0x58
		::System::Int32 _ownerRuntimeID_5__3; // 0x5C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDCKLHLECC__PREPARETURNSTARTASYNC_D__9_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NCDCKLHLECC__PREPARETURNSTARTASYNC_D__9_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
