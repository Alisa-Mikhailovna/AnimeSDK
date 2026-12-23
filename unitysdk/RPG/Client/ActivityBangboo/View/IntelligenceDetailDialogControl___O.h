#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/ViewModel/IntelligenceHintState.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int IntelligenceDetailDialogControl___O_TypeDefinitionIndex = 88308;

	class IntelligenceDetailDialogControl___O : public ::System::Object
	{
	public:
		static ::System::Func_2<::RPG::Client::ActivityBangboo::ViewModel::IntelligenceHintState, ::System::String*>** StaticGet__0____ResolveHintState()
		{
			return (::System::Func_2<::RPG::Client::ActivityBangboo::ViewModel::IntelligenceHintState, ::System::String*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>O")->GetStaticField(0x27CD0);
		}

	};
}
