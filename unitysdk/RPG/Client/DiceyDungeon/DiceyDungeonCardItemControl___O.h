#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKHPNIILCE.h"
#include "unitysdk/POHHCLONHCI.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonCardItemControl___O_TypeDefinitionIndex = 86407;

	class DiceyDungeonCardItemControl___O : public ::System::Object
	{
	public:
		static ::System::Func_2<::POHHCLONHCI, ::System::String*>** StaticGet__0____GetCardTypeState()
		{
			return (::System::Func_2<::POHHCLONHCI, ::System::String*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>O")->GetStaticField(0x31900);
		}

		static ::System::Func_3<::System::UInt32, ::System::Boolean, ::System::String*>** StaticGet__1____GetCardUpgradeState()
		{
			return (::System::Func_3<::System::UInt32, ::System::Boolean, ::System::String*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>O")->GetStaticField(0x31908);
		}

		static ::System::Func_2<::NHKHPNIILCE, ::System::String*>** StaticGet__2____GetCardNumberState()
		{
			return (::System::Func_2<::NHKHPNIILCE, ::System::String*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>O")->GetStaticField(0x31910);
		}

	};
}
