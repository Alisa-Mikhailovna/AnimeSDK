#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CEPONMEPANA_CTOR_OFFSET UNITYSDK_OFFSET(0xDD66190)
#define CEPONMEPANA_DPNKCEEKDNG_OFFSET UNITYSDK_OFFSET(0xDD66010)
#define CEPONMEPANA_IDPNJBFEGLK_OFFSET UNITYSDK_OFFSET(0xDD66060)
#define CEPONMEPANA_JMIAMKHPFJC_OFFSET UNITYSDK_OFFSET(0xDD660B0)

inline static constexpr unsigned int CEPONMEPANA_TypeDefinitionIndex = 78217;

	class CEPONMEPANA : public ::System::Object
	{
	public:
		// static const ::System::String* COPMEJBBAAF; // 0x0
		// static const ::System::String* MJLNKLLINOD; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEPONMEPANA_CTOR_OFFSET))(this);
		}

		::System::UInt32 DPNKCEEKDNG()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEPONMEPANA_DPNKCEEKDNG_OFFSET))(this);
		}

		::System::UInt32 IDPNJBFEGLK()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEPONMEPANA_IDPNJBFEGLK_OFFSET))(this);
		}

		::System::UInt32 JMIAMKHPFJC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEPONMEPANA_JMIAMKHPFJC_OFFSET))(this);
		}

	};
