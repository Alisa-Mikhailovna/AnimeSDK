#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace UnityEngine { class RectTransform; }

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleEnemyHintControl___O_TypeDefinitionIndex = 88199;

	class BangbooBattleEnemyHintControl___O : public ::System::Object
	{
	public:
		static ::System::Func_3<::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3>** StaticGet__0____AlignVerticalCenter()
		{
			return (::System::Func_3<::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>O")->GetStaticField(0x1FC90);
		}

	};
}
