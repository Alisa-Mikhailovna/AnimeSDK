#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TriggerEffectParamsRef.h"
#include "unitysdk/System/Object.h"
class OOIJAHCJFPP;
namespace RPG::Client { class MonoEffectManager; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define OOIJAHCJFPP_CTOR_OFFSET UNITYSDK_OFFSET(0xD08E800)
#define OOIJAHCJFPP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD08E9B0)
#define OOIJAHCJFPP_GHJHMLBJKBG_OFFSET UNITYSDK_OFFSET(0xD08EBF0)
#define OOIJAHCJFPP_GMIJEMAHBKE_OFFSET UNITYSDK_OFFSET(0xD08E810)
#define OOIJAHCJFPP_NLDIIHPKGAO_OFFSET UNITYSDK_OFFSET(0xD08E580)

inline static constexpr unsigned int OOIJAHCJFPP_TypeDefinitionIndex = 86366;

	class OOIJAHCJFPP : public ::System::Object
	{
	public:
		::RPG::Client::TriggerEffectParamsRef KJFCJNJNMAI; // 0x10
		::UnityEngine::GameObject* BIIOPGJMIHE; // 0x20
		::RPG::Client::MonoEffectManager* KMLMEHCDDMA; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIJAHCJFPP_CTOR_OFFSET))(this);
		}

		static ::OOIJAHCJFPP* NLDIIHPKGAO(::System::String* a1, ::UnityEngine::Transform* a2)
		{
			return ((::OOIJAHCJFPP*(*)(::System::String*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OOIJAHCJFPP_NLDIIHPKGAO_OFFSET))(a1, a2);
		}

		static ::OOIJAHCJFPP* GHJHMLBJKBG(::System::String* a1, ::UnityEngine::Transform* a2, ::UnityEngine::GameObject* a3)
		{
			return ((::OOIJAHCJFPP*(*)(::System::String*, ::UnityEngine::Transform*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + OOIJAHCJFPP_GHJHMLBJKBG_OFFSET))(a1, a2, a3);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIJAHCJFPP_DISPOSE_OFFSET))(this);
		}

		static ::System::Void GMIJEMAHBKE(::UnityEngine::GameObject* a1, ::UnityEngine::Transform* a2)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OOIJAHCJFPP_GMIJEMAHBKE_OFFSET))(a1, a2);
		}

	};
