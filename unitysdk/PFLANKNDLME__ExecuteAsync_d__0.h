#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class HCNODPOFADM;
class IMPIEEHBDPL;
class LOIMOAAGDGI;
class OABONKPCGKA;
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PFLANKNDLME__EXECUTEASYNC_D__0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xED840)
#define PFLANKNDLME__EXECUTEASYNC_D__0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int PFLANKNDLME__ExecuteAsync_d__0_TypeDefinitionIndex = 81133;

	struct alignas(8) PFLANKNDLME__ExecuteAsync_d__0
	{
		::OKIBCDEFAAM* _target_5__3; // 0x10
		::OABONKPCGKA* _targetCharacter_5__4; // 0x18
		::OKIBCDEFAAM* actionEntity; // 0x20
		::IMPIEEHBDPL* _services_5__5; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::LOIMOAAGDGI* _cast_5__2; // 0x38
		::Il2CppArray<::HCNODPOFADM*>* _damageValues_5__11; // 0x40
		::System::Object* __u__1; // 0x48
		::System::Byte _padding0[0x10];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x60
		::System::Int32 _casterRuntimeID_5__7; // 0x70
		::System::Int32 _sourceSkillBoardRuntimeID_5__8; // 0x74
		::System::Int32 __1__state; // 0x78
		::System::UInt32 _sourceSkillConfigID_5__9; // 0x7C
		::System::UInt32 _sourceSkillEffectID_5__10; // 0x80
		::System::Int32 _index_5__12; // 0x84
		::System::UInt32 _actionIndex_5__6; // 0x88
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFLANKNDLME__EXECUTEASYNC_D__0_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PFLANKNDLME__EXECUTEASYNC_D__0_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
