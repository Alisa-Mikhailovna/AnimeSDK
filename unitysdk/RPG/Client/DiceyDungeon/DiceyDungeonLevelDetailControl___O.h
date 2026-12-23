#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CONEGAFDPJM;
namespace R3 { template <typename T> class Observable_1; }
namespace System { template <typename T1, typename T2> class Func_2; }

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelDetailControl___O_TypeDefinitionIndex = 86445;

	class DiceyDungeonLevelDetailControl___O : public ::System::Object
	{
	public:
		static ::System::Func_2<::CONEGAFDPJM*, ::R3::Observable_1<::System::Boolean>*>** StaticGet__0____ObserveChallengeActionInteractable()
		{
			return (::System::Func_2<::CONEGAFDPJM*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>O")->GetStaticField(0x346B0);
		}

	};
}
