#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
class LGCOPLOLHFM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LGCOPLOLHFM___STARTCHALLENGEASYNC_D__75_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x20980)
#define LGCOPLOLHFM___STARTCHALLENGEASYNC_D__75_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int LGCOPLOLHFM___StartChallengeAsync_d__75_TypeDefinitionIndex = 88008;

	struct alignas(8) LGCOPLOLHFM___StartChallengeAsync_d__75
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::System::Object* __u__1; // 0x20
		::System::Byte _padding0[0x8];
		::LGCOPLOLHFM* __4__this; // 0x30
		::System::UInt32 levelID; // 0x38
		::System::Int32 __1__state; // 0x3C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCOPLOLHFM___STARTCHALLENGEASYNC_D__75_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LGCOPLOLHFM___STARTCHALLENGEASYNC_D__75_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
