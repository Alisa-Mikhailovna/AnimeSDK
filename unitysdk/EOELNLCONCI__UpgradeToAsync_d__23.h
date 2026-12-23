#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class FDEMIEJIALL;
class NONNLPDBNAL;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EOELNLCONCI__UPGRADETOASYNC_D__23_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3070F80)
#define EOELNLCONCI__UPGRADETOASYNC_D__23_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int EOELNLCONCI__UpgradeToAsync_d__23_TypeDefinitionIndex = 80996;

	struct alignas(8) EOELNLCONCI__UpgradeToAsync_d__23
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::NONNLPDBNAL* upgradeTarget; // 0x18
		::FDEMIEJIALL* boardComponent; // 0x20
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x38
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOELNLCONCI__UPGRADETOASYNC_D__23_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EOELNLCONCI__UPGRADETOASYNC_D__23_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
