#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::GameCore { class GameEntity; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define CFNCLABDJMB_CLEAR_OFFSET UNITYSDK_OFFSET(0xDFF78F0)
#define CFNCLABDJMB_CTOR_OFFSET UNITYSDK_OFFSET(0xDFF7950)

inline static constexpr unsigned int CFNCLABDJMB_TypeDefinitionIndex = 59352;

	class CFNCLABDJMB : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* LDEIFAHFFIB; // 0x10
		::UnityEngine::Transform* HKDLAEGJOGB; // 0x18
		::UnityEngine::Collider* KAELPBIMGKK; // 0x20
		::System::UInt32 GEEJAJPPGDG; // 0x28
		::UnityEngine::Vector3 KOEJEGHEPAL; // 0x2C
		::UnityEngine::Vector3 LDABCOCLAGL; // 0x38
		::System::Boolean HDIKKDBCCKI; // 0x44
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNCLABDJMB_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNCLABDJMB_CLEAR_OFFSET))(this);
		}

	};
