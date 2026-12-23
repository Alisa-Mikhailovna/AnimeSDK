#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/MENGLBIJAFM.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class FDEMIEJIALL;
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KMNBEOMBMLP__APPLYASYNC_D__0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1CF60)
#define KMNBEOMBMLP__APPLYASYNC_D__0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KMNBEOMBMLP__ApplyAsync_d__0_TypeDefinitionIndex = 81165;

	struct alignas(8) KMNBEOMBMLP__ApplyAsync_d__0
	{
		::FDEMIEJIALL* sourceBoard; // 0x10
		::OKIBCDEFAAM* dice; // 0x18
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::System::Object* __u__1; // 0x28
		::System::Byte _padding0[0x10];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x40
		::System::Int32 __1__state; // 0x50
		::MENGLBIJAFM buffTag; // 0x54
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNBEOMBMLP__APPLYASYNC_D__0_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KMNBEOMBMLP__APPLYASYNC_D__0_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
