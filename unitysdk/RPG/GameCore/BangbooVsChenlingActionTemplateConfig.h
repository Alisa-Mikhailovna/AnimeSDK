#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingActionBlackboardEntryConfig; }
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingActionTemplateConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGACTIONTEMPLATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F5360)
#define RPG_GAMECORE_BANGBOOVSCHENLINGACTIONTEMPLATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F5190)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingActionTemplateConfig_TypeDefinitionIndex = 17356;

	class BangbooVsChenlingActionTemplateConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>* Blackboard; // 0x10
		::RPG::GameCore::BangbooVsChenlingActionConfig* Action; // 0x18
		::System::String* Desc; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGACTIONTEMPLATECONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingActionTemplateConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingActionTemplateConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGACTIONTEMPLATECONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
