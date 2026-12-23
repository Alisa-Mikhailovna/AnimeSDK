#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace UnityEngine { class AnimationCurve; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITFLIGHTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDF756E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITFLIGHTCONFIG_EVALUATEPROGRESS_OFFSET UNITYSDK_OFFSET(0xDF755D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITFLIGHTCONFIG_GET_FLIGHTDURATION_OFFSET UNITYSDK_OFFSET(0xDF75580)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonSkillHitFlightConfig_TypeDefinitionIndex = 86341;

	class DiceyDungeonSkillHitFlightConfig : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single _FlightDuration; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* _ProgressCurve; // 0x20
		// static const ::System::Object JHJPCFMIGBG; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITFLIGHTCONFIG_CTOR_OFFSET))(this);
		}

		::System::Single get_FlightDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITFLIGHTCONFIG_GET_FLIGHTDURATION_OFFSET))(this);
		}

		::System::Single EvaluateProgress(::System::Single a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITFLIGHTCONFIG_EVALUATEPROGRESS_OFFSET))(this, a1);
		}

	};
}
