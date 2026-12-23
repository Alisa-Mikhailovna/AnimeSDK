#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"

#define IIDIKGHIBCN___C__DISPLAYCLASS69_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBDB4B50)
#define IIDIKGHIBCN___C__DISPLAYCLASS69_0___OBSERVECOMBINEHINTREQUEST_B__0_OFFSET UNITYSDK_OFFSET(0xBDB8750)

inline static constexpr unsigned int IIDIKGHIBCN___c__DisplayClass69_0_TypeDefinitionIndex = 88104;

	class IIDIKGHIBCN___c__DisplayClass69_0 : public ::System::Object
	{
	public:
		::System::UInt32 bangbooID; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN___C__DISPLAYCLASS69_0_CTOR_OFFSET))(this);
		}

		::System::UInt32 __ObserveCombineHintRequest_b__0(::System::ValueTuple_3<::System::UInt32, ::System::UInt32, ::System::UInt32> a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::ValueTuple_3<::System::UInt32, ::System::UInt32, ::System::UInt32>))((::PBYTE)hIl2Cpp + IIDIKGHIBCN___C__DISPLAYCLASS69_0___OBSERVECOMBINEHINTREQUEST_B__0_OFFSET))(this, a1);
		}

	};
