#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
class AHKCPHPIMHB;
class CEOCAFCLENL;
class DMHBBCKDLKA;
class MPAJNPPLKMP;
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DMHBBCKDLKA___SAVECHECKPOINTANDSTARTPREPARATIONASYNC_D__73_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1065E60)
#define DMHBBCKDLKA___SAVECHECKPOINTANDSTARTPREPARATIONASYNC_D__73_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DMHBBCKDLKA___SaveCheckpointAndStartPreparationAsync_d__73_TypeDefinitionIndex = 87755;

	struct alignas(8) DMHBBCKDLKA___SaveCheckpointAndStartPreparationAsync_d__73
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::DMHBBCKDLKA* __4__this; // 0x20
		::CEOCAFCLENL* nextLevel; // 0x28
		::MPAJNPPLKMP* completedLevelStatistics; // 0x30
		::System::Object* __u__1; // 0x38
		::System::Byte _padding0[0x10];
		::System::String* gameTransNo; // 0x50
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__2; // 0x58
		::AHKCPHPIMHB* archive; // 0x68
		::System::UInt32 generation; // 0x70
		::System::UInt32 completedLevelID; // 0x74
		::System::Int32 __1__state; // 0x78
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___SAVECHECKPOINTANDSTARTPREPARATIONASYNC_D__73_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___SAVECHECKPOINTANDSTARTPREPARATIONASYNC_D__73_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
