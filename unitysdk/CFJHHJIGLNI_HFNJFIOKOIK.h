#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutinePhase.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutineScope.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutineStatus.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutineTerminationReason.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class NAJJJACIAHJ;

#define CFJHHJIGLNI_HFNJFIOKOIK_CTOR_OFFSET UNITYSDK_OFFSET(0xDFED8D0)

inline static constexpr unsigned int CFJHHJIGLNI_HFNJFIOKOIK_TypeDefinitionIndex = 82688;

	class CFJHHJIGLNI_HFNJFIOKOIK : public ::System::Object
	{
	public:
		::NAJJJACIAHJ* HIBGLCHKELM; // 0x10
		::System::UInt64 PHFMCACHFIJ; // 0x18
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineScope KPGCMKJMDHP; // 0x20
		::System::UInt32 GAEMLFENHAG; // 0x24
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineStatus FFEPLIHOFLA; // 0x28
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason OLDJMHDJONN; // 0x2C
		::System::UInt64 AJNMDNMHPMB; // 0x30
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase PPOIJHJIMLL; // 0x38
		::System::Int32 OOJDNGOOIGN; // 0x3C
		::System::Int64 ELGMGKGMCCM; // 0x40
		::System::UInt64 JAKKEDOCFCE; // 0x48
		::RPG::GameCore::FixPoint JGIOADJJKGO; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_HFNJFIOKOIK_CTOR_OFFSET))(this);
		}

	};
