#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
#include "unitysdk/RPG/GameCore/VCameraBlendType.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class CloseupShotProcedureDynamicOffsetConfig; }

#define RPG_GAMECORE_CLOSEUPSHOTPROCEDUREDYNAMICOFFSETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F698210)
#define RPG_GAMECORE_CLOSEUPSHOTPROCEDUREDYNAMICOFFSETCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F697FC0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int CloseupShotProcedureDynamicOffsetConfig_TypeDefinitionIndex = 17010;

	class CloseupShotProcedureDynamicOffsetConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Boolean Enable; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single BlendTime; // 0x14
		::RPG::GameCore::VCameraBlendType BlendType; // 0x18
		::System::Single MonsterAnchorOffsetIntensity; // 0x1C
		::System::Single MonsterAimOffsetIntensity; // 0x20
		::System::Single BackCompensationRatio; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CLOSEUPSHOTPROCEDUREDYNAMICOFFSETCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CloseupShotProcedureDynamicOffsetConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::CloseupShotProcedureDynamicOffsetConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CLOSEUPSHOTPROCEDUREDYNAMICOFFSETCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
