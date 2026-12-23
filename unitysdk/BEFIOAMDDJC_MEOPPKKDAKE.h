#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BEFIOAMDDJC;

#define BEFIOAMDDJC_MEOPPKKDAKE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE45E80)
#define BEFIOAMDDJC_MEOPPKKDAKE_ENTER_OFFSET UNITYSDK_OFFSET(0x1FE45E50)
#define BEFIOAMDDJC_MEOPPKKDAKE_EXIT_OFFSET UNITYSDK_OFFSET(0x1FE45E70)
#define BEFIOAMDDJC_MEOPPKKDAKE_TICK_OFFSET UNITYSDK_OFFSET(0x1FE45E60)

inline static constexpr unsigned int BEFIOAMDDJC_MEOPPKKDAKE_TypeDefinitionIndex = 45766;

	class BEFIOAMDDJC_MEOPPKKDAKE : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFIOAMDDJC_MEOPPKKDAKE_CTOR_OFFSET))(this);
		}

		::System::Void Enter(::BEFIOAMDDJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BEFIOAMDDJC*))((::PBYTE)hIl2Cpp + BEFIOAMDDJC_MEOPPKKDAKE_ENTER_OFFSET))(this, a1);
		}

		::System::Void Tick(::BEFIOAMDDJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BEFIOAMDDJC*))((::PBYTE)hIl2Cpp + BEFIOAMDDJC_MEOPPKKDAKE_TICK_OFFSET))(this, a1);
		}

		::System::Void Exit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFIOAMDDJC_MEOPPKKDAKE_EXIT_OFFSET))(this);
		}

	};
