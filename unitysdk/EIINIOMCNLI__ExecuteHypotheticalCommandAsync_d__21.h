#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class EIINIOMCNLI;
class FMLNOJNCHOE;
class JJKEEKKIBEK;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EIINIOMCNLI__EXECUTEHYPOTHETICALCOMMANDASYNC_D__21_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x306FAE0)
#define EIINIOMCNLI__EXECUTEHYPOTHETICALCOMMANDASYNC_D__21_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int EIINIOMCNLI__ExecuteHypotheticalCommandAsync_d__21_TypeDefinitionIndex = 81028;

	struct alignas(8) EIINIOMCNLI__ExecuteHypotheticalCommandAsync_d__21
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x10];
		::EIINIOMCNLI* __4__this; // 0x28
		::JJKEEKKIBEK* command; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::FMLNOJNCHOE*> __t__builder; // 0x38
		::System::Byte _padding1[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x50
		::System::Int32 __1__state; // 0x58
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIINIOMCNLI__EXECUTEHYPOTHETICALCOMMANDASYNC_D__21_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EIINIOMCNLI__EXECUTEHYPOTHETICALCOMMANDASYNC_D__21_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
