#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PAOIOEJOHEJ;
namespace RPG::GameCore { class BangbooVsChenlingAbilityConfig; }

#define LMHDGKHBNNN_CTOR_OFFSET UNITYSDK_OFFSET(0xC78ECC0)
#define LMHDGKHBNNN_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xC78ECA0)
#define LMHDGKHBNNN_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xC78ECB0)

inline static constexpr unsigned int LMHDGKHBNNN_TypeDefinitionIndex = 82495;

	class LMHDGKHBNNN : public ::System::Object
	{
	public:
		::RPG::GameCore::BangbooVsChenlingAbilityConfig* _Config_k__BackingField; // 0x10
		::PAOIOEJOHEJ* _Owner_k__BackingField; // 0x18
		::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingAbilityConfig* a1, ::PAOIOEJOHEJ* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingAbilityConfig*, ::PAOIOEJOHEJ*))((::PBYTE)hIl2Cpp + LMHDGKHBNNN_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::BangbooVsChenlingAbilityConfig* get_Config()
		{
			return ((::RPG::GameCore::BangbooVsChenlingAbilityConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHDGKHBNNN_GET_CONFIG_OFFSET))(this);
		}

		::PAOIOEJOHEJ* get_Owner()
		{
			return ((::PAOIOEJOHEJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHDGKHBNNN_GET_OWNER_OFFSET))(this);
		}

	};
