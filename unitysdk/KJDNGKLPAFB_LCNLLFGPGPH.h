#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJDNGKLPAFB_EBNKCHIIACI.h"
class KJDNGKLPAFB;
namespace RPG::GameCore { class GameEntity; }

#define KJDNGKLPAFB_LCNLLFGPGPH_BAGFJGCLLCK_OFFSET UNITYSDK_OFFSET(0xC3D7500)
#define KJDNGKLPAFB_LCNLLFGPGPH_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D3670)
#define KJDNGKLPAFB_LCNLLFGPGPH_OBNDBPAFEOK_OFFSET UNITYSDK_OFFSET(0xC3D7770)

inline static constexpr unsigned int KJDNGKLPAFB_LCNLLFGPGPH_TypeDefinitionIndex = 59600;

	class KJDNGKLPAFB_LCNLLFGPGPH : public ::KJDNGKLPAFB_EBNKCHIIACI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_LCNLLFGPGPH_CTOR_OFFSET))(this);
		}

		::System::Void BAGFJGCLLCK(::KJDNGKLPAFB* a1, ::RPG::GameCore::GameEntity* a2)
		{
			return ((::System::Void(*)(::PVOID, ::KJDNGKLPAFB*, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_LCNLLFGPGPH_BAGFJGCLLCK_OFFSET))(this, a1, a2);
		}

		::System::Void OBNDBPAFEOK(::KJDNGKLPAFB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KJDNGKLPAFB*))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_LCNLLFGPGPH_OBNDBPAFEOK_OFFSET))(this, a1);
		}

	};
