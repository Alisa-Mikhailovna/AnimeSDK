#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDACJIEPOFF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Unit.h"
class HOPKLLONKGK;
class LBFHCFPEDFC;

#define GNMLCPANBFE___C__DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x175C11B0)
#define GNMLCPANBFE___C__DISPLAYCLASS4_0___OBSERVECURRENTSTAR_B__1_OFFSET UNITYSDK_OFFSET(0x175C1A70)

inline static constexpr unsigned int GNMLCPANBFE___c__DisplayClass4_0_TypeDefinitionIndex = 87827;

	class GNMLCPANBFE___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::HOPKLLONKGK* fieldInfo; // 0x10
		::GDACJIEPOFF target; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNMLCPANBFE___C__DISPLAYCLASS4_0_CTOR_OFFSET))(this);
		}

		::LBFHCFPEDFC* __ObserveCurrentStar_b__1(::R3::Unit a1)
		{
			return ((::LBFHCFPEDFC*(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + GNMLCPANBFE___C__DISPLAYCLASS4_0___OBSERVECURRENTSTAR_B__1_OFFSET))(this, a1);
		}

	};
