#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace RPG::Client { class UIAsyncPrefabLoaderProxy; }
namespace UnityEngine { class GameObject; }

#define ADHELOCGPDP___C__DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBAEE700)
#define ADHELOCGPDP___C__DISPLAYCLASS3_0__ASYNCLOADPREFAB_B__0_OFFSET UNITYSDK_OFFSET(0xBAEE780)
#define ADHELOCGPDP___C__DISPLAYCLASS3_0__ASYNCLOADPREFAB_B__1_OFFSET UNITYSDK_OFFSET(0xBAEE7E0)

inline static constexpr unsigned int ADHELOCGPDP___c__DisplayClass3_0_TypeDefinitionIndex = 52100;

	class ADHELOCGPDP___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::RPG::Client::UIAsyncPrefabLoaderProxy* proxy; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::UnityEngine::GameObject*>* completion; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHELOCGPDP___C__DISPLAYCLASS3_0_CTOR_OFFSET))(this);
		}

		::System::Void _AsyncLoadPrefab_b__0(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ADHELOCGPDP___C__DISPLAYCLASS3_0__ASYNCLOADPREFAB_B__0_OFFSET))(this, a1);
		}

		::System::Void _AsyncLoadPrefab_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHELOCGPDP___C__DISPLAYCLASS3_0__ASYNCLOADPREFAB_B__1_OFFSET))(this);
		}

	};
