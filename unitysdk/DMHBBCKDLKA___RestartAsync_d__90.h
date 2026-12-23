#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
class DMHBBCKDLKA;
class HCHJOLDJAPA;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DMHBBCKDLKA___RESTARTASYNC_D__90_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1065E40)
#define DMHBBCKDLKA___RESTARTASYNC_D__90_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DMHBBCKDLKA___RestartAsync_d__90_TypeDefinitionIndex = 87753;

	struct alignas(8) DMHBBCKDLKA___RestartAsync_d__90
	{
		::System::Object* __u__2; // 0x10
		::System::Byte _padding0[0x8];
		::DMHBBCKDLKA* __4__this; // 0x20
		::HCHJOLDJAPA* _restartLoadingSession_5__2; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::System::Object* __u__1; // 0x40
		::System::Byte _padding1[0x8];
		::System::Int32 __1__state; // 0x50
		::System::UInt32 generation; // 0x54
		::System::UInt32 levelID; // 0x58
		::System::Boolean _retainForWindowHandoff_5__3; // 0x5C
		::System::Boolean isEndlessRestart; // 0x5D
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___RESTARTASYNC_D__90_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___RESTARTASYNC_D__90_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
