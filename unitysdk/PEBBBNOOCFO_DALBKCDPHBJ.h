#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class MapRotationEntityEffect; }
namespace System { class String; }

#define PEBBBNOOCFO_DALBKCDPHBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)

inline static constexpr unsigned int PEBBBNOOCFO_DALBKCDPHBJ_TypeDefinitionIndex = 63140;

	struct alignas(8) PEBBBNOOCFO_DALBKCDPHBJ
	{
		::RPG::GameCore::MapRotationEntityEffect* HPBAMMEFDMK; // 0x10
		::System::String* GFNAPNFFGPJ; // 0x18
		::System::Void _ctor(::RPG::GameCore::MapRotationEntityEffect* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::MapRotationEntityEffect*, ::System::String*))((::PBYTE)hIl2Cpp + PEBBBNOOCFO_DALBKCDPHBJ_CTOR_OFFSET))(this, a1, a2);
		}

	};
