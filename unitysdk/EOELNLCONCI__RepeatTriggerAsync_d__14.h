#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class FDEMIEJIALL;
class IMPIEEHBDPL;
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EOELNLCONCI__REPEATTRIGGERASYNC_D__14_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3070F50)
#define EOELNLCONCI__REPEATTRIGGERASYNC_D__14_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int EOELNLCONCI__RepeatTriggerAsync_d__14_TypeDefinitionIndex = 80993;

	struct alignas(8) EOELNLCONCI__RepeatTriggerAsync_d__14
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::FDEMIEJIALL* boardComponent; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::System::Object* __u__1; // 0x30
		::System::Byte _padding0[0x8];
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__2; // 0x40
		::OKIBCDEFAAM* parentCastEntity; // 0x50
		::IMPIEEHBDPL* _services_5__3; // 0x58
		::OKIBCDEFAAM* _board_5__2; // 0x60
		::System::Int32 __1__state; // 0x68
		::System::Int32 accumulatedPointsSnapshot; // 0x6C
		::System::Int32 consumedDiceValueSnapshot; // 0x70
		::System::Int32 _characterRuntimeID_5__4; // 0x74
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOELNLCONCI__REPEATTRIGGERASYNC_D__14_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EOELNLCONCI__REPEATTRIGGERASYNC_D__14_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
