#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class SetComponentAssetAnimStateConfig; }

#define NBBBBGDEFLP_AMEJAIOHJHP_CTOR_OFFSET UNITYSDK_OFFSET(0xCB23FA0)

inline static constexpr unsigned int NBBBBGDEFLP_AMEJAIOHJHP_TypeDefinitionIndex = 57691;

	class NBBBBGDEFLP_AMEJAIOHJHP : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::RPG::GameCore::SetComponentAssetAnimStateConfig* EABKOHGCHFP; // 0x18
		::System::Single GFCFHLJEHMC; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBBBGDEFLP_AMEJAIOHJHP_CTOR_OFFSET))(this);
		}

	};
