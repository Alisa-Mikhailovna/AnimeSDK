#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace RPG::Client { class UIPrefabLoader; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define ADHELOCGPDP_CHCJJGNGCEL_OFFSET UNITYSDK_OFFSET(0xBAEE500)
#define ADHELOCGPDP_CTOR_OFFSET UNITYSDK_OFFSET(0xBAEE400)
#define ADHELOCGPDP_MKDNKHJGFKI_OFFSET UNITYSDK_OFFSET(0xBAEE480)
#define ADHELOCGPDP_NDNKLKKOLOC_OFFSET UNITYSDK_OFFSET(0xBAEE710)

inline static constexpr unsigned int ADHELOCGPDP_TypeDefinitionIndex = 52099;

	class ADHELOCGPDP : public ::System::Object
	{
	public:
		::RPG::Client::UIPrefabLoader* PFOBDINCJDI; // 0x10
		::System::Void _ctor(::RPG::Client::UIPrefabLoader* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIPrefabLoader*))((::PBYTE)hIl2Cpp + ADHELOCGPDP_CTOR_OFFSET))(this, a1);
		}

		::UnityEngine::GameObject* MKDNKHJGFKI(::System::String* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + ADHELOCGPDP_MKDNKHJGFKI_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::UnityEngine::GameObject*> CHCJJGNGCEL(::System::String* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, ::System::Threading::CancellationToken a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::UnityEngine::GameObject*>(*)(::PVOID, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + ADHELOCGPDP_CHCJJGNGCEL_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void NDNKLKKOLOC(::UnityEngine::GameObject* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + ADHELOCGPDP_NDNKLKKOLOC_OFFSET))(this, a1, a2);
		}

	};
