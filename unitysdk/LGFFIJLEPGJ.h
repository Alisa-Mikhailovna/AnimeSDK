#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NEADDHNBPHB;
namespace RPG::Client { class BattleUITeamBlockData; }
namespace RPG::Client { class NullTeamBlockBattleBuffGroupViewData; }

#define LGFFIJLEPGJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC684A20)

inline static constexpr unsigned int LGFFIJLEPGJ_TypeDefinitionIndex = 74719;

	class LGFFIJLEPGJ : public ::System::Object
	{
	public:
		static ::RPG::Client::NullTeamBlockBattleBuffGroupViewData** StaticGet_KEBCHBEFDAE()
		{
			return (::RPG::Client::NullTeamBlockBattleBuffGroupViewData**)UnitySDK::FromName("", "LGFFIJLEPGJ")->GetStaticField(0x64A10);
		}

		static ::NEADDHNBPHB* BPLPBPMEODA(::RPG::Client::BattleUITeamBlockData* a1)
		{
			return ((::NEADDHNBPHB*(*)(::RPG::Client::BattleUITeamBlockData*))((::PBYTE)hIl2Cpp + LGFFIJLEPGJ_BPLPBPMEODA_OFFSET))(a1);
		}

	};
