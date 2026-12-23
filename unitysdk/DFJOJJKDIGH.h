#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TurnState.h"
#include "unitysdk/System/Object.h"

#define DFJOJJKDIGH_CTOR_OFFSET UNITYSDK_OFFSET(0xFE1D080)

inline static constexpr unsigned int DFJOJJKDIGH_TypeDefinitionIndex = 85305;

	class DFJOJJKDIGH : public ::System::Object
	{
	public:
		::RPG::GameCore::TurnState PIGMOFHJCOG; // 0x10
		::System::Void _ctor(::RPG::GameCore::TurnState a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnState))((::PBYTE)hIl2Cpp + DFJOJJKDIGH_CTOR_OFFSET))(this, a1);
		}

	};
