#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CharacterHUDType.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }

#define GIPFFGFJCBF_GNHHMFGNOPA_CTOR_OFFSET UNITYSDK_OFFSET(0x174E8520)

inline static constexpr unsigned int GIPFFGFJCBF_GNHHMFGNOPA_TypeDefinitionIndex = 74625;

	class GIPFFGFJCBF_GNHHMFGNOPA : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::System::Int32 GMDBHJKEAEI; // 0x18
		::RPG::GameCore::CharacterHUDType OAMPOPJGNNG; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPFFGFJCBF_GNHHMFGNOPA_CTOR_OFFSET))(this);
		}

	};
