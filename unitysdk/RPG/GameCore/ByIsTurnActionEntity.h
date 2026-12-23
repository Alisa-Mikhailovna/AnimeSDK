#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/PredicateConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ByIsTurnActionEntity; }
namespace RPG::GameCore { class TargetEvaluator; }
namespace SimpleJSON { class JSONNode; }

#define RPG_GAMECORE_BYISTURNACTIONENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5E85A0)
#define RPG_GAMECORE_BYISTURNACTIONENTITY_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5E8760)
#define RPG_GAMECORE_BYISTURNACTIONENTITY_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5E8730)
#define RPG_GAMECORE_BYISTURNACTIONENTITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5E85B0)
#define RPG_GAMECORE_BYISTURNACTIONENTITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5E8570)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ByIsTurnActionEntity_TypeDefinitionIndex = 23608;

	class ByIsTurnActionEntity : public ::RPG::GameCore::PredicateConfig
	{
	public:
		::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BYISTURNACTIONENTITY_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByIsTurnActionEntity* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByIsTurnActionEntity*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BYISTURNACTIONENTITY_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByIsTurnActionEntity* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByIsTurnActionEntity*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BYISTURNACTIONENTITY_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

		static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByIsTurnActionEntity* a2)
		{
			return ((::System::Void(*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByIsTurnActionEntity*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BYISTURNACTIONENTITY_LJACLBNEEEB_OFFSET))(a1, a2);
		}

		static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByIsTurnActionEntity* a2)
		{
			return ((::System::Void(*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByIsTurnActionEntity*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BYISTURNACTIONENTITY_EOJLPDGNHEK_OFFSET))(a1, a2);
		}

	};
}
