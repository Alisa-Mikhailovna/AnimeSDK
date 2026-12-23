#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/GCGNNKIOAOM.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class CMKMOLLHDCH;
class EIINIOMCNLI;
class LMOMCJICPKP;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EIINIOMCNLI__SETTLEPREVIEWASYNC_D__22_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x306FB00)
#define EIINIOMCNLI__SETTLEPREVIEWASYNC_D__22_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int EIINIOMCNLI__SettlePreviewAsync_d__22_TypeDefinitionIndex = 81030;

	struct alignas(8) EIINIOMCNLI__SettlePreviewAsync_d__22
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x10];
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__2; // 0x30
		::EIINIOMCNLI* __4__this; // 0x40
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::CMKMOLLHDCH*> __t__builder; // 0x48
		::System::Byte _padding1[0x10];
		::LMOMCJICPKP* _battle_5__6; // 0x60
		::GCGNNKIOAOM _resolveResult_5__4; // 0x68
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp casterCamp; // 0x70
		::System::Int32 _targetHPBefore_5__3; // 0x74
		::System::Int32 _targetHPAfterSkillHits_5__5; // 0x78
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp _targetCamp_5__2; // 0x7C
		::System::Int32 __1__state; // 0x80
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIINIOMCNLI__SETTLEPREVIEWASYNC_D__22_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EIINIOMCNLI__SETTLEPREVIEWASYNC_D__22_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
