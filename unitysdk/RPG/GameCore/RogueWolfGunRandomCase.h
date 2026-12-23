#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class RogueWolfGunRandomCase; }
namespace System { class String; }

#define RPG_GAMECORE_ROGUEWOLFGUNRANDOMCASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAFEE60)
#define RPG_GAMECORE_ROGUEWOLFGUNRANDOMCASE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FAFEE70)
#define RPG_GAMECORE_ROGUEWOLFGUNRANDOMCASE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAFEE30)

namespace RPG::GameCore
{
	inline static constexpr unsigned int RogueWolfGunRandomCase_TypeDefinitionIndex = 23365;

	class RogueWolfGunRandomCase : public ::RPG::GameCore::TaskConfig
	{
	public:
		::Il2CppArray<::System::String*>* CustomStringList; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ROGUEWOLFGUNRANDOMCASE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueWolfGunRandomCase* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueWolfGunRandomCase*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ROGUEWOLFGUNRANDOMCASE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueWolfGunRandomCase* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueWolfGunRandomCase*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ROGUEWOLFGUNRANDOMCASE_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
