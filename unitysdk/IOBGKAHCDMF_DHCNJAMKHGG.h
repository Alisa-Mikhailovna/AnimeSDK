#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IOBGKAHCDMF;

#define IOBGKAHCDMF_DHCNJAMKHGG_CTOR_OFFSET UNITYSDK_OFFSET(0xBEB8270)
#define IOBGKAHCDMF_DHCNJAMKHGG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBEB99C0)

inline static constexpr unsigned int IOBGKAHCDMF_DHCNJAMKHGG_TypeDefinitionIndex = 63053;

	class IOBGKAHCDMF_DHCNJAMKHGG : public ::System::Object
	{
	public:
		::IOBGKAHCDMF* CFKHNPGEAJA; // 0x10
		::System::Void _ctor(::IOBGKAHCDMF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IOBGKAHCDMF*))((::PBYTE)hIl2Cpp + IOBGKAHCDMF_DHCNJAMKHGG_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOBGKAHCDMF_DHCNJAMKHGG_DISPOSE_OFFSET))(this);
		}

	};
