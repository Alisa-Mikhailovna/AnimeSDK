#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TriggerEffectParamsRef.h"
#include "unitysdk/System/Object.h"
class HNFAMPDGDNL;
namespace RPG::Client { class MonoEffectManager; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define HNFAMPDGDNL_CTOR_OFFSET UNITYSDK_OFFSET(0x17870FB0)
#define HNFAMPDGDNL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17870FC0)
#define HNFAMPDGDNL_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0x17870AF0)

inline static constexpr unsigned int HNFAMPDGDNL_TypeDefinitionIndex = 86459;

	class HNFAMPDGDNL : public ::System::Object
	{
	public:
		::RPG::Client::TriggerEffectParamsRef KJFCJNJNMAI; // 0x10
		::RPG::Client::MonoEffectManager* KGCNPIEDOCA; // 0x20
		// static const ::System::String* LBMJJOOCCBD; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNFAMPDGDNL_CTOR_OFFSET))(this);
		}

		static ::HNFAMPDGDNL* JDAGFHEPMHF(::UnityEngine::Transform* a1, ::UnityEngine::GameObject* a2)
		{
			return ((::HNFAMPDGDNL*(*)(::UnityEngine::Transform*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + HNFAMPDGDNL_JDAGFHEPMHF_OFFSET))(a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNFAMPDGDNL_DISPOSE_OFFSET))(this);
		}

	};
