#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/SpaceZooMaskType.h"
#include "unitysdk/RPG/GameCore/SpaceZooSpicalEventState.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class SpaceZooSpecialEventRow; }

#define RPG_GAMECORE_SPACEZOOSPECIALEVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC53B20)
#define RPG_GAMECORE_SPACEZOOSPECIALEVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC538C0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int SpaceZooSpecialEventRow_TypeDefinitionIndex = 12803;

	class SpaceZooSpecialEventRow : public ::System::Object
	{
	public:
		::System::UInt32 SpecialCatID; // 0x10
		::RPG::GameCore::SpaceZooMaskType SpecialCatIsMask; // 0x14
		::RPG::Client::TextID HintTip; // 0x18
		::RPG::GameCore::SpaceZooSpicalEventState EventState; // 0x28
		::RPG::GameCore::SpaceZooMaskType ProgenitorIsMask; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SPACEZOOSPECIALEVENTROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpaceZooSpecialEventRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooSpecialEventRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SPACEZOOSPECIALEVENTROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
