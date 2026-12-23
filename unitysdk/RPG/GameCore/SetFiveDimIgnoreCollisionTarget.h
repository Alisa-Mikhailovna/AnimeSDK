#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class SetFiveDimIgnoreCollisionTarget; }
namespace RPG::GameCore { class TargetEvaluator; }

#define RPG_GAMECORE_SETFIVEDIMIGNORECOLLISIONTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB6C1C0)
#define RPG_GAMECORE_SETFIVEDIMIGNORECOLLISIONTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB6C1D0)
#define RPG_GAMECORE_SETFIVEDIMIGNORECOLLISIONTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB6C190)

namespace RPG::GameCore
{
	inline static constexpr unsigned int SetFiveDimIgnoreCollisionTarget_TypeDefinitionIndex = 22271;

	class SetFiveDimIgnoreCollisionTarget : public ::RPG::GameCore::TaskConfig
	{
	public:
		::RPG::GameCore::TargetEvaluator* LittleGame; // 0x18
		::RPG::GameCore::TargetEvaluator* IgnoreTarget; // 0x20
		::System::Boolean IgnoreCollision; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SETFIVEDIMIGNORECOLLISIONTARGET_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetFiveDimIgnoreCollisionTarget* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFiveDimIgnoreCollisionTarget*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SETFIVEDIMIGNORECOLLISIONTARGET_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetFiveDimIgnoreCollisionTarget* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFiveDimIgnoreCollisionTarget*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SETFIVEDIMIGNORECOLLISIONTARGET_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
