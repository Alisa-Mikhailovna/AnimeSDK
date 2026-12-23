#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingActionBlackboardEntryConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDENTRYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F4E10)
#define RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDENTRYCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F4D70)
#define RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDENTRYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F4B00)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingActionBlackboardEntryConfig_TypeDefinitionIndex = 17282;

	class BangbooVsChenlingActionBlackboardEntryConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::String* Name; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDENTRYCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDENTRYCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGACTIONBLACKBOARDENTRYCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
