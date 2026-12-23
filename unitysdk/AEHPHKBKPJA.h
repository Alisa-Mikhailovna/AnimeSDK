#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKFLMHICIJG.h"
#include "unitysdk/RPG/LittleGameShare/DiceCombatCore/GameMode/DiceCombatGameMode.h"
class JJEILFJMLON;
class OKEBGEBIPNE;

#define AEHPHKBKPJA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E546330)

inline static constexpr unsigned int AEHPHKBKPJA_TypeDefinitionIndex = 37866;

	class AEHPHKBKPJA : public ::DKFLMHICIJG
	{
	public:
		::JJEILFJMLON* FIDJLAKNAJD; // 0x28
		::OKEBGEBIPNE* BPCDCCAJIMK; // 0x30
		::RPG::LittleGameShare::DiceCombatCore::GameMode::DiceCombatGameMode HKEACDBJCOD; // 0x38
		::System::Boolean LHECEINIKOA; // 0x39
		::System::Byte _padding0[0x2];
		::System::UInt32 DOBKKDIECDO; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEHPHKBKPJA_CTOR_OFFSET))(this);
		}

	};
