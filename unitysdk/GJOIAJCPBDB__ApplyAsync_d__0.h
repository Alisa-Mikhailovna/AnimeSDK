#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class APGANJFJAGL;
class IDIOHPHCEGC;
class IMPIEEHBDPL;
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GJOIAJCPBDB__APPLYASYNC_D__0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307B1F0)
#define GJOIAJCPBDB__APPLYASYNC_D__0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int GJOIAJCPBDB__ApplyAsync_d__0_TypeDefinitionIndex = 81005;

	struct alignas(8) GJOIAJCPBDB__ApplyAsync_d__0
	{
		::IMPIEEHBDPL* _services_5__3; // 0x10
		::System::Object* __u__2; // 0x18
		::System::Byte _padding0[0x8];
		::APGANJFJAGL* component; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::OKIBCDEFAAM* _hit_5__2; // 0x48
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__3; // 0x50
		::System::Object* __u__1; // 0x60
		::System::Byte _padding1[0x8];
		::IDIOHPHCEGC* _context_5__7; // 0x70
		::System::Int32 _targetRuntimeID_5__6; // 0x78
		::System::Int32 _rawDamage_5__8; // 0x7C
		::System::Int32 __1__state; // 0x80
		::System::Int32 _casterRuntimeID_5__5; // 0x84
		::System::Int32 _hitRuntimeID_5__4; // 0x88
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJOIAJCPBDB__APPLYASYNC_D__0_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GJOIAJCPBDB__APPLYASYNC_D__0_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
