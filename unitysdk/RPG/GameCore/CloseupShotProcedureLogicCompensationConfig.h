#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class CloseupShotProcedureLogicCompensationConfig; }

#define RPG_GAMECORE_CLOSEUPSHOTPROCEDURELOGICCOMPENSATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F698220)
#define RPG_GAMECORE_CLOSEUPSHOTPROCEDURELOGICCOMPENSATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F697D10)

namespace RPG::GameCore
{
	inline static constexpr unsigned int CloseupShotProcedureLogicCompensationConfig_TypeDefinitionIndex = 17009;

	class CloseupShotProcedureLogicCompensationConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Boolean Enable; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single PaymentRatio; // 0x14
		::System::Single Duration; // 0x18
		::System::Single LockTime; // 0x1C
		::System::Single FrameTimelineDrivePosThreshold; // 0x20
		::System::Single FrameTimelineDriveRotThreshold; // 0x24
		::System::Single FrameLogicalDrivePosThreshold; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CLOSEUPSHOTPROCEDURELOGICCOMPENSATIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CloseupShotProcedureLogicCompensationConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::CloseupShotProcedureLogicCompensationConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CLOSEUPSHOTPROCEDURELOGICCOMPENSATIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
