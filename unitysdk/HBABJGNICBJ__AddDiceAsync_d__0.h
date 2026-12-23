#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class IDPDJMONKNO;
class IMPIEEHBDPL;
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HBABJGNICBJ__ADDDICEASYNC_D__0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307CA80)
#define HBABJGNICBJ__ADDDICEASYNC_D__0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int HBABJGNICBJ__AddDiceAsync_d__0_TypeDefinitionIndex = 80984;

	struct alignas(8) HBABJGNICBJ__AddDiceAsync_d__0
	{
		::System::Object* faceValueState; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::IDPDJMONKNO* component; // 0x20
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x28
		::System::Func_3<::IMPIEEHBDPL*, ::System::Object*, ::System::Int32>* faceValueFactory; // 0x38
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x40
		::System::Byte _padding0[0x10];
		::System::Int32 faceValue; // 0x58
		::System::Boolean isFaceValueRandom; // 0x5C
		::System::Byte _padding1[0x3];
		::System::Int32 __1__state; // 0x60
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBABJGNICBJ__ADDDICEASYNC_D__0_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HBABJGNICBJ__ADDDICEASYNC_D__0_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
