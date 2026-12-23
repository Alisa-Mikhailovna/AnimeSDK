#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observer_1; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class CustomButton_VoidDelegate; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }

#define OHKJBEFKJPC_CTOR_OFFSET UNITYSDK_OFFSET(0xCF56D10)
#define OHKJBEFKJPC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF56E50)
#define OHKJBEFKJPC_JJJJGFJDKOJ_OFFSET UNITYSDK_OFFSET(0xCF56DC0)

inline static constexpr unsigned int OHKJBEFKJPC_TypeDefinitionIndex = 51988;

	class OHKJBEFKJPC : public ::System::Object
	{
	public:
		::RPG::Client::CustomButton_VoidDelegate* MBOEDFCNCJF; // 0x10
		::RPG::Client::AnimatorButton* AAFGIHCCPOP; // 0x18
		::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>* GBMLHDDJMJM; // 0x20
		::R3::Observer_1<::UnityEngine::GameObject*>* PNGDJIHAGPE; // 0x28
		::System::Void _ctor(::RPG::Client::AnimatorButton* a1, ::R3::Observer_1<::UnityEngine::GameObject*>* a2, ::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>* a3, ::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::AnimatorButton*, ::R3::Observer_1<::UnityEngine::GameObject*>*, ::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>*, ::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>*))((::PBYTE)hIl2Cpp + OHKJBEFKJPC_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void JJJJGFJDKOJ(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + OHKJBEFKJPC_JJJJGFJDKOJ_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKJBEFKJPC_DISPOSE_OFFSET))(this);
		}

	};
