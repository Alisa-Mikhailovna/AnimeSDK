#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/ValueTuple_2.h"
class IIDIKGHIBCN;

#define IIDIKGHIBCN___C__DISPLAYCLASS62_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBDB29A0)
#define IIDIKGHIBCN___C__DISPLAYCLASS62_0___CREATECARD_B__0_OFFSET UNITYSDK_OFFSET(0xBDB8670)
#define IIDIKGHIBCN___C__DISPLAYCLASS62_0___CREATECARD_B__2_OFFSET UNITYSDK_OFFSET(0xBDB8690)

inline static constexpr unsigned int IIDIKGHIBCN___c__DisplayClass62_0_TypeDefinitionIndex = 88103;

	class IIDIKGHIBCN___c__DisplayClass62_0 : public ::System::Object
	{
	public:
		::IIDIKGHIBCN* __4__this; // 0x10
		::System::Boolean isCandidate; // 0x18
		::System::Byte _padding0[0x3];
		::System::UInt32 id; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN___C__DISPLAYCLASS62_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __CreateCard_b__0(::System::ValueTuple_2<::System::UInt32, ::System::Boolean> a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::System::UInt32, ::System::Boolean>))((::PBYTE)hIl2Cpp + IIDIKGHIBCN___C__DISPLAYCLASS62_0___CREATECARD_B__0_OFFSET))(this, a1);
		}

		::System::Boolean __CreateCard_b__2(::R3::Unit a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IIDIKGHIBCN___C__DISPLAYCLASS62_0___CREATECARD_B__2_OFFSET))(this, a1);
		}

	};
