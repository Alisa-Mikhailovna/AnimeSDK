#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class LockVersusBar; }

#define RPG_GAMECORE_LOCKVERSUSBAR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8DF9A0)
#define RPG_GAMECORE_LOCKVERSUSBAR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8DF9B0)
#define RPG_GAMECORE_LOCKVERSUSBAR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8DF970)

namespace RPG::GameCore
{
	inline static constexpr unsigned int LockVersusBar_TypeDefinitionIndex = 24223;

	class LockVersusBar : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Boolean IsUnlock; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LOCKVERSUSBAR_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LockVersusBar* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockVersusBar*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LOCKVERSUSBAR_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LockVersusBar* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockVersusBar*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LOCKVERSUSBAR_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
