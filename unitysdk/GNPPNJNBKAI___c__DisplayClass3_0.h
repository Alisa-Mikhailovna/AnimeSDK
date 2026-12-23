#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EnviromentSystemV2Space/CancelFadingReason.h"
#include "unitysdk/System/Object.h"
class DLGOFLDEIOF;
class GNPPNJNBKAI;
class ODGPPIHLOFF;

#define GNPPNJNBKAI___C__DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x175C7FD0)
#define GNPPNJNBKAI___C__DISPLAYCLASS3_0___BEGINPROPERTYBLEND_B__0_OFFSET UNITYSDK_OFFSET(0x175C7FE0)
#define GNPPNJNBKAI___C__DISPLAYCLASS3_0___BEGINPROPERTYBLEND_B__1_OFFSET UNITYSDK_OFFSET(0x175C8B90)

inline static constexpr unsigned int GNPPNJNBKAI___c__DisplayClass3_0_TypeDefinitionIndex = 51389;

	class GNPPNJNBKAI___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::ODGPPIHLOFF* handle; // 0x10
		::DLGOFLDEIOF* lerpTask; // 0x18
		::GNPPNJNBKAI* __4__this; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPPNJNBKAI___C__DISPLAYCLASS3_0_CTOR_OFFSET))(this);
		}

		::System::Void __BeginPropertyBlend_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPPNJNBKAI___C__DISPLAYCLASS3_0___BEGINPROPERTYBLEND_B__0_OFFSET))(this);
		}

		::System::Void __BeginPropertyBlend_b__1(::EnviromentSystemV2Space::CancelFadingReason a1)
		{
			return ((::System::Void(*)(::PVOID, ::EnviromentSystemV2Space::CancelFadingReason))((::PBYTE)hIl2Cpp + GNPPNJNBKAI___C__DISPLAYCLASS3_0___BEGINPROPERTYBLEND_B__1_OFFSET))(this, a1);
		}

	};
