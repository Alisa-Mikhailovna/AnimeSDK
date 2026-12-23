#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace RPG::Client::DiceyDungeon { class DiceyDungeonSkillHitEntranceConfig; }
namespace UnityEngine { class AnimationCurve; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITENTRANCECONFIG_AMDCLNJMDHO_OFFSET UNITYSDK_OFFSET(0xDF75020)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITENTRANCECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDF754E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITENTRANCECONFIG_DNGBFNNLMIA_OFFSET UNITYSDK_OFFSET(0xDF751B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITENTRANCECONFIG_HOKENEHPKKJ_OFFSET UNITYSDK_OFFSET(0xDF74FB0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonSkillHitEntranceConfig_TypeDefinitionIndex = 86340;

	class DiceyDungeonSkillHitEntranceConfig : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single _Duration; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* _StartProgressCurve; // 0x20
		// static const ::System::Object IONJMAIGHHA; // 0x0
		// static const ::System::Object EIEJBBPEJHN; // 0x0
		// static const ::System::Object PLMALECIAMB; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITENTRANCECONFIG_CTOR_OFFSET))(this);
		}

		::System::Single HOKENEHPKKJ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITENTRANCECONFIG_HOKENEHPKKJ_OFFSET))(this);
		}

		static ::System::Void AMDCLNJMDHO(::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* a1, ::System::Single a2, ::Il2CppArray<::System::Single>* a3)
		{
			return ((::System::Void(*)(::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig*, ::System::Single, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITENTRANCECONFIG_AMDCLNJMDHO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void DNGBFNNLMIA(::UnityEngine::AnimationCurve* a1, ::System::Single a2, ::Il2CppArray<::System::Single>* a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITENTRANCECONFIG_DNGBFNNLMIA_OFFSET))(a1, a2, a3, a4);
		}

	};
}
