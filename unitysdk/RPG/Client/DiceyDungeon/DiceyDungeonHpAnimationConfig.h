#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace UnityEngine { class AnimationCurve; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONHPANIMATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDF4C390)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONHPANIMATIONCONFIG_EVALUATEPROGRESS_OFFSET UNITYSDK_OFFSET(0xDF4C230)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONHPANIMATIONCONFIG_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xDF4C340)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonHpAnimationConfig_TypeDefinitionIndex = 86235;

	class DiceyDungeonHpAnimationConfig : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single _Duration; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* _AnimationCurve; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONHPANIMATIONCONFIG_CTOR_OFFSET))(this);
		}

		::System::Single EvaluateProgress(::System::Single a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONHPANIMATIONCONFIG_EVALUATEPROGRESS_OFFSET))(this, a1);
		}

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONHPANIMATIONCONFIG_GET_DURATION_OFFSET))(this);
		}

	};
}
