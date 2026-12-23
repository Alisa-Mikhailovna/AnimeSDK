#pragma once
#include "unitysdk/unitysdk.h"
class COHEDOBMELI;
class HIKAAGHELPH;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client::Challenge { class ChallengeAvatarLineupSlotOccupiedControl; }
namespace UnityEngine { class RectTransform; }

#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDA100)
#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDBD9990)

namespace RPG::Client::Challenge
{
	inline static constexpr unsigned int ChallengeAvatarLineupSlotControl_TypeDefinitionIndex = 86852;

	class ChallengeAvatarLineupSlotControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnRoot; // 0x60
		::UnityEngine::RectTransform* _NodeOccupied; // 0x68
		::RPG::Client::Challenge::ChallengeAvatarLineupSlotOccupiedControl* _Occupied; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
