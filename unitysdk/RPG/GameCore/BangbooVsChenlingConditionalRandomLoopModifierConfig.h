#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingModifierConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingConditionalRandomBranchConfig; }
namespace RPG::GameCore { class BangbooVsChenlingConditionalRandomLoopModifierConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGCONDITIONALRANDOMLOOPMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FA220)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCONDITIONALRANDOMLOOPMODIFIERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FA230)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCONDITIONALRANDOMLOOPMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FA1D0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingConditionalRandomLoopModifierConfig_TypeDefinitionIndex = 17344;

	class BangbooVsChenlingConditionalRandomLoopModifierConfig : public ::RPG::GameCore::BangbooVsChenlingModifierConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* CoolDown; // 0x18
		::System::Int32 Priority; // 0x20
		::System::Byte _padding0[0x4];
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingConditionalRandomBranchConfig*>* Branches; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCONDITIONALRANDOMLOOPMODIFIERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingConditionalRandomLoopModifierConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingConditionalRandomLoopModifierConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCONDITIONALRANDOMLOOPMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingConditionalRandomLoopModifierConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingConditionalRandomLoopModifierConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCONDITIONALRANDOMLOOPMODIFIERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
