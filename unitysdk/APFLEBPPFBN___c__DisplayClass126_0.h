#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TriggerEffectParamsRef.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/RPG/Client/TriggerEffectCallbackParams.h"
class APFLEBPPFBN;
namespace RPG::Client { class MonoEffect; }
namespace RPG::Client { class MonoEffectManager; }

#define APFLEBPPFBN___C__DISPLAYCLASS126_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1768A100)
#define APFLEBPPFBN___C__DISPLAYCLASS126_0___PLAYWORLDEFFECT_B__0_OFFSET UNITYSDK_OFFSET(0x1768C4D0)

inline static constexpr unsigned int APFLEBPPFBN___c__DisplayClass126_0_TypeDefinitionIndex = 82774;

	class APFLEBPPFBN___c__DisplayClass126_0 : public ::System::Object
	{
	public:
		::RPG::Client::MonoEffectManager* effectManager; // 0x10
		::APFLEBPPFBN* __4__this; // 0x18
		::RPG::Client::TriggerEffectParamsRef effectParams; // 0x20
		::UnityEngine::Quaternion rotation; // 0x30
		::UnityEngine::Vector3 position; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN___C__DISPLAYCLASS126_0_CTOR_OFFSET))(this);
		}

		::System::Void __PlayWorldEffect_b__0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams))((::PBYTE)hIl2Cpp + APFLEBPPFBN___C__DISPLAYCLASS126_0___PLAYWORLDEFFECT_B__0_OFFSET))(this, a1, a2);
		}

	};
