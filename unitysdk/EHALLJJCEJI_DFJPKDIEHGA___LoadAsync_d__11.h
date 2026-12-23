#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
class EHALLJJCEJI_DFJPKDIEHGA;
class OOPJJKPGIGF;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EHALLJJCEJI_DFJPKDIEHGA___LOADASYNC_D__11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x306F890)
#define EHALLJJCEJI_DFJPKDIEHGA___LOADASYNC_D__11_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int EHALLJJCEJI_DFJPKDIEHGA___LoadAsync_d__11_TypeDefinitionIndex = 52135;

	struct alignas(8) EHALLJJCEJI_DFJPKDIEHGA___LoadAsync_d__11
	{
		::EHALLJJCEJI_DFJPKDIEHGA* __4__this; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x18
		::OOPJJKPGIGF* _requestSession_5__2; // 0x20
		::System::Object* __u__1; // 0x28
		::System::Byte _padding0[0x10];
		::System::Int32 __1__state; // 0x40
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHALLJJCEJI_DFJPKDIEHGA___LOADASYNC_D__11_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EHALLJJCEJI_DFJPKDIEHGA___LOADASYNC_D__11_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
