#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/ViewModel/BangbooExploreMode.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooMainPageControl___O_TypeDefinitionIndex = 88293;

	class BangbooMainPageControl___O : public ::System::Object
	{
	public:
		static ::System::Func_2<::RPG::Client::ActivityBangboo::ViewModel::BangbooExploreMode, ::System::String*>** StaticGet__0____ResolveExploreState()
		{
			return (::System::Func_2<::RPG::Client::ActivityBangboo::ViewModel::BangbooExploreMode, ::System::String*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>O")->GetStaticField(0x276C0);
		}

	};
}
