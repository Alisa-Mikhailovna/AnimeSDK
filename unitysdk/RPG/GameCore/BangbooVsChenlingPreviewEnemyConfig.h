#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
#include "unitysdk/RPG/MVector3.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingEffectBindingConfig; }
namespace RPG::GameCore { class BangbooVsChenlingPreviewEnemyConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGPREVIEWENEMYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5026C0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPREVIEWENEMYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5024A0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingPreviewEnemyConfig_TypeDefinitionIndex = 17359;

	class BangbooVsChenlingPreviewEnemyConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::String* PrefabPath; // 0x10
		::RPG::MVector3 Position; // 0x18
		::RPG::MVector3 Rotation; // 0x24
		::System::Single Scale; // 0x30
		::System::Byte _padding0[0x4];
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*>* PersistentEffects; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPREVIEWENEMYCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPreviewEnemyConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPreviewEnemyConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPREVIEWENEMYCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
