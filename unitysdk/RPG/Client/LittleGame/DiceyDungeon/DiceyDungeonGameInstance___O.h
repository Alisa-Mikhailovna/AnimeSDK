#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FJPPKJLNPAM;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

namespace RPG::Client::LittleGame::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonGameInstance___O_TypeDefinitionIndex = 80930;

	class DiceyDungeonGameInstance___O : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::String*, ::FJPPKJLNPAM*>** StaticGet__0____OpenBattlePage()
		{
			return (::System::Func_2<::System::String*, ::FJPPKJLNPAM*>**)UnitySDK::FromName("RPG.Client.LittleGame.DiceyDungeon", "<>O")->GetStaticField(0x3F400);
		}

	};
}
