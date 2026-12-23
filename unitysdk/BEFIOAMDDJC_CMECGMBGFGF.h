#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BEFIOAMDDJC;

#define BEFIOAMDDJC_CMECGMBGFGF_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE44690)
#define BEFIOAMDDJC_CMECGMBGFGF_ENTER_OFFSET UNITYSDK_OFFSET(0x1FE45750)
#define BEFIOAMDDJC_CMECGMBGFGF_EXIT_OFFSET UNITYSDK_OFFSET(0x1FE45780)
#define BEFIOAMDDJC_CMECGMBGFGF_TICK_OFFSET UNITYSDK_OFFSET(0x1FE45760)

inline static constexpr unsigned int BEFIOAMDDJC_CMECGMBGFGF_TypeDefinitionIndex = 45767;

	class BEFIOAMDDJC_CMECGMBGFGF : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFIOAMDDJC_CMECGMBGFGF_CTOR_OFFSET))(this);
		}

		::System::Void Enter(::BEFIOAMDDJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BEFIOAMDDJC*))((::PBYTE)hIl2Cpp + BEFIOAMDDJC_CMECGMBGFGF_ENTER_OFFSET))(this, a1);
		}

		::System::Void Tick(::BEFIOAMDDJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BEFIOAMDDJC*))((::PBYTE)hIl2Cpp + BEFIOAMDDJC_CMECGMBGFGF_TICK_OFFSET))(this, a1);
		}

		::System::Void Exit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFIOAMDDJC_CMECGMBGFGF_EXIT_OFFSET))(this);
		}

	};
