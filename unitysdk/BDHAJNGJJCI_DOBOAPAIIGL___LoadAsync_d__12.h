#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
class BDHAJNGJJCI_DOBOAPAIIGL;
class BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD;
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define BDHAJNGJJCI_DOBOAPAIIGL___LOADASYNC_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x10230)
#define BDHAJNGJJCI_DOBOAPAIIGL___LOADASYNC_D__12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int BDHAJNGJJCI_DOBOAPAIIGL___LoadAsync_d__12_TypeDefinitionIndex = 52061;

	struct alignas(8) BDHAJNGJJCI_DOBOAPAIIGL___LoadAsync_d__12
	{
		::BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD* _loaded_5__2; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x10];
		::System::String* path; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder __t__builder; // 0x38
		::System::Threading::CancellationTokenSource* cts; // 0x40
		::BDHAJNGJJCI_DOBOAPAIIGL* __4__this; // 0x48
		::System::Int32 __1__state; // 0x50
		::System::Byte _padding1[0x4];
		::System::Int64 version; // 0x58
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHAJNGJJCI_DOBOAPAIIGL___LOADASYNC_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BDHAJNGJJCI_DOBOAPAIIGL___LOADASYNC_D__12_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
