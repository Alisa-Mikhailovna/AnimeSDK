#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
#include "unitysdk/System/Nullable_1.h"
class HIJKHNMJNCP;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HIJKHNMJNCP__OPENREWARDSWITCHASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307DE30)
#define HIJKHNMJNCP__OPENREWARDSWITCHASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int HIJKHNMJNCP__OpenRewardSwitchAsync_d__8_TypeDefinitionIndex = 86133;

	struct alignas(8) HIJKHNMJNCP__OpenRewardSwitchAsync_d__8
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x10];
		::System::Threading::CancellationTokenRegistration _registration_5__2; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Nullable_1<::System::UInt32>> __t__builder; // 0x48
		::System::Byte _padding1[0x10];
		::HIJKHNMJNCP* __4__this; // 0x60
		::System::Int32 __1__state; // 0x68
		::System::UInt32 newSkillID; // 0x6C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJKHNMJNCP__OPENREWARDSWITCHASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HIJKHNMJNCP__OPENREWARDSWITCHASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
