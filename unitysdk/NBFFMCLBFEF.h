#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGNDOBLEOLK.h"

#define NBFFMCLBFEF_CTOR_OFFSET UNITYSDK_OFFSET(0x27C40)
#define NBFFMCLBFEF_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x13720)
#define NBFFMCLBFEF_GET_HASSLOTRESTRICTIONCHANGE_OFFSET UNITYSDK_OFFSET(0x27C60)
#define NBFFMCLBFEF_GET_ISUPGRADE_OFFSET UNITYSDK_OFFSET(0x27C70)
#define NBFFMCLBFEF_GET_USETIMEINCREASE_OFFSET UNITYSDK_OFFSET(0x15E30)

inline static constexpr unsigned int NBFFMCLBFEF_TypeDefinitionIndex = 86109;

	struct alignas(4) NBFFMCLBFEF
	{
		::AGNDOBLEOLK _Description_k__BackingField; // 0x10
		::System::UInt32 _UseTimeIncrease_k__BackingField; // 0x28
		::System::Boolean _HasSlotRestrictionChange_k__BackingField; // 0x2C
		::System::Boolean _IsUpgrade_k__BackingField; // 0x2D
		::System::Void _ctor(::AGNDOBLEOLK a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::PVOID, ::AGNDOBLEOLK, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NBFFMCLBFEF_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::AGNDOBLEOLK get_Description()
		{
			return ((::AGNDOBLEOLK(*)(::PVOID))((::PBYTE)hIl2Cpp + NBFFMCLBFEF_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::UInt32 get_UseTimeIncrease()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBFFMCLBFEF_GET_USETIMEINCREASE_OFFSET))(this);
		}

		::System::Boolean get_HasSlotRestrictionChange()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBFFMCLBFEF_GET_HASSLOTRESTRICTIONCHANGE_OFFSET))(this);
		}

		::System::Boolean get_IsUpgrade()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBFFMCLBFEF_GET_ISUPGRADE_OFFSET))(this);
		}

	};
