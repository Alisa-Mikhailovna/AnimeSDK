#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OLMIEDFGMMD;
namespace R3 { template <typename T> class Observable_1; }
namespace System { template <typename T1, typename T2> class Func_2; }

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonRewardObtainPageRootControl___O_TypeDefinitionIndex = 86488;

	class DiceyDungeonRewardObtainPageRootControl___O : public ::System::Object
	{
	public:
		static ::System::Func_2<::OLMIEDFGMMD*, ::R3::Observable_1<::System::Single>*>** StaticGet__0____ObserveCurrentHPRatio()
		{
			return (::System::Func_2<::OLMIEDFGMMD*, ::R3::Observable_1<::System::Single>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>O")->GetStaticField(0x36450);
		}

	};
}
