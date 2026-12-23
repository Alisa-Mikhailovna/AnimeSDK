#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class AJOPNHAKPGD;
class CAHJOIJGAHN;
class CMKMOLLHDCH;
class EIINIOMCNLI;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AJOPNHAKPGD___COMPUTEASYNC_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x306F2A0)
#define AJOPNHAKPGD___COMPUTEASYNC_D__12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int AJOPNHAKPGD___ComputeAsync_d__12_TypeDefinitionIndex = 81024;

	struct alignas(8) AJOPNHAKPGD___ComputeAsync_d__12
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::CMKMOLLHDCH*> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__2; // 0x30
		::System::Object* __u__3; // 0x40
		::System::Byte _padding1[0x10];
		::EIINIOMCNLI* runtime; // 0x58
		::System::Collections::Generic::IReadOnlyList_1<::CAHJOIJGAHN*>* _records_5__3; // 0x60
		::AJOPNHAKPGD* __4__this; // 0x68
		::System::Object* __u__1; // 0x70
		::System::Byte _padding2[0x8];
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp casterCamp; // 0x80
		::System::Int32 __1__state; // 0x84
		::System::Int32 _targetCount_5__4; // 0x88
		::System::Boolean _linkStopped_5__2; // 0x8C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJOPNHAKPGD___COMPUTEASYNC_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AJOPNHAKPGD___COMPUTEASYNC_D__12_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
