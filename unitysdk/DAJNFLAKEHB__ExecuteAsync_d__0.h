#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class HCNODPOFADM;
class IMPIEEHBDPL;
class LOIMOAAGDGI;
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DAJNFLAKEHB__EXECUTEASYNC_D__0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x104B10)
#define DAJNFLAKEHB__EXECUTEASYNC_D__0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DAJNFLAKEHB__ExecuteAsync_d__0_TypeDefinitionIndex = 81131;

	struct alignas(8) DAJNFLAKEHB__ExecuteAsync_d__0
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::OKIBCDEFAAM* _target_5__3; // 0x18
		::Il2CppArray<::HCNODPOFADM*>* _stacks_5__7; // 0x20
		::Il2CppArray<::HCNODPOFADM*>* _buffIDs_5__6; // 0x28
		::OKIBCDEFAAM* _buffOwner_5__4; // 0x30
		::OKIBCDEFAAM* actionEntity; // 0x38
		::System::Object* __u__1; // 0x40
		::System::Byte _padding0[0x10];
		::LOIMOAAGDGI* _cast_5__2; // 0x58
		::IMPIEEHBDPL* _services_5__5; // 0x60
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x68
		::System::UInt32 _sourceSkillConfigID_5__11; // 0x78
		::System::Int32 _sourceSkillBoardRuntimeID_5__10; // 0x7C
		::System::Int32 _casterRuntimeID_5__9; // 0x80
		::System::UInt32 _actionIndex_5__8; // 0x84
		::System::Int32 __1__state; // 0x88
		::System::Int32 _index_5__13; // 0x8C
		::System::UInt32 _sourceSkillEffectID_5__12; // 0x90
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAJNFLAKEHB__EXECUTEASYNC_D__0_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DAJNFLAKEHB__EXECUTEASYNC_D__0_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
