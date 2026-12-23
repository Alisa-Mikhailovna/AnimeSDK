#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/JHOAKGIMBNL.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class IKADIGAKNHJ;
class LLIGOHECDLE;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define IKADIGAKNHJ__PLAYPRESENTATIONASYNC_D__17_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x11870)
#define IKADIGAKNHJ__PLAYPRESENTATIONASYNC_D__17_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int IKADIGAKNHJ__PlayPresentationAsync_d__17_TypeDefinitionIndex = 88136;

	struct alignas(8) IKADIGAKNHJ__PlayPresentationAsync_d__17
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Collections::Generic::IEnumerator_1<::JHOAKGIMBNL>* __7__wrap3; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x30
		::LLIGOHECDLE* _previous_5__3; // 0x40
		::IKADIGAKNHJ* __4__this; // 0x48
		::System::Int32 _index_5__2; // 0x50
		::System::Int32 __1__state; // 0x54
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKADIGAKNHJ__PLAYPRESENTATIONASYNC_D__17_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IKADIGAKNHJ__PLAYPRESENTATIONASYNC_D__17_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
