#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class APGANJFJAGL;
class IMPIEEHBDPL;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GJOIAJCPBDB___APPLYADDBUFFASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307B200)
#define GJOIAJCPBDB___APPLYADDBUFFASYNC_D__3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int GJOIAJCPBDB___ApplyAddBuffAsync_d__3_TypeDefinitionIndex = 81006;

	struct alignas(8) GJOIAJCPBDB___ApplyAddBuffAsync_d__3
	{
		::IMPIEEHBDPL* services; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x18
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::APGANJFJAGL* component; // 0x30
		::System::Object* __u__1; // 0x38
		::System::Byte _padding0[0x8];
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJOIAJCPBDB___APPLYADDBUFFASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GJOIAJCPBDB___APPLYADDBUFFASYNC_D__3_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
