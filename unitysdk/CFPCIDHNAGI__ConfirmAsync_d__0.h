#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooInfinityExitChoice.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
class JBJMILFNKPF;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CFPCIDHNAGI__CONFIRMASYNC_D__0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF60F0)
#define CFPCIDHNAGI__CONFIRMASYNC_D__0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int CFPCIDHNAGI__ConfirmAsync_d__0_TypeDefinitionIndex = 87888;

	struct alignas(8) CFPCIDHNAGI__ConfirmAsync_d__0
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::ActivityBangboo::BangbooInfinityExitChoice> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x30
		::System::Byte _padding1[0x8];
		::System::Threading::CancellationTokenRegistration _registration_5__4; // 0x40
		::JBJMILFNKPF* _dialog_5__2; // 0x58
		::System::Object* __8__1; // 0x60
		::System::Int32 __1__state; // 0x68
		::System::UInt32 currentRound; // 0x6C
		::System::Boolean _completed_5__3; // 0x70
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPCIDHNAGI__CONFIRMASYNC_D__0_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CFPCIDHNAGI__CONFIRMASYNC_D__0_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
