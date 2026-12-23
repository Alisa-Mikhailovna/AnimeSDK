#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
#include "unitysdk/RPG/MVector2.h"
#include "unitysdk/RPG/MVector3.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class AdventureCharacterIdleShowFlatGroundConfig; }

#define RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWFLATGROUNDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4825D0)
#define RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWFLATGROUNDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F482380)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AdventureCharacterIdleShowFlatGroundConfig_TypeDefinitionIndex = 18225;

	class AdventureCharacterIdleShowFlatGroundConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::RPG::MVector3 Offset; // 0x10
		::RPG::MVector2 Size; // 0x1C
		::System::UInt32 SampleCountX; // 0x24
		::System::UInt32 SampleCountZ; // 0x28
		::System::Single MaxHeightDiff; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWFLATGROUNDCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureCharacterIdleShowFlatGroundConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCharacterIdleShowFlatGroundConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWFLATGROUNDCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
