#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KANKEPCJION.h"
namespace System { class Action; }

#define DNLBGJNPCON_CTOR_OFFSET UNITYSDK_OFFSET(0x13E857D0)
#define DNLBGJNPCON_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0x13E85710)
#define DNLBGJNPCON_ODGLEFLLDPI_OFFSET UNITYSDK_OFFSET(0x13E85660)

inline static constexpr unsigned int DNLBGJNPCON_TypeDefinitionIndex = 75212;

	class DNLBGJNPCON : public ::KANKEPCJION
	{
	public:
		::System::Action* DIGBPHADHJD; // 0x160
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLBGJNPCON_CTOR_OFFSET))(this);
		}

		::System::Boolean ODGLEFLLDPI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLBGJNPCON_ODGLEFLLDPI_OFFSET))(this);
		}

		::System::Void NJBDJBHEBAN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DNLBGJNPCON_NJBDJBHEBAN_OFFSET))(this, a1);
		}

	};
