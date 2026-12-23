#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/INLJLNCHJHB.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }

#define LMCMMPCAAHH_CLEAR_OFFSET UNITYSDK_OFFSET(0xC784DA0)
#define LMCMMPCAAHH_CTOR_OFFSET UNITYSDK_OFFSET(0xC784DF0)

inline static constexpr unsigned int LMCMMPCAAHH_TypeDefinitionIndex = 58021;

	class LMCMMPCAAHH : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::INLJLNCHJHB GMPGDEINODK; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCMMPCAAHH_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCMMPCAAHH_CLEAR_OFFSET))(this);
		}

	};
