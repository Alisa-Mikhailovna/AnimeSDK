#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/Client/TriggerEffectCallbackParams.h"
namespace RPG::Client { class MonoEffect; }
namespace RPG::Client { class TriggerEffectParams; }
namespace System { class Object; }
namespace System { class String; }

#define PGOOHIHKHNJ___C__DISPLAYCLASS23_1_CTOR_OFFSET UNITYSDK_OFFSET(0xD375320)
#define PGOOHIHKHNJ___C__DISPLAYCLASS23_1___PLAYDAMAGEHITEFFECT_B__0_OFFSET UNITYSDK_OFFSET(0xD375D50)
#define PGOOHIHKHNJ___C__DISPLAYCLASS23_1___PLAYDAMAGEHITEFFECT_G___CHECKCANFIREEFFECT_1_OFFSET UNITYSDK_OFFSET(0xD3754E0)

inline static constexpr unsigned int PGOOHIHKHNJ___c__DisplayClass23_1_TypeDefinitionIndex = 57287;

	class PGOOHIHKHNJ___c__DisplayClass23_1 : public ::System::Object
	{
	public:
		::System::String* originalEffectPath; // 0x10
		::System::Object* CS___8__locals1; // 0x18
		::System::Boolean replayWhenMutex; // 0x20
		::System::Boolean ignorePrefabAttachPoint; // 0x21
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOOHIHKHNJ___C__DISPLAYCLASS23_1_CTOR_OFFSET))(this);
		}

		::System::Void __PlayDamageHitEffect_b__0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams))((::PBYTE)hIl2Cpp + PGOOHIHKHNJ___C__DISPLAYCLASS23_1___PLAYDAMAGEHITEFFECT_B__0_OFFSET))(this, a1, a2);
		}

		::System::Boolean __PlayDamageHitEffect_g___CheckCanFireEffect_1(::RPG::Client::TriggerEffectParams* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::TriggerEffectParams*))((::PBYTE)hIl2Cpp + PGOOHIHKHNJ___C__DISPLAYCLASS23_1___PLAYDAMAGEHITEFFECT_G___CHECKCANFIREEFFECT_1_OFFSET))(this, a1);
		}

	};
