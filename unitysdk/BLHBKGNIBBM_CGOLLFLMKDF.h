#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }
namespace UnityEngine { class Transform; }

#define BLHBKGNIBBM_CGOLLFLMKDF_CTOR_OFFSET UNITYSDK_OFFSET(0xCADEDD0)

inline static constexpr unsigned int BLHBKGNIBBM_CGOLLFLMKDF_TypeDefinitionIndex = 75022;

	class BLHBKGNIBBM_CGOLLFLMKDF : public ::System::Object
	{
	public:
		::UnityEngine::Transform* EGMMEEKIKMA; // 0x10
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLHBKGNIBBM_CGOLLFLMKDF_CTOR_OFFSET))(this);
		}

	};
