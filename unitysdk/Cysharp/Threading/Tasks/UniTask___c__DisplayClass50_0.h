#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
namespace System { template <typename T1, typename T2> class Func_2; }

#define CYSHARP_THREADING_TASKS_UNITASK___C__DISPLAYCLASS50_0_CTOR_OFFSET UNITYSDK_OFFSET(0x212EC880)
#define CYSHARP_THREADING_TASKS_UNITASK___C__DISPLAYCLASS50_0__UNITYACTION_B__0_OFFSET UNITYSDK_OFFSET(0x212EEF50)

namespace Cysharp::Threading::Tasks
{
	inline static constexpr unsigned int UniTask___c__DisplayClass50_0_TypeDefinitionIndex = 39929;

	class UniTask___c__DisplayClass50_0 : public ::System::Object
	{
	public:
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTaskVoid>* asyncAction; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CYSHARP_THREADING_TASKS_UNITASK___C__DISPLAYCLASS50_0_CTOR_OFFSET))(this);
		}

		::System::Void _UnityAction_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CYSHARP_THREADING_TASKS_UNITASK___C__DISPLAYCLASS50_0__UNITYACTION_B__0_OFFSET))(this);
		}

	};
}
