#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CEEGMMCFCBG;
class GKMHPIPOKLE;
namespace RPG::Client { class AnimatorButton; }
namespace UnityEngine::Events { class UnityAction; }

#define EKPEAOJDKHF_CTOR_OFFSET UNITYSDK_OFFSET(0x16F23830)
#define EKPEAOJDKHF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F23BA0)
#define EKPEAOJDKHF_JJJJGFJDKOJ_OFFSET UNITYSDK_OFFSET(0x16F238E0)

inline static constexpr unsigned int EKPEAOJDKHF_TypeDefinitionIndex = 51933;

	class EKPEAOJDKHF : public ::System::Object
	{
	public:
		::RPG::Client::AnimatorButton* AAFGIHCCPOP; // 0x10
		::GKMHPIPOKLE* AGKMDEHIECJ; // 0x18
		::UnityEngine::Events::UnityAction* MBOEDFCNCJF; // 0x20
		::CEEGMMCFCBG* MKKLHFCCCNF; // 0x28
		::System::Void _ctor(::RPG::Client::AnimatorButton* a1, ::CEEGMMCFCBG* a2, ::GKMHPIPOKLE* a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::AnimatorButton*, ::CEEGMMCFCBG*, ::GKMHPIPOKLE*))((::PBYTE)hIl2Cpp + EKPEAOJDKHF_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void JJJJGFJDKOJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKPEAOJDKHF_JJJJGFJDKOJ_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKPEAOJDKHF_DISPOSE_OFFSET))(this);
		}

	};
