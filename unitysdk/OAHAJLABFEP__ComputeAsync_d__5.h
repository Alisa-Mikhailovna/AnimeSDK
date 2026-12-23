#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class CAHJOIJGAHN;
class CMKMOLLHDCH;
class EIINIOMCNLI;
class NABLMNFLFLD;
class OAHAJLABFEP;
namespace RPG { template <typename T> class PoolList_1; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OAHAJLABFEP__COMPUTEASYNC_D__5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2C110)
#define OAHAJLABFEP__COMPUTEASYNC_D__5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int OAHAJLABFEP__ComputeAsync_d__5_TypeDefinitionIndex = 81021;

	struct alignas(8) OAHAJLABFEP__ComputeAsync_d__5
	{
		::System::Object* __u__2; // 0x10
		::System::Byte _padding0[0x10];
		::RPG::PoolList_1<::CAHJOIJGAHN*>* _historySnapshot_5__2; // 0x28
		::NABLMNFLFLD* initRecord; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::CMKMOLLHDCH*> __t__builder; // 0x38
		::System::Byte _padding1[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x50
		::System::Action_1<::EIINIOMCNLI*>* _observer_5__3; // 0x58
		::OAHAJLABFEP* __4__this; // 0x60
		::System::Collections::Generic::IReadOnlyList_1<::CAHJOIJGAHN*>* historyRecords; // 0x68
		::EIINIOMCNLI* _replay_5__4; // 0x70
		::System::Object* __u__1; // 0x78
		::System::Byte _padding2[0x8];
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp casterCamp; // 0x88
		::System::Int32 __1__state; // 0x8C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAHAJLABFEP__COMPUTEASYNC_D__5_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OAHAJLABFEP__COMPUTEASYNC_D__5_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
