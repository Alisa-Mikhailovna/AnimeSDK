#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class GameEntity; }

#define GKCICCMHIIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1751FD20)
#define GKCICCMHIIN_MBABPIHGAJN_OFFSET UNITYSDK_OFFSET(0x1751FCA0)

inline static constexpr unsigned int GKCICCMHIIN_TypeDefinitionIndex = 57425;

	class GKCICCMHIIN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCICCMHIIN_CTOR_OFFSET))(this);
		}

		::System::Void MBABPIHGAJN(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + GKCICCMHIIN_MBABPIHGAJN_OFFSET))(this, a1);
		}

	};
