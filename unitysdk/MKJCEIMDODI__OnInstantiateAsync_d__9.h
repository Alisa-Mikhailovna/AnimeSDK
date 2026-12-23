#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class JOMLFGDLGJF;
class MKJCEIMDODI;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class Object; }

#define MKJCEIMDODI__ONINSTANTIATEASYNC_D__9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x25B00)
#define MKJCEIMDODI__ONINSTANTIATEASYNC_D__9_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int MKJCEIMDODI__OnInstantiateAsync_d__9_TypeDefinitionIndex = 52098;

	struct alignas(8) MKJCEIMDODI__OnInstantiateAsync_d__9
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x10];
		::MKJCEIMDODI* __4__this; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::UnityEngine::Object*> __t__builder; // 0x38
		::System::Byte _padding1[0x10];
		::JOMLFGDLGJF* _loader_5__2; // 0x50
		::System::Int32 __1__state; // 0x58
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKJCEIMDODI__ONINSTANTIATEASYNC_D__9_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MKJCEIMDODI__ONINSTANTIATEASYNC_D__9_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
