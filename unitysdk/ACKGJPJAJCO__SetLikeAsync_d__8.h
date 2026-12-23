#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
class ACKGJPJAJCO;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ACKGJPJAJCO__SETLIKEASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF8C0)
#define ACKGJPJAJCO__SETLIKEASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int ACKGJPJAJCO__SetLikeAsync_d__8_TypeDefinitionIndex = 87803;

	struct alignas(8) ACKGJPJAJCO__SetLikeAsync_d__8
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x10];
		::ACKGJPJAJCO* __4__this; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::System::Boolean isLiked; // 0x40
		::System::Byte _padding1[0x3];
		::System::Int32 __1__state; // 0x44
		::System::UInt32 postID; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACKGJPJAJCO__SETLIKEASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ACKGJPJAJCO__SETLIKEASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
