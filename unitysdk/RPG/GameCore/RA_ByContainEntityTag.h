#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/EntityTag.h"
#include "unitysdk/RPG/GameCore/PredicateConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class RA_ByContainEntityTag; }
namespace RPG::GameCore { class TargetEvaluator; }
namespace SimpleJSON { class JSONNode; }

#define RPG_GAMECORE_RA_BYCONTAINENTITYTAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA54110)
#define RPG_GAMECORE_RA_BYCONTAINENTITYTAG_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FA54320)
#define RPG_GAMECORE_RA_BYCONTAINENTITYTAG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FA542F0)
#define RPG_GAMECORE_RA_BYCONTAINENTITYTAG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA54120)
#define RPG_GAMECORE_RA_BYCONTAINENTITYTAG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA540E0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int RA_ByContainEntityTag_TypeDefinitionIndex = 21029;

	class RA_ByContainEntityTag : public ::RPG::GameCore::PredicateConfig
	{
	public:
		::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
		::Il2CppArray<::RPG::GameCore::EntityTag>* EntityTags; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_RA_BYCONTAINENTITYTAG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RA_ByContainEntityTag* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_ByContainEntityTag*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_RA_BYCONTAINENTITYTAG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RA_ByContainEntityTag* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_ByContainEntityTag*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_RA_BYCONTAINENTITYTAG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

		static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RA_ByContainEntityTag* a2)
		{
			return ((::System::Void(*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RA_ByContainEntityTag*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_RA_BYCONTAINENTITYTAG_LJACLBNEEEB_OFFSET))(a1, a2);
		}

		static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RA_ByContainEntityTag* a2)
		{
			return ((::System::Void(*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RA_ByContainEntityTag*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_RA_BYCONTAINENTITYTAG_EOJLPDGNHEK_OFFSET))(a1, a2);
		}

	};
}
