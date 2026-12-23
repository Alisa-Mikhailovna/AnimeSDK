#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class LevelNPCStillAnimationLayerConfig; }
namespace System { class String; }

#define RPG_GAMECORE_LEVELNPCSTILLANIMATIONLAYERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8A4D40)
#define RPG_GAMECORE_LEVELNPCSTILLANIMATIONLAYERCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8A4BF0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int LevelNPCStillAnimationLayerConfig_TypeDefinitionIndex = 18052;

	class LevelNPCStillAnimationLayerConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::String* AnimationClipPath; // 0x10
		::System::Int32 Frame; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LEVELNPCSTILLANIMATIONLAYERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNPCStillAnimationLayerConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCStillAnimationLayerConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LEVELNPCSTILLANIMATIONLAYERCONFIG_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
