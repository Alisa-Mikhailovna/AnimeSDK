#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class HPHLKKGIDNH;
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTOCCUPIEDCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDA7D0)
#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTOCCUPIEDCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDBDA310)

namespace RPG::Client::Challenge
{
	inline static constexpr unsigned int ChallengeAvatarLineupSlotOccupiedControl_TypeDefinitionIndex = 86854;

	class ChallengeAvatarLineupSlotOccupiedControl
	{
	public:
		::UnityEngine::UI::Image* _IconHead; // 0x60
		::UnityEngine::RectTransform* _HintLackEquip; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTOCCUPIEDCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTOCCUPIEDCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
