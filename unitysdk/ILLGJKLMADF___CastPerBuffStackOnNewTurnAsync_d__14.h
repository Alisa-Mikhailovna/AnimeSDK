#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class FELBEADNIKB;
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ILLGJKLMADF___CASTPERBUFFSTACKONNEWTURNASYNC_D__14_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x11E80)
#define ILLGJKLMADF___CASTPERBUFFSTACKONNEWTURNASYNC_D__14_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int ILLGJKLMADF___CastPerBuffStackOnNewTurnAsync_d__14_TypeDefinitionIndex = 80965;

	struct alignas(8) ILLGJKLMADF___CastPerBuffStackOnNewTurnAsync_d__14
	{
		::System::Object* __u__2; // 0x10
		::System::Byte _padding0[0x8];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::FELBEADNIKB* configData; // 0x30
		::OKIBCDEFAAM* buff; // 0x38
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x48
		::System::Int32 _castIndex_5__3; // 0x58
		::System::Int32 __1__state; // 0x5C
		::System::Int32 _castCount_5__2; // 0x60
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILLGJKLMADF___CASTPERBUFFSTACKONNEWTURNASYNC_D__14_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ILLGJKLMADF___CASTPERBUFFSTACKONNEWTURNASYNC_D__14_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
