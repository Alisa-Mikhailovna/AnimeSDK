#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingDamage.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class OOOKBJMLIPC;

#define KGCLMGEDEJE_CTOR_OFFSET UNITYSDK_OFFSET(0xC34BF60)
#define KGCLMGEDEJE_DFACNDFPDHK_OFFSET UNITYSDK_OFFSET(0xC34B560)

inline static constexpr unsigned int KGCLMGEDEJE_TypeDefinitionIndex = 82593;

	class KGCLMGEDEJE : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGCLMGEDEJE_CTOR_OFFSET))(this);
		}

		::OOOKBJMLIPC* DFACNDFPDHK(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::BangbooVsChenlingDamage a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, ::RPG::GameCore::FixPoint a5)
		{
			return ((::OOOKBJMLIPC*(*)(::PVOID, ::RPG::GameCore::FixPoint, ::RPG::GameCore::BangbooVsChenlingDamage, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + KGCLMGEDEJE_DFACNDFPDHK_OFFSET))(this, a1, a2, a3, a4, a5);
		}

	};
