#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define RPG_CLIENT_MATCHTHREEBOARD_POWERCOUNTERSIZECONFIG_CCTOR_OFFSET UNITYSDK_OFFSET(0xE9A2F50)

namespace RPG::Client
{
	inline static constexpr unsigned int MatchThreeBoard_PowerCounterSizeConfig_TypeDefinitionIndex = 69026;

	struct alignas(8) MatchThreeBoard_PowerCounterSizeConfig
	{
		::System::Int32 FontSize; // 0x10
		::System::Single ShadowOffset; // 0x14
		::System::String* Anim; // 0x18
		static ::RPG::Client::MatchThreeBoard_PowerCounterSizeConfig* StaticGet_S()
		{
			return (::RPG::Client::MatchThreeBoard_PowerCounterSizeConfig*)UnitySDK::FromName("RPG.Client", "PowerCounterSizeConfig")->GetStaticField(0x557D0);
		}

		static ::RPG::Client::MatchThreeBoard_PowerCounterSizeConfig* StaticGet_L()
		{
			return (::RPG::Client::MatchThreeBoard_PowerCounterSizeConfig*)UnitySDK::FromName("RPG.Client", "PowerCounterSizeConfig")->GetStaticField(0x557E0);
		}

		static ::RPG::Client::MatchThreeBoard_PowerCounterSizeConfig* StaticGet_M()
		{
			return (::RPG::Client::MatchThreeBoard_PowerCounterSizeConfig*)UnitySDK::FromName("RPG.Client", "PowerCounterSizeConfig")->GetStaticField(0x557F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_MATCHTHREEBOARD_POWERCOUNTERSIZECONFIG_CCTOR_OFFSET))();
		}

	};
}
