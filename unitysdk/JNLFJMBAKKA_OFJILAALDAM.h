#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

#define JNLFJMBAKKA_OFJILAALDAM_CTOR_OFFSET UNITYSDK_OFFSET(0xC1A6FE0)
#define JNLFJMBAKKA_OFJILAALDAM_GET_CHIPID_OFFSET UNITYSDK_OFFSET(0xC1A6FA0)
#define JNLFJMBAKKA_OFJILAALDAM_GET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xC1A6FC0)
#define JNLFJMBAKKA_OFJILAALDAM_SET_CHIPID_OFFSET UNITYSDK_OFFSET(0xC1A6FB0)
#define JNLFJMBAKKA_OFJILAALDAM_SET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xC1A6FD0)

inline static constexpr unsigned int JNLFJMBAKKA_OFJILAALDAM_TypeDefinitionIndex = 84221;

	class JNLFJMBAKKA_OFJILAALDAM
	{
	public:
		::UnityEngine::Vector2Int _TargetPosition_k__BackingField; // 0x20
		::System::UInt32 _ChipID_k__BackingField; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLFJMBAKKA_OFJILAALDAM_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_ChipID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLFJMBAKKA_OFJILAALDAM_GET_CHIPID_OFFSET))(this);
		}

		::System::Void set_ChipID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JNLFJMBAKKA_OFJILAALDAM_SET_CHIPID_OFFSET))(this, a1);
		}

		::UnityEngine::Vector2Int get_TargetPosition()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLFJMBAKKA_OFJILAALDAM_GET_TARGETPOSITION_OFFSET))(this);
		}

		::System::Void set_TargetPosition(::UnityEngine::Vector2Int a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + JNLFJMBAKKA_OFJILAALDAM_SET_TARGETPOSITION_OFFSET))(this, a1);
		}

	};
