#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
class CEOCAFCLENL;
class DMHBBCKDLKA;
class MAOBJJGOCJB;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DMHBBCKDLKA___STARTNEXTLEVELPREPARATIONASYNC_D__74_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1065EA0)
#define DMHBBCKDLKA___STARTNEXTLEVELPREPARATIONASYNC_D__74_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DMHBBCKDLKA___StartNextLevelPreparationAsync_d__74_TypeDefinitionIndex = 87759;

	struct alignas(8) DMHBBCKDLKA___StartNextLevelPreparationAsync_d__74
	{
		::CEOCAFCLENL* nextRound; // 0x10
		::MAOBJJGOCJB* _prepare_5__3; // 0x18
		::DMHBBCKDLKA* __4__this; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::System::Object* __u__2; // 0x38
		::System::Byte _padding0[0x8];
		::System::Object* __u__1; // 0x48
		::System::Byte _padding1[0x10];
		::System::Int32 __1__state; // 0x60
		::System::UInt32 _generation_5__2; // 0x64
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___STARTNEXTLEVELPREPARATIONASYNC_D__74_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___STARTNEXTLEVELPREPARATIONASYNC_D__74_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
