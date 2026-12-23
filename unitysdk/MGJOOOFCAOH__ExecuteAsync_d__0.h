#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class IDIOHPHCEGC;
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MGJOOOFCAOH__EXECUTEASYNC_D__0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x24AB0)
#define MGJOOOFCAOH__EXECUTEASYNC_D__0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int MGJOOOFCAOH__ExecuteAsync_d__0_TypeDefinitionIndex = 81154;

	struct alignas(8) MGJOOOFCAOH__ExecuteAsync_d__0
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::IDIOHPHCEGC* _context_5__5; // 0x28
		::OKIBCDEFAAM* actionEntity; // 0x30
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__2; // 0x38
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x48
		::System::Int32 __1__state; // 0x58
		::System::Int32 _targetRuntimeID_5__4; // 0x5C
		::System::Int32 _poisonDamage_5__2; // 0x60
		::System::Int32 _casterRuntimeID_5__3; // 0x64
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJOOOFCAOH__EXECUTEASYNC_D__0_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MGJOOOFCAOH__EXECUTEASYNC_D__0_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
