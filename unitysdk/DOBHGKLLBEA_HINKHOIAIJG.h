#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }
namespace UnityEngine { class Transform; }

#define DOBHGKLLBEA_HINKHOIAIJG_CTOR_OFFSET UNITYSDK_OFFSET(0x13E8E6C0)

inline static constexpr unsigned int DOBHGKLLBEA_HINKHOIAIJG_TypeDefinitionIndex = 74674;

	class DOBHGKLLBEA_HINKHOIAIJG : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::UnityEngine::Transform* EGJIOFMAHGK; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOBHGKLLBEA_HINKHOIAIJG_CTOR_OFFSET))(this);
		}

	};
