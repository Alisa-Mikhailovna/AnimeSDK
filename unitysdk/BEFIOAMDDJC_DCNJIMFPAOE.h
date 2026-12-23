#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BEFIOAMDDJC;

#define BEFIOAMDDJC_DCNJIMFPAOE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE44620)
#define BEFIOAMDDJC_DCNJIMFPAOE_ENTER_OFFSET UNITYSDK_OFFSET(0x1FE45790)
#define BEFIOAMDDJC_DCNJIMFPAOE_EXIT_OFFSET UNITYSDK_OFFSET(0x1FE457E0)
#define BEFIOAMDDJC_DCNJIMFPAOE_TICK_OFFSET UNITYSDK_OFFSET(0x1FE457D0)

inline static constexpr unsigned int BEFIOAMDDJC_DCNJIMFPAOE_TypeDefinitionIndex = 45769;

	class BEFIOAMDDJC_DCNJIMFPAOE : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFIOAMDDJC_DCNJIMFPAOE_CTOR_OFFSET))(this);
		}

		::System::Void Enter(::BEFIOAMDDJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BEFIOAMDDJC*))((::PBYTE)hIl2Cpp + BEFIOAMDDJC_DCNJIMFPAOE_ENTER_OFFSET))(this, a1);
		}

		::System::Void Tick(::BEFIOAMDDJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BEFIOAMDDJC*))((::PBYTE)hIl2Cpp + BEFIOAMDDJC_DCNJIMFPAOE_TICK_OFFSET))(this, a1);
		}

		::System::Void Exit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFIOAMDDJC_DCNJIMFPAOE_EXIT_OFFSET))(this);
		}

	};
