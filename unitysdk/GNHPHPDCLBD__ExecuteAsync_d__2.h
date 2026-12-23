#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class CAHJOIJGAHN;
class FMLNOJNCHOE;
class GNHPHPDCLBD;
class JJKEEKKIBEK;
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GNHPHPDCLBD__EXECUTEASYNC_D__2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307BD60)
#define GNHPHPDCLBD__EXECUTEASYNC_D__2_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int GNHPHPDCLBD__ExecuteAsync_d__2_TypeDefinitionIndex = 80912;

	struct alignas(8) GNHPHPDCLBD__ExecuteAsync_d__2
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::FMLNOJNCHOE*> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::JJKEEKKIBEK* command; // 0x28
		::System::Object* __7__wrap2; // 0x30
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::FMLNOJNCHOE* __7__wrap4; // 0x40
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x48
		::OKIBCDEFAAM* _battleScene_5__2; // 0x58
		::GNHPHPDCLBD* __4__this; // 0x60
		::CAHJOIJGAHN* _record_5__6; // 0x68
		::System::Int32 __1__state; // 0x70
		::System::Int32 __7__wrap3; // 0x74
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNHPHPDCLBD__EXECUTEASYNC_D__2_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GNHPHPDCLBD__EXECUTEASYNC_D__2_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
