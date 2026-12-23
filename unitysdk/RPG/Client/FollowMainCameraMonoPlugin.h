#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace UnityEngine { class GameObject; }

#define RPG_CLIENT_FOLLOWMAINCAMERAMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE35BB10)

namespace RPG::Client
{
	inline static constexpr unsigned int FollowMainCameraMonoPlugin_TypeDefinitionIndex = 73495;

	class FollowMainCameraMonoPlugin
	{
	public:
		::UnityEngine::GameObject* Target; // 0x30
		::UnityEngine::Vector3 PositionOffset; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FOLLOWMAINCAMERAMONOPLUGIN_CTOR_OFFSET))(this);
		}

	};
}
