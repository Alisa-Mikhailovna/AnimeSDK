#pragma once
#include "unitysdk/unitysdk.h"

#define HMKBAPPEAHP_CTOR_OFFSET UNITYSDK_OFFSET(0x307EFA0)
#define HMKBAPPEAHP_GET_BOSSDEFINITIONID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define HMKBAPPEAHP_GET_HASACTIVEBOSS_OFFSET UNITYSDK_OFFSET(0xF8C30)
#define HMKBAPPEAHP_GET_HASBOSSWAVE_OFFSET UNITYSDK_OFFSET(0xC800)
#define HMKBAPPEAHP_GET_ISBOSSWAVE_OFFSET UNITYSDK_OFFSET(0x2A030)

inline static constexpr unsigned int HMKBAPPEAHP_TypeDefinitionIndex = 82776;

	struct alignas(4) HMKBAPPEAHP
	{
		::System::Boolean _HasBossWave_k__BackingField; // 0x10
		::System::Boolean _IsBossWave_k__BackingField; // 0x11
		::System::Boolean _HasActiveBoss_k__BackingField; // 0x12
		::System::Byte _padding0[0x1];
		::System::UInt32 _BossDefinitionID_k__BackingField; // 0x14
		::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::UInt32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + HMKBAPPEAHP_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean get_HasBossWave()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKBAPPEAHP_GET_HASBOSSWAVE_OFFSET))(this);
		}

		::System::Boolean get_IsBossWave()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKBAPPEAHP_GET_ISBOSSWAVE_OFFSET))(this);
		}

		::System::Boolean get_HasActiveBoss()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKBAPPEAHP_GET_HASACTIVEBOSS_OFFSET))(this);
		}

		::System::UInt32 get_BossDefinitionID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKBAPPEAHP_GET_BOSSDEFINITIONID_OFFSET))(this);
		}

	};
