#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/StateMachineBehaviour.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Animator; }

#define RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ADD__COMPLETED_OFFSET UNITYSDK_OFFSET(0xF551EC0)
#define RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_CHKBHOHKOPK_OFFSET UNITYSDK_OFFSET(0xF5522A0)
#define RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xF552400)
#define RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_GET_EVENTNAME_OFFSET UNITYSDK_OFFSET(0xF551FC0)
#define RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ILCJPBOCAEB_OFFSET UNITYSDK_OFFSET(0xF551FD0)
#define RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xF552130)
#define RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ONSTATEEXIT_OFFSET UNITYSDK_OFFSET(0xF552320)
#define RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF5521B0)
#define RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_PNDNGCGPEIA_OFFSET UNITYSDK_OFFSET(0xF552080)
#define RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_REMOVE__COMPLETED_OFFSET UNITYSDK_OFFSET(0xF551F40)

namespace RPG::Client
{
	inline static constexpr unsigned int StateCompleteEventBehaviour_TypeDefinitionIndex = 71979;

	class StateCompleteEventBehaviour : public ::UnityEngine::StateMachineBehaviour
	{
	public:
		::System::String* _EventName; // 0x18
		::System::Boolean _IsCompleted; // 0x20
		::System::Byte _padding0[0x7];
		::System::Action_2<::UnityEngine::Animator*, ::System::String*>* _Completed; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_CTOR_OFFSET))(this);
		}

		::System::Void add__Completed(::System::Action_2<::UnityEngine::Animator*, ::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::Animator*, ::System::String*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ADD__COMPLETED_OFFSET))(this, a1);
		}

		::System::Void remove__Completed(::System::Action_2<::UnityEngine::Animator*, ::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::Animator*, ::System::String*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_REMOVE__COMPLETED_OFFSET))(this, a1);
		}

		::System::String* get_EventName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_GET_EVENTNAME_OFFSET))(this);
		}

		::System::Void ILCJPBOCAEB(::System::Action_2<::UnityEngine::Animator*, ::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::Animator*, ::System::String*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ILCJPBOCAEB_OFFSET))(this, a1);
		}

		::System::Void PNDNGCGPEIA(::System::Action_2<::UnityEngine::Animator*, ::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::Animator*, ::System::String*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_PNDNGCGPEIA_OFFSET))(this, a1);
		}

		::System::Void OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ONSTATEENTER_OFFSET))(this, a1, a2, a3);
		}

		::System::Void OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ONSTATEUPDATE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ONSTATEEXIT_OFFSET))(this, a1, a2, a3);
		}

		::System::Void CHKBHOHKOPK(::UnityEngine::Animator* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_CHKBHOHKOPK_OFFSET))(this, a1);
		}

	};
}
