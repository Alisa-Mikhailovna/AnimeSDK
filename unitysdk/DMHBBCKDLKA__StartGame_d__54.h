#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
class DMHBBCKDLKA;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DMHBBCKDLKA__STARTGAME_D__54_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1065DE0)
#define DMHBBCKDLKA__STARTGAME_D__54_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DMHBBCKDLKA__StartGame_d__54_TypeDefinitionIndex = 87747;

	struct alignas(8) DMHBBCKDLKA__StartGame_d__54
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x20
		::System::Byte _padding1[0x10];
		::DMHBBCKDLKA* __4__this; // 0x38
		::System::Int32 __1__state; // 0x40
		::System::UInt32 levelID; // 0x44
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA__STARTGAME_D__54_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA__STARTGAME_D__54_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
