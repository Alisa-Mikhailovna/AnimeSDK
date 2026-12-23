#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class EFONKDJNBGA;
class IMPIEEHBDPL;
class MEFFJMIJPCG;
class NAPMNOHFIME;
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LMEHBDDOPDA__CASTSKILLEFFECTSASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x221F0)
#define LMEHBDDOPDA__CASTSKILLEFFECTSASYNC_D__3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int LMEHBDDOPDA__CastSkillEffectsAsync_d__3_TypeDefinitionIndex = 80955;

	struct alignas(8) LMEHBDDOPDA__CastSkillEffectsAsync_d__3
	{
		::OKIBCDEFAAM* _buffOwnerEntity_5__3; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::EFONKDJNBGA* component; // 0x28
		::OKIBCDEFAAM* _skillEffectContainer_5__4; // 0x30
		::IMPIEEHBDPL* _services_5__2; // 0x38
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x48
		::MEFFJMIJPCG* _castContainer_5__5; // 0x58
		::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* skillEffects; // 0x60
		::System::Int32 _index_5__6; // 0x68
		::System::Int32 __1__state; // 0x6C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEHBDDOPDA__CASTSKILLEFFECTSASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LMEHBDDOPDA__CASTSKILLEFFECTSASYNC_D__3_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
