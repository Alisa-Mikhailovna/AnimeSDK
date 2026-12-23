#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }

#define PMPMKGFGICF_APFCKAGOCHL_CTOR_OFFSET UNITYSDK_OFFSET(0xD48B4B0)

inline static constexpr unsigned int PMPMKGFGICF_APFCKAGOCHL_TypeDefinitionIndex = 74679;

	class PMPMKGFGICF_APFCKAGOCHL : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::System::Int32 GMDBHJKEAEI; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPMKGFGICF_APFCKAGOCHL_CTOR_OFFSET))(this);
		}

	};
