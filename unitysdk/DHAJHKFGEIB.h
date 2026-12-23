#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/StageInvasionMonsterState.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }

#define DHAJHKFGEIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1037DBB0)

inline static constexpr unsigned int DHAJHKFGEIB_TypeDefinitionIndex = 57891;

	class DHAJHKFGEIB : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* BBMMBAKDJBC; // 0x10
		::RPG::GameCore::StageInvasionMonsterState MEPFOEEGBEA; // 0x18
		::System::Boolean GNDCCBNILML; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAJHKFGEIB_CTOR_OFFSET))(this);
		}

	};
