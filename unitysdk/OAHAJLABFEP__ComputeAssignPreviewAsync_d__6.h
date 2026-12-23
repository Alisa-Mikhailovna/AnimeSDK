#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class CAHJOIJGAHN;
class EIINIOMCNLI;
class FHNCFLJJCAA;
class NABLMNFLFLD;
class NKAMBJIAEMO;
class OAHAJLABFEP;
namespace RPG { template <typename T> class PoolList_1; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OAHAJLABFEP__COMPUTEASSIGNPREVIEWASYNC_D__6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2C100)
#define OAHAJLABFEP__COMPUTEASSIGNPREVIEWASYNC_D__6_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int OAHAJLABFEP__ComputeAssignPreviewAsync_d__6_TypeDefinitionIndex = 81020;

	struct alignas(8) OAHAJLABFEP__ComputeAssignPreviewAsync_d__6
	{
		::NABLMNFLFLD* initRecord; // 0x10
		::System::Object* __u__2; // 0x18
		::System::Byte _padding0[0x10];
		::OAHAJLABFEP* __4__this; // 0x30
		::System::Collections::Generic::IReadOnlyList_1<::CAHJOIJGAHN*>* historyRecords; // 0x38
		::NKAMBJIAEMO* _before_5__5; // 0x40
		::System::Threading::CancellationToken cancellationToken; // 0x48
		::System::Action_1<::EIINIOMCNLI*>* _observer_5__3; // 0x50
		::EIINIOMCNLI* _replay_5__4; // 0x58
		::System::Object* __u__1; // 0x60
		::System::Byte _padding1[0x8];
		::RPG::PoolList_1<::CAHJOIJGAHN*>* _historySnapshot_5__2; // 0x70
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::FHNCFLJJCAA*> __t__builder; // 0x78
		::System::Byte _padding2[0x10];
		::System::Int32 diceRuntimeID; // 0x90
		::System::Int32 boardRuntimeID; // 0x94
		::System::Int32 __1__state; // 0x98
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAHAJLABFEP__COMPUTEASSIGNPREVIEWASYNC_D__6_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OAHAJLABFEP__COMPUTEASSIGNPREVIEWASYNC_D__6_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
