#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class AvatarOutfitDecorationConfig; }
namespace System { class String; }

#define RPG_GAMECORE_AVATAROUTFITDECORATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4D3690)
#define RPG_GAMECORE_AVATAROUTFITDECORATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4D35E0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AvatarOutfitDecorationConfig_TypeDefinitionIndex = 17191;

	class AvatarOutfitDecorationConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::String* PrefabConfigPath; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATAROUTFITDECORATIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarOutfitDecorationConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarOutfitDecorationConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATAROUTFITDECORATIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
