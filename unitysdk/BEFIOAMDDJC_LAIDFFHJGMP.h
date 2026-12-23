#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BEFIOAMDDJC;

#define BEFIOAMDDJC_LAIDFFHJGMP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE44540)
#define BEFIOAMDDJC_LAIDFFHJGMP_ENTER_OFFSET UNITYSDK_OFFSET(0x1FE45C40)
#define BEFIOAMDDJC_LAIDFFHJGMP_EXIT_OFFSET UNITYSDK_OFFSET(0x1FE45E40)
#define BEFIOAMDDJC_LAIDFFHJGMP_TICK_OFFSET UNITYSDK_OFFSET(0x1FE45C50)

inline static constexpr unsigned int BEFIOAMDDJC_LAIDFFHJGMP_TypeDefinitionIndex = 45768;

	class BEFIOAMDDJC_LAIDFFHJGMP : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFIOAMDDJC_LAIDFFHJGMP_CTOR_OFFSET))(this);
		}

		::System::Void Enter(::BEFIOAMDDJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BEFIOAMDDJC*))((::PBYTE)hIl2Cpp + BEFIOAMDDJC_LAIDFFHJGMP_ENTER_OFFSET))(this, a1);
		}

		::System::Void Tick(::BEFIOAMDDJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BEFIOAMDDJC*))((::PBYTE)hIl2Cpp + BEFIOAMDDJC_LAIDFFHJGMP_TICK_OFFSET))(this, a1);
		}

		::System::Void Exit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFIOAMDDJC_LAIDFFHJGMP_EXIT_OFFSET))(this);
		}

	};
