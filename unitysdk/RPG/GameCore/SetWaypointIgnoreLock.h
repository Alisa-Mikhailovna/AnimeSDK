#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class SetWaypointIgnoreLock; }

#define RPG_GAMECORE_SETWAYPOINTIGNORELOCK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB832F0)
#define RPG_GAMECORE_SETWAYPOINTIGNORELOCK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB83300)
#define RPG_GAMECORE_SETWAYPOINTIGNORELOCK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB832C0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int SetWaypointIgnoreLock_TypeDefinitionIndex = 21860;

	class SetWaypointIgnoreLock : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Boolean Reset; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SETWAYPOINTIGNORELOCK_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetWaypointIgnoreLock* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetWaypointIgnoreLock*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SETWAYPOINTIGNORELOCK_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetWaypointIgnoreLock* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetWaypointIgnoreLock*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SETWAYPOINTIGNORELOCK_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
