#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BEFIOAMDDJC;

#define BEFIOAMDDJC_GMLJPOEIDHD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE445B0)
#define BEFIOAMDDJC_GMLJPOEIDHD_ENTER_OFFSET UNITYSDK_OFFSET(0x1FE457F0)
#define BEFIOAMDDJC_GMLJPOEIDHD_EXIT_OFFSET UNITYSDK_OFFSET(0x1FE45C30)
#define BEFIOAMDDJC_GMLJPOEIDHD_TICK_OFFSET UNITYSDK_OFFSET(0x1FE45830)

inline static constexpr unsigned int BEFIOAMDDJC_GMLJPOEIDHD_TypeDefinitionIndex = 45770;

	class BEFIOAMDDJC_GMLJPOEIDHD : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFIOAMDDJC_GMLJPOEIDHD_CTOR_OFFSET))(this);
		}

		::System::Void Enter(::BEFIOAMDDJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BEFIOAMDDJC*))((::PBYTE)hIl2Cpp + BEFIOAMDDJC_GMLJPOEIDHD_ENTER_OFFSET))(this, a1);
		}

		::System::Void Tick(::BEFIOAMDDJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BEFIOAMDDJC*))((::PBYTE)hIl2Cpp + BEFIOAMDDJC_GMLJPOEIDHD_TICK_OFFSET))(this, a1);
		}

		::System::Void Exit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFIOAMDDJC_GMLJPOEIDHD_EXIT_OFFSET))(this);
		}

	};
