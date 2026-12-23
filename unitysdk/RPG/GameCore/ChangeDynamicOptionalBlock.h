#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ChangeDynamicOptionalBlock; }
namespace RPG::GameCore { class DynamicFloat; }
namespace RPG::GameCore { class DynamicString; }

#define RPG_GAMECORE_CHANGEDYNAMICOPTIONALBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F626E30)
#define RPG_GAMECORE_CHANGEDYNAMICOPTIONALBLOCK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F626E40)
#define RPG_GAMECORE_CHANGEDYNAMICOPTIONALBLOCK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F626DF0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ChangeDynamicOptionalBlock_TypeDefinitionIndex = 22735;

	class ChangeDynamicOptionalBlock : public ::RPG::GameCore::TaskConfig
	{
	public:
		::RPG::GameCore::DynamicString* BlockKey; // 0x18
		::System::Boolean IsRemoveExist; // 0x20
		::System::Byte _padding0[0x7];
		::RPG::GameCore::DynamicFloat* BlockKeyFloat; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CHANGEDYNAMICOPTIONALBLOCK_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeDynamicOptionalBlock* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeDynamicOptionalBlock*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CHANGEDYNAMICOPTIONALBLOCK_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeDynamicOptionalBlock* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeDynamicOptionalBlock*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CHANGEDYNAMICOPTIONALBLOCK_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
