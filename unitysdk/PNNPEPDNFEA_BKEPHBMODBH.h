#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNNPEPDNFEA_NNOHDPNNBBB.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
namespace RPG::GameCore { class ComplexSkillAISourceIsCombatPowerWeightedRandomTarget; }
namespace RPG::GameCore { class GameEntity; }

#define PNNPEPDNFEA_BKEPHBMODBH_CTOR_OFFSET UNITYSDK_OFFSET(0xD4B2DC0)
#define PNNPEPDNFEA_BKEPHBMODBH_FMLBCMGBEBI_OFFSET UNITYSDK_OFFSET(0xD4B2410)
#define PNNPEPDNFEA_BKEPHBMODBH_JAJPGELBEGD_OFFSET UNITYSDK_OFFSET(0xD4B2160)

inline static constexpr unsigned int PNNPEPDNFEA_BKEPHBMODBH_TypeDefinitionIndex = 56674;

	class PNNPEPDNFEA_BKEPHBMODBH : public ::PNNPEPDNFEA_NNOHDPNNBBB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNPEPDNFEA_BKEPHBMODBH_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint JAJPGELBEGD(::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::FixPoint a3)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + PNNPEPDNFEA_BKEPHBMODBH_JAJPGELBEGD_OFFSET))(this, a1, a2, a3);
		}

		::RPG::GameCore::GameEntity* FMLBCMGBEBI(::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget* a1)
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget*))((::PBYTE)hIl2Cpp + PNNPEPDNFEA_BKEPHBMODBH_FMLBCMGBEBI_OFFSET))(this, a1);
		}

	};
