#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutinePhase.h"
#include "unitysdk/System/Object.h"
class CFJHHJIGLNI;
class ENGCILFEIDN;

#define LLEJNCLGJEN_CTOR_OFFSET UNITYSDK_OFFSET(0xC76CEF0)
#define LLEJNCLGJEN_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC76CFB0)

inline static constexpr unsigned int LLEJNCLGJEN_TypeDefinitionIndex = 82800;

	class LLEJNCLGJEN : public ::System::Object
	{
	public:
		::ENGCILFEIDN* KDKAGOHPOOC; // 0x10
		::CFJHHJIGLNI* JNGDDKMLMII; // 0x18
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase NOHNKAIALPJ; // 0x20
		::System::Void _ctor(::CFJHHJIGLNI* a1, ::ENGCILFEIDN* a2, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase a3)
		{
			return ((::System::Void(*)(::PVOID, ::CFJHHJIGLNI*, ::ENGCILFEIDN*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase))((::PBYTE)hIl2Cpp + LLEJNCLGJEN_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEJNCLGJEN_EXECUTE_OFFSET))(this);
		}

	};
