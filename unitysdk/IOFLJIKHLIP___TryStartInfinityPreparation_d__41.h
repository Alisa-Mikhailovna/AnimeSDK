#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
class IOFLJIKHLIP;
class MPDCILLJHAG;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define IOFLJIKHLIP___TRYSTARTINFINITYPREPARATION_D__41_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x12B40)
#define IOFLJIKHLIP___TRYSTARTINFINITYPREPARATION_D__41_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int IOFLJIKHLIP___TryStartInfinityPreparation_d__41_TypeDefinitionIndex = 87977;

	struct alignas(8) IOFLJIKHLIP___TryStartInfinityPreparation_d__41
	{
		::MPDCILLJHAG* hole; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x18
		::System::Object* __u__1; // 0x20
		::System::Byte _padding0[0x8];
		::IOFLJIKHLIP* __4__this; // 0x30
		::System::Int32 __1__state; // 0x38
		::System::UInt32 _levelID_5__2; // 0x3C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFLJIKHLIP___TRYSTARTINFINITYPREPARATION_D__41_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IOFLJIKHLIP___TRYSTARTINFINITYPREPARATION_D__41_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
