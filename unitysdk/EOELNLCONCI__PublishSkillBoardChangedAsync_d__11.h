#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class FDEMIEJIALL;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EOELNLCONCI__PUBLISHSKILLBOARDCHANGEDASYNC_D__11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3070F30)
#define EOELNLCONCI__PUBLISHSKILLBOARDCHANGEDASYNC_D__11_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int EOELNLCONCI__PublishSkillBoardChangedAsync_d__11_TypeDefinitionIndex = 80991;

	struct alignas(8) EOELNLCONCI__PublishSkillBoardChangedAsync_d__11
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::FDEMIEJIALL* boardComponent; // 0x18
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::System::Int32 __1__state; // 0x40
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOELNLCONCI__PUBLISHSKILLBOARDCHANGEDASYNC_D__11_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EOELNLCONCI__PUBLISHSKILLBOARDCHANGEDASYNC_D__11_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
