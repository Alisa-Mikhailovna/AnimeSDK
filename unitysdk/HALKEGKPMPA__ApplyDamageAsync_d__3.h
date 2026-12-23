#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class HALKEGKPMPA;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HALKEGKPMPA__APPLYDAMAGEASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307C200)
#define HALKEGKPMPA__APPLYDAMAGEASYNC_D__3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int HALKEGKPMPA__ApplyDamageAsync_d__3_TypeDefinitionIndex = 81037;

	struct alignas(8) HALKEGKPMPA__ApplyDamageAsync_d__3
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x28
		::System::Byte _padding1[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::HALKEGKPMPA* __4__this; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Int32 baseDamage; // 0x4C
		::System::Int32 targetRuntimeID; // 0x50
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HALKEGKPMPA__APPLYDAMAGEASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HALKEGKPMPA__APPLYDAMAGEASYNC_D__3_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
