#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class CloseupShotProcedureBlendConfig; }
namespace RPG::GameCore { class CloseupShotProcedureConfig; }
namespace RPG::GameCore { class CloseupShotProcedureDynamicOffsetConfig; }
namespace RPG::GameCore { class CloseupShotProcedureLogicCompensationConfig; }
namespace System { class String; }

#define RPG_GAMECORE_CLOSEUPSHOTPROCEDURECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F697D00)
#define RPG_GAMECORE_CLOSEUPSHOTPROCEDURECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F697AB0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int CloseupShotProcedureConfig_TypeDefinitionIndex = 17011;

	class CloseupShotProcedureConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::String* TemplateName; // 0x10
		::System::Single TimelineYLimit; // 0x18
		::System::Boolean AllowSwitchSpeedUp; // 0x1C
		::System::Boolean ApplyResolutionDelta; // 0x1D
		::System::Byte _padding0[0x2];
		::RPG::GameCore::CloseupShotProcedureBlendConfig* Blend; // 0x20
		::RPG::GameCore::CloseupShotProcedureLogicCompensationConfig* LogicalCompensation; // 0x28
		::RPG::GameCore::CloseupShotProcedureDynamicOffsetConfig* DynamicOffset; // 0x30
		// static const ::System::String* TemplateListPath; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CLOSEUPSHOTPROCEDURECONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CloseupShotProcedureConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::CloseupShotProcedureConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CLOSEUPSHOTPROCEDURECONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
