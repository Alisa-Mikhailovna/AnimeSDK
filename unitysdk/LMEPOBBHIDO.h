#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sofa/Runtime/ReactiveBinding/TabStepWrapMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FKEJHCJGFJL.h"
namespace RPG::Client { class AnimatorButton; }
namespace UnityEngine { class Object; }

#define LMEPOBBHIDO_CTOR_OFFSET UNITYSDK_OFFSET(0xC788F80)
#define LMEPOBBHIDO_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC788F90)

inline static constexpr unsigned int LMEPOBBHIDO_TypeDefinitionIndex = 51804;

	class LMEPOBBHIDO : public ::System::Object
	{
	public:
		::RPG::Client::AnimatorButton* KHAKIPGJHPG; // 0x10
		::RPG::Client::AnimatorButton* KKIPKDPOIJL; // 0x18
		::Sofa::Runtime::ReactiveBinding::TabStepWrapMode NBPGFOFLGJC; // 0x20
		::System::Void _ctor(::RPG::Client::AnimatorButton* a1, ::RPG::Client::AnimatorButton* a2, ::Sofa::Runtime::ReactiveBinding::TabStepWrapMode a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::AnimatorButton*, ::RPG::Client::AnimatorButton*, ::Sofa::Runtime::ReactiveBinding::TabStepWrapMode))((::PBYTE)hIl2Cpp + LMEPOBBHIDO_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + LMEPOBBHIDO_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
