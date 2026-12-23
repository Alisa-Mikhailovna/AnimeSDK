#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NGMLJMLDCCG;
namespace RPG::GameCore { class GameEntity; }

#define GECLCODNBPL_NCDBONLMPKP_CTOR_OFFSET UNITYSDK_OFFSET(0x17450010)

inline static constexpr unsigned int GECLCODNBPL_NCDBONLMPKP_TypeDefinitionIndex = 74598;

	class GECLCODNBPL_NCDBONLMPKP : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::NGMLJMLDCCG* CEFDCEHLEFJ; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GECLCODNBPL_NCDBONLMPKP_CTOR_OFFSET))(this);
		}

	};
