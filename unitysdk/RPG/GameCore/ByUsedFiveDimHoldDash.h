#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/PredicateConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ByUsedFiveDimHoldDash; }
namespace SimpleJSON { class JSONNode; }

#define RPG_GAMECORE_BYUSEDFIVEDIMHOLDDASH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F603AB0)
#define RPG_GAMECORE_BYUSEDFIVEDIMHOLDDASH_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F603C30)
#define RPG_GAMECORE_BYUSEDFIVEDIMHOLDDASH_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F603C00)
#define RPG_GAMECORE_BYUSEDFIVEDIMHOLDDASH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F603AC0)
#define RPG_GAMECORE_BYUSEDFIVEDIMHOLDDASH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F603A80)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ByUsedFiveDimHoldDash_TypeDefinitionIndex = 22421;

	class ByUsedFiveDimHoldDash : public ::RPG::GameCore::PredicateConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BYUSEDFIVEDIMHOLDDASH_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByUsedFiveDimHoldDash* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByUsedFiveDimHoldDash*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BYUSEDFIVEDIMHOLDDASH_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByUsedFiveDimHoldDash* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByUsedFiveDimHoldDash*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BYUSEDFIVEDIMHOLDDASH_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

		static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByUsedFiveDimHoldDash* a2)
		{
			return ((::System::Void(*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByUsedFiveDimHoldDash*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BYUSEDFIVEDIMHOLDDASH_LJACLBNEEEB_OFFSET))(a1, a2);
		}

		static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByUsedFiveDimHoldDash* a2)
		{
			return ((::System::Void(*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByUsedFiveDimHoldDash*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BYUSEDFIVEDIMHOLDDASH_EOJLPDGNHEK_OFFSET))(a1, a2);
		}

	};
}
