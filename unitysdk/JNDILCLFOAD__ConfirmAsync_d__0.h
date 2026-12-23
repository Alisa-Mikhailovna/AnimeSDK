#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
namespace RPG::Client { class ConfirmDialogContext; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define JNDILCLFOAD__CONFIRMASYNC_D__0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x18B80)
#define JNDILCLFOAD__CONFIRMASYNC_D__0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int JNDILCLFOAD__ConfirmAsync_d__0_TypeDefinitionIndex = 85189;

	struct alignas(8) JNDILCLFOAD__ConfirmAsync_d__0
	{
		::RPG::Client::ConfirmDialogContext* _dialog_5__2; // 0x10
		::System::Threading::CancellationTokenRegistration _registration_5__3; // 0x18
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x38
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x50
		::System::Byte _padding1[0x8];
		::System::Object* __8__1; // 0x60
		::RPG::Client::TextID content; // 0x68
		::RPG::Client::TextID title; // 0x78
		::System::Int32 __1__state; // 0x88
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDILCLFOAD__CONFIRMASYNC_D__0_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JNDILCLFOAD__CONFIRMASYNC_D__0_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
