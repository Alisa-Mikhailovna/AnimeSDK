#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AMKNOKFMPKG;
class LBMMLEBACJL;
class LCGCPCJANGK;
class MIAELNEJDNJ;
namespace R3 { template <typename T> class Observable_1; }

#define GNMLCPANBFE___C__DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x175C0AE0)
#define GNMLCPANBFE___C__DISPLAYCLASS2_0__OBSERVEDETAILFORMULA_B__0_OFFSET UNITYSDK_OFFSET(0x175C1A50)

inline static constexpr unsigned int GNMLCPANBFE___c__DisplayClass2_0_TypeDefinitionIndex = 87826;

	class GNMLCPANBFE___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::LCGCPCJANGK* bangbooService; // 0x10
		::AMKNOKFMPKG* levelService; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNMLCPANBFE___C__DISPLAYCLASS2_0_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::LBMMLEBACJL*>* _ObserveDetailFormula_b__0(::MIAELNEJDNJ* a1)
		{
			return ((::R3::Observable_1<::LBMMLEBACJL*>*(*)(::PVOID, ::MIAELNEJDNJ*))((::PBYTE)hIl2Cpp + GNMLCPANBFE___C__DISPLAYCLASS2_0__OBSERVEDETAILFORMULA_B__0_OFFSET))(this, a1);
		}

	};
