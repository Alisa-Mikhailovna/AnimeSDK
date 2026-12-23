#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class CDMAOFKFDEE;
class JJIAHNJHADI;
class NAPMNOHFIME;
class NOKHGHCBDFE;
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NOKHGHCBDFE___EXECUTEPASSIVEASYNC_D__6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2B8C0)
#define NOKHGHCBDFE___EXECUTEPASSIVEASYNC_D__6_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int NOKHGHCBDFE___ExecutePassiveAsync_d__6_TypeDefinitionIndex = 81088;

	struct alignas(8) NOKHGHCBDFE___ExecutePassiveAsync_d__6
	{
		::OKIBCDEFAAM* skill; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::NAPMNOHFIME* _skillEffect_5__3; // 0x30
		::JJIAHNJHADI* _skillComponent_5__2; // 0x38
		::NOKHGHCBDFE* __4__this; // 0x40
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x48
		::CDMAOFKFDEE* battleEvent; // 0x58
		::System::Int32 __1__state; // 0x60
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOKHGHCBDFE___EXECUTEPASSIVEASYNC_D__6_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NOKHGHCBDFE___EXECUTEPASSIVEASYNC_D__6_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
