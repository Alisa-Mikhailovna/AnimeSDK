#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BMDAMDMLEJD;
class DALGALNGMDM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BMDAMDMLEJD__STARTLEVELASYNC_D__1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27960)
#define BMDAMDMLEJD__STARTLEVELASYNC_D__1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int BMDAMDMLEJD__StartLevelAsync_d__1_TypeDefinitionIndex = 86050;

	struct alignas(8) BMDAMDMLEJD__StartLevelAsync_d__1
	{
		::BMDAMDMLEJD* __4__this; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::System::Object* __u__2; // 0x38
		::System::Byte _padding1[0x8];
		::DALGALNGMDM* entryData; // 0x48
		::System::Object* __u__1; // 0x50
		::System::Byte _padding2[0x8];
		::System::Int32 __1__state; // 0x60
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDAMDMLEJD__STARTLEVELASYNC_D__1_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BMDAMDMLEJD__STARTLEVELASYNC_D__1_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
