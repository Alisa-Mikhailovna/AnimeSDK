#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
class IEPOJDMCIDC;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define IEPOJDMCIDC___DROPASYNC_D__53_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x30807C0)
#define IEPOJDMCIDC___DROPASYNC_D__53_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int IEPOJDMCIDC___DropAsync_d__53_TypeDefinitionIndex = 86262;

	struct alignas(8) IEPOJDMCIDC___DropAsync_d__53
	{
		::IEPOJDMCIDC* __4__this; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x10];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x30
		::System::Int32 __1__state; // 0x40
		::System::UInt32 boardSkillID; // 0x44
		::System::Int32 _diceItemID_5__2; // 0x48
		::System::Int32 boardItemID; // 0x4C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC___DROPASYNC_D__53_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC___DROPASYNC_D__53_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
