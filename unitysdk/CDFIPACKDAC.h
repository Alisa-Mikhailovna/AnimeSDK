#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class GameEntity; }

#define CDFIPACKDAC_CTOR_OFFSET UNITYSDK_OFFSET(0xDAEC520)
#define CDFIPACKDAC_MBABPIHGAJN_OFFSET UNITYSDK_OFFSET(0xDAEC480)

inline static constexpr unsigned int CDFIPACKDAC_TypeDefinitionIndex = 57427;

	class CDFIPACKDAC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFIPACKDAC_CTOR_OFFSET))(this);
		}

		::System::Void MBABPIHGAJN(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + CDFIPACKDAC_MBABPIHGAJN_OFFSET))(this, a1);
		}

	};
