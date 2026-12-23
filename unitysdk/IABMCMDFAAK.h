#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/NPCStatus.h"
#include "unitysdk/System/Object.h"

#define IABMCMDFAAK_CTOR_OFFSET UNITYSDK_OFFSET(0x178EB4D0)

inline static constexpr unsigned int IABMCMDFAAK_TypeDefinitionIndex = 59694;

	class IABMCMDFAAK : public ::System::Object
	{
	public:
		::System::UInt32 CEGOPEIKDLA; // 0x10
		::RPG::GameCore::NPCStatus LCFGGFKMJLF; // 0x14
		::RPG::GameCore::NPCStatus NOBBBDBMLKE; // 0x18
		::System::Void _ctor(::RPG::GameCore::NPCStatus a1, ::RPG::GameCore::NPCStatus a2, ::System::UInt32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::NPCStatus, ::RPG::GameCore::NPCStatus, ::System::UInt32))((::PBYTE)hIl2Cpp + IABMCMDFAAK_CTOR_OFFSET))(this, a1, a2, a3);
		}

	};
