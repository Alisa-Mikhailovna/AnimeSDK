#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
#include "unitysdk/RPG/GameCore/VCameraBlendType.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class CloseupShotProcedureBlendConfig; }
namespace System { class String; }

#define RPG_GAMECORE_CLOSEUPSHOTPROCEDUREBLENDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F697AA0)
#define RPG_GAMECORE_CLOSEUPSHOTPROCEDUREBLENDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F697870)

namespace RPG::GameCore
{
	inline static constexpr unsigned int CloseupShotProcedureBlendConfig_TypeDefinitionIndex = 17008;

	class CloseupShotProcedureBlendConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Single PosBlendTime; // 0x10
		::RPG::GameCore::VCameraBlendType PosBlendType; // 0x14
		::System::String* PosBlendCurvePath; // 0x18
		::System::Single RotBlendTime; // 0x20
		::RPG::GameCore::VCameraBlendType RotBlendType; // 0x24
		::System::String* RotBlendCurvePath; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CLOSEUPSHOTPROCEDUREBLENDCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CloseupShotProcedureBlendConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::CloseupShotProcedureBlendConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CLOSEUPSHOTPROCEDUREBLENDCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
