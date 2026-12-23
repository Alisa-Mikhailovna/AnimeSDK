#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingActionBlackboardEntryConfig; }
namespace RPG::GameCore { class BangbooVsChenlingInvokeTemplateActionConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGINVOKETEMPLATEACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FE390)
#define RPG_GAMECORE_BANGBOOVSCHENLINGINVOKETEMPLATEACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FE3A0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGINVOKETEMPLATEACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FE340)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingInvokeTemplateActionConfig_TypeDefinitionIndex = 17285;

	class BangbooVsChenlingInvokeTemplateActionConfig : public ::RPG::GameCore::BangbooVsChenlingActionConfig
	{
	public:
		::System::String* TemplatePath; // 0x10
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>* Blackboard; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGINVOKETEMPLATEACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingInvokeTemplateActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingInvokeTemplateActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGINVOKETEMPLATEACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingInvokeTemplateActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingInvokeTemplateActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGINVOKETEMPLATEACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
