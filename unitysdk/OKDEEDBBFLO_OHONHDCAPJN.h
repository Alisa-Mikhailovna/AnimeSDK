#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }

#define OKDEEDBBFLO_OHONHDCAPJN_CTOR_OFFSET UNITYSDK_OFFSET(0xCFC27C0)

inline static constexpr unsigned int OKDEEDBBFLO_OHONHDCAPJN_TypeDefinitionIndex = 75024;

	class OKDEEDBBFLO_OHONHDCAPJN : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::System::Boolean NKELNPKIIHF; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKDEEDBBFLO_OHONHDCAPJN_CTOR_OFFSET))(this);
		}

	};
