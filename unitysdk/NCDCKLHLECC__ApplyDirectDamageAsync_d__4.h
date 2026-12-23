#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OABONKPCGKA;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NCDCKLHLECC__APPLYDIRECTDAMAGEASYNC_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27F50)
#define NCDCKLHLECC__APPLYDIRECTDAMAGEASYNC_D__4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int NCDCKLHLECC__ApplyDirectDamageAsync_d__4_TypeDefinitionIndex = 80974;

	struct alignas(8) NCDCKLHLECC__ApplyDirectDamageAsync_d__4
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x28
		::System::Byte _padding1[0x8];
		::System::Object* __u__2; // 0x38
		::System::Byte _padding2[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x48
		::OABONKPCGKA* component; // 0x50
		::System::Int32 damage; // 0x58
		::System::Int32 _actualDamage_5__2; // 0x5C
		::System::Int32 __1__state; // 0x60
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDCKLHLECC__APPLYDIRECTDAMAGEASYNC_D__4_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NCDCKLHLECC__APPLYDIRECTDAMAGEASYNC_D__4_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
