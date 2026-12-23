#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KJDNGKLPAFB;
namespace RPG::GameCore { class GameEntity; }

#define KJDNGKLPAFB_EBNKCHIIACI_BAGFJGCLLCK_OFFSET UNITYSDK_OFFSET(0xC3D7410)
#define KJDNGKLPAFB_EBNKCHIIACI_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D3680)
#define KJDNGKLPAFB_EBNKCHIIACI_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC3D7360)
#define KJDNGKLPAFB_EBNKCHIIACI_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC3D73B0)
#define KJDNGKLPAFB_EBNKCHIIACI_OBNDBPAFEOK_OFFSET UNITYSDK_OFFSET(0xC3D7460)
#define KJDNGKLPAFB_EBNKCHIIACI_PIIAFPHMEFG_OFFSET UNITYSDK_OFFSET(0xC3D74B0)

inline static constexpr unsigned int KJDNGKLPAFB_EBNKCHIIACI_TypeDefinitionIndex = 59594;

	class KJDNGKLPAFB_EBNKCHIIACI : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_EBNKCHIIACI_CTOR_OFFSET))(this);
		}

		::System::Void DAMDMJJKLON(::KJDNGKLPAFB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KJDNGKLPAFB*))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_EBNKCHIIACI_DAMDMJJKLON_OFFSET))(this, a1);
		}

		::System::Void LJOLGCNKIEH(::KJDNGKLPAFB* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::KJDNGKLPAFB*, ::System::Single))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_EBNKCHIIACI_LJOLGCNKIEH_OFFSET))(this, a1, a2);
		}

		::System::Void BAGFJGCLLCK(::KJDNGKLPAFB* a1, ::RPG::GameCore::GameEntity* a2)
		{
			return ((::System::Void(*)(::PVOID, ::KJDNGKLPAFB*, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_EBNKCHIIACI_BAGFJGCLLCK_OFFSET))(this, a1, a2);
		}

		::System::Void OBNDBPAFEOK(::KJDNGKLPAFB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KJDNGKLPAFB*))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_EBNKCHIIACI_OBNDBPAFEOK_OFFSET))(this, a1);
		}

		::System::Void PIIAFPHMEFG(::KJDNGKLPAFB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KJDNGKLPAFB*))((::PBYTE)hIl2Cpp + KJDNGKLPAFB_EBNKCHIIACI_PIIAFPHMEFG_OFFSET))(this, a1);
		}

	};
