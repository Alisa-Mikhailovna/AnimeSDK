#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LBMMLEBACJL;

#define GNMLCPANBFE___C__DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x175C1370)
#define GNMLCPANBFE___C__DISPLAYCLASS5_0___OBSERVEFORMULA_B__0_OFFSET UNITYSDK_OFFSET(0x175C1AE0)

inline static constexpr unsigned int GNMLCPANBFE___c__DisplayClass5_0_TypeDefinitionIndex = 87828;

	class GNMLCPANBFE___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::LBMMLEBACJL* candidate; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNMLCPANBFE___C__DISPLAYCLASS5_0_CTOR_OFFSET))(this);
		}

		::LBMMLEBACJL* __ObserveFormula_b__0(::System::Boolean a1)
		{
			return ((::LBMMLEBACJL*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GNMLCPANBFE___C__DISPLAYCLASS5_0___OBSERVEFORMULA_B__0_OFFSET))(this, a1);
		}

	};
