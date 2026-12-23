#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
#include "unitysdk/RPG/MVector3.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class LevelNPCStillAttachPointConfig; }

#define RPG_GAMECORE_LEVELNPCSTILLATTACHPOINTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8A4E10)
#define RPG_GAMECORE_LEVELNPCSTILLATTACHPOINTCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8A4D50)

namespace RPG::GameCore
{
	inline static constexpr unsigned int LevelNPCStillAttachPointConfig_TypeDefinitionIndex = 18053;

	class LevelNPCStillAttachPointConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::RPG::MVector3 NameBoardOffset; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LEVELNPCSTILLATTACHPOINTCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNPCStillAttachPointConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCStillAttachPointConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LEVELNPCSTILLATTACHPOINTCONFIG_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
