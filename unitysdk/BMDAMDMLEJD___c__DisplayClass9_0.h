#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
class BMDAMDMLEJD;

#define BMDAMDMLEJD___C__DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCAFA160)
#define BMDAMDMLEJD___C__DISPLAYCLASS9_0___TRYOPENRESULT_B__0_OFFSET UNITYSDK_OFFSET(0xCAFA3E0)

inline static constexpr unsigned int BMDAMDMLEJD___c__DisplayClass9_0_TypeDefinitionIndex = 86045;

	class BMDAMDMLEJD___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::BMDAMDMLEJD* __4__this; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDAMDMLEJD___C__DISPLAYCLASS9_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __TryOpenResult_b__0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDAMDMLEJD___C__DISPLAYCLASS9_0___TRYOPENRESULT_B__0_OFFSET))(this);
		}

	};
