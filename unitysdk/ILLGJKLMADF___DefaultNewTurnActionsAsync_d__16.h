#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class FELBEADNIKB;
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ILLGJKLMADF___DEFAULTNEWTURNACTIONSASYNC_D__16_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x11E90)
#define ILLGJKLMADF___DEFAULTNEWTURNACTIONSASYNC_D__16_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int ILLGJKLMADF___DefaultNewTurnActionsAsync_d__16_TypeDefinitionIndex = 80966;

	struct alignas(8) ILLGJKLMADF___DefaultNewTurnActionsAsync_d__16
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::OKIBCDEFAAM* buff; // 0x20
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::FELBEADNIKB* configData; // 0x30
		::System::Object* __u__2; // 0x38
		::System::Byte _padding0[0x8];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x48
		::System::Int32 __1__state; // 0x58
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILLGJKLMADF___DEFAULTNEWTURNACTIONSASYNC_D__16_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ILLGJKLMADF___DEFAULTNEWTURNACTIONSASYNC_D__16_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
