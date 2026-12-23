#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class FELBEADNIKB;
class HBEGPBBCBDL;
class IMPIEEHBDPL;
class OKIBCDEFAAM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ILLGJKLMADF___ADDNEWBUFFASYNC_D__10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x11E70)
#define ILLGJKLMADF___ADDNEWBUFFASYNC_D__10_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int ILLGJKLMADF___AddNewBuffAsync_d__10_TypeDefinitionIndex = 80964;

	struct alignas(8) ILLGJKLMADF___AddNewBuffAsync_d__10
	{
		::OKIBCDEFAAM* _ownerEntity_5__3; // 0x10
		::OKIBCDEFAAM* _buff_5__4; // 0x18
		::FELBEADNIKB* configData; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x28
		::System::Byte _padding0[0x10];
		::HBEGPBBCBDL* component; // 0x40
		::System::Threading::CancellationToken cancellationToken; // 0x48
		::IMPIEEHBDPL* services; // 0x50
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x58
		::System::UInt32 buffConfigID; // 0x68
		::System::Int32 _initialStack_5__2; // 0x6C
		::System::Int32 __1__state; // 0x70
		::System::Int32 amount; // 0x74
		::System::Int32 _characterRuntimeID_5__5; // 0x78
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILLGJKLMADF___ADDNEWBUFFASYNC_D__10_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ILLGJKLMADF___ADDNEWBUFFASYNC_D__10_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
