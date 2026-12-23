#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace UnityEngine::LowLevel { class PlayerLoopSystem_UpdateFunction; }

namespace RPG::UINavigation
{
	inline static constexpr unsigned int UINavigationSystem___O_TypeDefinitionIndex = 53918;

	class UINavigationSystem___O : public ::System::Object
	{
	public:
		static ::UnityEngine::LowLevel::PlayerLoopSystem_UpdateFunction** StaticGet__0____ReconcileFocusChain()
		{
			return (::UnityEngine::LowLevel::PlayerLoopSystem_UpdateFunction**)UnitySDK::FromName("RPG.UINavigation", "<>O")->GetStaticField(0x77D40);
		}

	};
}
