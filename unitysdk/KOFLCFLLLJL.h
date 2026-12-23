#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"

#define KOFLCFLLLJL_CTOR_OFFSET UNITYSDK_OFFSET(0xB910)
#define KOFLCFLLLJL_GET_DELTATIME_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define KOFLCFLLLJL_GET_REALTIME_OFFSET UNITYSDK_OFFSET(0x1D30)
#define KOFLCFLLLJL_GET_SCHEDULEDTIME_OFFSET UNITYSDK_OFFSET(0x1D40)

inline static constexpr unsigned int KOFLCFLLLJL_TypeDefinitionIndex = 82683;

	struct alignas(4) KOFLCFLLLJL
	{
		::RPG::GameCore::FixPoint _RealTime_k__BackingField; // 0x10
		::RPG::GameCore::FixPoint _ScheduledTime_k__BackingField; // 0x18
		::RPG::GameCore::FixPoint _DeltaTime_k__BackingField; // 0x20
		::System::Void _ctor(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + KOFLCFLLLJL_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::RPG::GameCore::FixPoint get_RealTime()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + KOFLCFLLLJL_GET_REALTIME_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint get_ScheduledTime()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + KOFLCFLLLJL_GET_SCHEDULEDTIME_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint get_DeltaTime()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + KOFLCFLLLJL_GET_DELTATIME_OFFSET))(this);
		}

	};
