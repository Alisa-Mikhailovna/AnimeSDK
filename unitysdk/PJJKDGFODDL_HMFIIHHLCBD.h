#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::Pet { class IPet; }
namespace RPG::GameCore { class GameEntity; }
namespace System { class String; }

#define PJJKDGFODDL_HMFIIHHLCBD_CTOR_OFFSET UNITYSDK_OFFSET(0xD3D58E0)

inline static constexpr unsigned int PJJKDGFODDL_HMFIIHHLCBD_TypeDefinitionIndex = 79205;

	class PJJKDGFODDL_HMFIIHHLCBD : public ::System::Object
	{
	public:
		::System::String* BFJKBHLFLAB; // 0x10
		::RPG::Client::Pet::IPet* CJPPJEHJBEG; // 0x18
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x20
		::System::UInt32 JBIJAMBKGMA; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJKDGFODDL_HMFIIHHLCBD_CTOR_OFFSET))(this);
		}

	};
