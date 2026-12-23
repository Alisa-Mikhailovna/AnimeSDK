#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace System { class IDisposable; }
namespace System { template <typename T> class Action_1; }

#define RPG_CLIENT_WORLDPOSITIONSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0xF937F80)
#define RPG_CLIENT_WORLDPOSITIONSOURCE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF937ED0)
#define RPG_CLIENT_WORLDPOSITIONSOURCE_SUBSCRIBE_OFFSET UNITYSDK_OFFSET(0xF937CE0)

namespace RPG::Client
{
	inline static constexpr unsigned int WorldPositionSource_TypeDefinitionIndex = 76014;

	class WorldPositionSource : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Action_1<::UnityEngine::Vector3>* NNJDLAOFEBJ; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_WORLDPOSITIONSOURCE_CTOR_OFFSET))(this);
		}

		::System::IDisposable* Subscribe(::System::Action_1<::UnityEngine::Vector3>* a1)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::System::Action_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_WORLDPOSITIONSOURCE_SUBSCRIBE_OFFSET))(this, a1);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_WORLDPOSITIONSOURCE_LATEUPDATE_OFFSET))(this);
		}

	};
}
