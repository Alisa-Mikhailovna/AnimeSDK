#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJDNGKLPAFB_EBNKCHIIACI.h"
class KJDNGKLPAFB;
namespace RPG::GameCore { class GameEntity; }

#define KJDNGKLPAFB_CPNEEBHHDIK_BAGFJGCLLCK_OFFSET UNITYSDK_OFFSET(0xC3D6DD0)
#define KJDNGKLPAFB_CPNEEBHHDIK_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D3650)
#define KJDNGKLPAFB_CPNEEBHHDIK_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC3D6BC0)
#define KJDNGKLPAFB_CPNEEBHHDIK_OBNDBPAFEOK_OFFSET UNITYSDK_OFFSET(0xC3D6F50)

inline static constexpr unsigned int KJDNGKLPAFB_CPNEEBHHDIK_TypeDefinitionIndex = 59598;

	class KJDNGKLPAFB_CPNEEBHHDIK : public ::KJDNGKLPAFB_EBNKCHIIACI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_CPNEEBHHDIK_CTOR_OFFSET))(this);
		}

		::System::Void DAMDMJJKLON(::KJDNGKLPAFB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KJDNGKLPAFB*))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_CPNEEBHHDIK_DAMDMJJKLON_OFFSET))(this, a1);
		}

		::System::Void BAGFJGCLLCK(::KJDNGKLPAFB* a1, ::RPG::GameCore::GameEntity* a2)
		{
			return ((::System::Void(*)(::PVOID, ::KJDNGKLPAFB*, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_CPNEEBHHDIK_BAGFJGCLLCK_OFFSET))(this, a1, a2);
		}

		::System::Void OBNDBPAFEOK(::KJDNGKLPAFB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KJDNGKLPAFB*))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_CPNEEBHHDIK_OBNDBPAFEOK_OFFSET))(this, a1);
		}

	};
