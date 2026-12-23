#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonBattleStateView___O_TypeDefinitionIndex = 86364;

	class MonoDiceyDungeonBattleStateView___O : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet__0____OnProgressButtonClicked()
		{
			return (::System::Action**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>O")->GetStaticField(0x37C80);
		}

	};
}
