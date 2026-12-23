#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
class DMHBBCKDLKA;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DMHBBCKDLKA___EXITENDLESSSETTLEMENTASYNC_D__97_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1065E30)
#define DMHBBCKDLKA___EXITENDLESSSETTLEMENTASYNC_D__97_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DMHBBCKDLKA___ExitEndlessSettlementAsync_d__97_TypeDefinitionIndex = 87752;

	struct alignas(8) DMHBBCKDLKA___ExitEndlessSettlementAsync_d__97
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::System::Object* __u__1; // 0x20
		::System::Byte _padding0[0x8];
		::DMHBBCKDLKA* __4__this; // 0x30
		::System::Int32 __1__state; // 0x38
		::System::UInt32 generation; // 0x3C
		::System::UInt32 levelID; // 0x40
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___EXITENDLESSSETTLEMENTASYNC_D__97_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___EXITENDLESSSETTLEMENTASYNC_D__97_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
