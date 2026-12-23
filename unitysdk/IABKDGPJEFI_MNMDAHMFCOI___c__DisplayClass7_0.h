#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IABKDGPJEFI_MNMDAHMFCOI;
namespace System::Diagnostics { class Stopwatch; }

#define IABKDGPJEFI_MNMDAHMFCOI___C__DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x178EB190)
#define IABKDGPJEFI_MNMDAHMFCOI___C__DISPLAYCLASS7_0___WAITREADY_B__0_OFFSET UNITYSDK_OFFSET(0x178EB1A0)

inline static constexpr unsigned int IABKDGPJEFI_MNMDAHMFCOI___c__DisplayClass7_0_TypeDefinitionIndex = 84852;

	class IABKDGPJEFI_MNMDAHMFCOI___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::IABKDGPJEFI_MNMDAHMFCOI* __4__this; // 0x10
		::System::Diagnostics::Stopwatch* stopwatch; // 0x18
		::System::Boolean hasReportedStall; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IABKDGPJEFI_MNMDAHMFCOI___C__DISPLAYCLASS7_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __WaitReady_b__0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IABKDGPJEFI_MNMDAHMFCOI___C__DISPLAYCLASS7_0___WAITREADY_B__0_OFFSET))(this);
		}

	};
