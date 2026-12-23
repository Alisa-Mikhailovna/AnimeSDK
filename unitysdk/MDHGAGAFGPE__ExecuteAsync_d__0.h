#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class IMPIEEHBDPL;
class OABONKPCGKA;
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MDHGAGAFGPE__EXECUTEASYNC_D__0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x243C0)
#define MDHGAGAFGPE__EXECUTEASYNC_D__0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int MDHGAGAFGPE__ExecuteAsync_d__0_TypeDefinitionIndex = 81135;

	struct alignas(8) MDHGAGAFGPE__ExecuteAsync_d__0
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x10];
		::IMPIEEHBDPL* _services_5__3; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::OKIBCDEFAAM* actionEntity; // 0x38
		::OABONKPCGKA* _targetCharacter_5__2; // 0x40
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x48
		::System::UInt32 _sourceSkillConfigID_5__9; // 0x58
		::System::Int32 _casterRuntimeID_5__7; // 0x5C
		::System::Int32 _repeat_5__15; // 0x60
		::System::Boolean _isSplit_5__13; // 0x64
		::System::Byte _padding1[0x3];
		::System::UInt32 _sourceSkillEffectID_5__10; // 0x68
		::System::UInt32 _actionIndex_5__6; // 0x6C
		::System::Int32 _maxDamagePerHit_5__5; // 0x70
		::System::Int32 _repeatCount_5__12; // 0x74
		::System::Int32 _value_5__4; // 0x78
		::System::UInt32 _sourceBuffConfigID_5__11; // 0x7C
		::System::Int32 _sourceSkillBoardRuntimeID_5__8; // 0x80
		::System::Int32 _hit_5__16; // 0x84
		::System::Int32 __1__state; // 0x88
		::System::Int32 _hitCount_5__14; // 0x8C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHGAGAFGPE__EXECUTEASYNC_D__0_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MDHGAGAFGPE__EXECUTEASYNC_D__0_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
