#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
class PAGMMHFCAJJ;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DMHBBCKDLKA___RUNEXITLOADINGSESSIONASYNC_D__125_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1065E50)
#define DMHBBCKDLKA___RUNEXITLOADINGSESSIONASYNC_D__125_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DMHBBCKDLKA___RunExitLoadingSessionAsync_d__125_TypeDefinitionIndex = 87754;

	struct alignas(8) DMHBBCKDLKA___RunExitLoadingSessionAsync_d__125
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::PAGMMHFCAJJ* session; // 0x30
		::System::Int32 __1__state; // 0x38
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___RUNEXITLOADINGSESSIONASYNC_D__125_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___RUNEXITLOADINGSESSIONASYNC_D__125_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
