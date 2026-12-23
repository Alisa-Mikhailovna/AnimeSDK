#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class HBEGPBBCBDL;
namespace RPG { template <typename T> class PoolList_1; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ILLGJKLMADF__TRYCONSUMESKILLHITSHIELDASYNC_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x11E60)
#define ILLGJKLMADF__TRYCONSUMESKILLHITSHIELDASYNC_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int ILLGJKLMADF__TryConsumeSkillHitShieldAsync_d__7_TypeDefinitionIndex = 80963;

	struct alignas(8) ILLGJKLMADF__TryConsumeSkillHitShieldAsync_d__7
	{
		::RPG::PoolList_1<::System::Int32>* _buffRuntimeIDs_5__2; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::HBEGPBBCBDL* component; // 0x30
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::System::Object* __u__1; // 0x40
		::System::Byte _padding1[0x8];
		::System::Int32 _previousStack_5__3; // 0x50
		::System::Int32 __1__state; // 0x54
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILLGJKLMADF__TRYCONSUMESKILLHITSHIELDASYNC_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ILLGJKLMADF__TRYCONSUMESKILLHITSHIELDASYNC_D__7_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
