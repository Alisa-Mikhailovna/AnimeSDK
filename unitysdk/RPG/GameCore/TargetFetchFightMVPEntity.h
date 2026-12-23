#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TargetEvaluator.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class TargetFetchFightMVPEntity; }
namespace SimpleJSON { class JSONNode; }

#define RPG_GAMECORE_TARGETFETCHFIGHTMVPENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCBBA50)
#define RPG_GAMECORE_TARGETFETCHFIGHTMVPENTITY_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FCBBAE0)
#define RPG_GAMECORE_TARGETFETCHFIGHTMVPENTITY_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FCBBAC0)
#define RPG_GAMECORE_TARGETFETCHFIGHTMVPENTITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCBBA60)
#define RPG_GAMECORE_TARGETFETCHFIGHTMVPENTITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCBB9E0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int TargetFetchFightMVPEntity_TypeDefinitionIndex = 25112;

	class TargetFetchFightMVPEntity : public ::RPG::GameCore::TargetEvaluator
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_TARGETFETCHFIGHTMVPENTITY_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetFetchFightMVPEntity* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchFightMVPEntity*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_TARGETFETCHFIGHTMVPENTITY_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetFetchFightMVPEntity* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchFightMVPEntity*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_TARGETFETCHFIGHTMVPENTITY_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

		static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetFetchFightMVPEntity* a2)
		{
			return ((::System::Void(*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchFightMVPEntity*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_TARGETFETCHFIGHTMVPENTITY_LJACLBNEEEB_OFFSET))(a1, a2);
		}

		static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetFetchFightMVPEntity* a2)
		{
			return ((::System::Void(*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchFightMVPEntity*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_TARGETFETCHFIGHTMVPENTITY_EOJLPDGNHEK_OFFSET))(a1, a2);
		}

	};
}
