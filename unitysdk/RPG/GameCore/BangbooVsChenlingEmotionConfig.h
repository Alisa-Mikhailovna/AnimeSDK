#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingEmotionConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGEMOTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FBE40)
#define RPG_GAMECORE_BANGBOOVSCHENLINGEMOTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FBCB0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingEmotionConfig_TypeDefinitionIndex = 17210;

	class BangbooVsChenlingEmotionConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::String* ID; // 0x10
		::System::UInt32 EmotionIndex; // 0x18
		::System::Int32 Priority; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGEMOTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingEmotionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEmotionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGEMOTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
