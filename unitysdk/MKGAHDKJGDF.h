#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class CustomButton_VoidDelegate; }
namespace Sofa::Core { template <typename T> class ISofaCommand_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }

#define MKGAHDKJGDF_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E16A0)
#define MKGAHDKJGDF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9E17F0)
#define MKGAHDKJGDF_JJJJGFJDKOJ_OFFSET UNITYSDK_OFFSET(0xC9E1750)

inline static constexpr unsigned int MKGAHDKJGDF_TypeDefinitionIndex = 51936;

	class MKGAHDKJGDF : public ::System::Object
	{
	public:
		::RPG::Client::AnimatorButton* AAFGIHCCPOP; // 0x10
		::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>* GBMLHDDJMJM; // 0x18
		::Sofa::Core::ISofaCommand_1<::UnityEngine::GameObject*>* MKKLHFCCCNF; // 0x20
		::RPG::Client::CustomButton_VoidDelegate* MBOEDFCNCJF; // 0x28
		::System::Void _ctor(::RPG::Client::AnimatorButton* a1, ::Sofa::Core::ISofaCommand_1<::UnityEngine::GameObject*>* a2, ::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>* a3, ::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::AnimatorButton*, ::Sofa::Core::ISofaCommand_1<::UnityEngine::GameObject*>*, ::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>*, ::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>*))((::PBYTE)hIl2Cpp + MKGAHDKJGDF_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void JJJJGFJDKOJ(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MKGAHDKJGDF_JJJJGFJDKOJ_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKGAHDKJGDF_DISPOSE_OFFSET))(this);
		}

	};
