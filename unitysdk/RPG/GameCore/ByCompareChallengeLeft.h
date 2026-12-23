#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CompareType.h"
#include "unitysdk/RPG/GameCore/PredicateConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ByCompareChallengeLeft; }
namespace SimpleJSON { class JSONNode; }

#define RPG_GAMECORE_BYCOMPARECHALLENGELEFT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F55DE70)
#define RPG_GAMECORE_BYCOMPARECHALLENGELEFT_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F55E070)
#define RPG_GAMECORE_BYCOMPARECHALLENGELEFT_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F55E040)
#define RPG_GAMECORE_BYCOMPARECHALLENGELEFT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F55DE80)
#define RPG_GAMECORE_BYCOMPARECHALLENGELEFT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F55DE40)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ByCompareChallengeLeft_TypeDefinitionIndex = 24620;

	class ByCompareChallengeLeft : public ::RPG::GameCore::PredicateConfig
	{
	public:
		::RPG::GameCore::CompareType CompareType; // 0x20
		::System::UInt32 CompareValue; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BYCOMPARECHALLENGELEFT_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareChallengeLeft* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareChallengeLeft*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BYCOMPARECHALLENGELEFT_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareChallengeLeft* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareChallengeLeft*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BYCOMPARECHALLENGELEFT_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

		static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareChallengeLeft* a2)
		{
			return ((::System::Void(*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareChallengeLeft*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BYCOMPARECHALLENGELEFT_LJACLBNEEEB_OFFSET))(a1, a2);
		}

		static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareChallengeLeft* a2)
		{
			return ((::System::Void(*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareChallengeLeft*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BYCOMPARECHALLENGELEFT_EOJLPDGNHEK_OFFSET))(a1, a2);
		}

	};
}
