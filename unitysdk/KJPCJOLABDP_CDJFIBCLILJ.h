#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
class KJPCJOLABDP;
class OEIKFPLBOMH;
class OOPJJKPGIGF;
namespace System { template <typename T1, typename T2> class Func_2; }

#define KJPCJOLABDP_CDJFIBCLILJ_ADDJFBGNJPO_OFFSET UNITYSDK_OFFSET(0xC3F2480)
#define KJPCJOLABDP_CDJFIBCLILJ_AEECIDKHJFC_OFFSET UNITYSDK_OFFSET(0xC3F2400)
#define KJPCJOLABDP_CDJFIBCLILJ_CNHNAJOKJFG_OFFSET UNITYSDK_OFFSET(0xC3F17B0)
#define KJPCJOLABDP_CDJFIBCLILJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC3F1570)
#define KJPCJOLABDP_CDJFIBCLILJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3F24F0)
#define KJPCJOLABDP_CDJFIBCLILJ_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC3F1710)

inline static constexpr unsigned int KJPCJOLABDP_CDJFIBCLILJ_TypeDefinitionIndex = 52126;

	class KJPCJOLABDP_CDJFIBCLILJ : public ::System::Object
	{
	public:
		::System::Func_2<::System::Int32, ::System::Boolean>* HBDECIIMCPL; // 0x10
		::OEIKFPLBOMH* JKCNFDEAMDJ; // 0x18
		::System::Threading::CancellationToken BNKMLLCPJKL; // 0x20
		::KJPCJOLABDP* FPAHLFBBNMK; // 0x28
		::System::Func_2<::System::Int32, ::FKEJHCJGFJL>* IBKIBCOCFBF; // 0x30
		::System::Boolean GFAMGLFOMGI; // 0x38
		::System::Byte _padding0[0x3];
		::System::Int32 FFNBLDFFMCN; // 0x3C
		::System::Int32 EGHFBKJNALD; // 0x40
		::System::Void _ctor(::KJPCJOLABDP* a1, ::FKEJHCJGFJL a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::KJPCJOLABDP*, ::FKEJHCJGFJL, ::System::Int32))((::PBYTE)hIl2Cpp + KJPCJOLABDP_CDJFIBCLILJ_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean CNHNAJOKJFG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPCJOLABDP_CDJFIBCLILJ_CNHNAJOKJFG_OFFSET))(this);
		}

		::System::Void NPAFMEBNFOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPCJOLABDP_CDJFIBCLILJ_NPAFMEBNFOB_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid AEECIDKHJFC()
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPCJOLABDP_CDJFIBCLILJ_AEECIDKHJFC_OFFSET))(this);
		}

		::OOPJJKPGIGF* ADDJFBGNJPO()
		{
			return ((::OOPJJKPGIGF*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPCJOLABDP_CDJFIBCLILJ_ADDJFBGNJPO_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPCJOLABDP_CDJFIBCLILJ_DISPOSE_OFFSET))(this);
		}

	};
