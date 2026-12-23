#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/RuntimeTypeHandle.h"
class AMJAEAGBDJM;
class CDMAOFKFDEE;
class DFNELKNNPGI;
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CJBGNHDPAOP_BAKLJPFAJMC_OFFSET UNITYSDK_OFFSET(0xE566EA0)
#define CJBGNHDPAOP_CTOR_1_OFFSET UNITYSDK_OFFSET(0xE566650)
#define CJBGNHDPAOP_CTOR_OFFSET UNITYSDK_OFFSET(0xE566530)
#define CJBGNHDPAOP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE567140)
#define CJBGNHDPAOP_DOBDJJLJKJG_OFFSET UNITYSDK_OFFSET(0xE5666C0)
#define CJBGNHDPAOP_EBHANJKBEDN_OFFSET UNITYSDK_OFFSET(0xE567280)
#define CJBGNHDPAOP_FJBPHAANNKN_OFFSET UNITYSDK_OFFSET(0xE566D90)
#define CJBGNHDPAOP_IOPJLEIOKMF_OFFSET UNITYSDK_OFFSET(0xE5673C0)
#define CJBGNHDPAOP_JBELJLDJLEC_OFFSET UNITYSDK_OFFSET(0xE567060)
#define CJBGNHDPAOP_JKLJPAPHFJF_OFFSET UNITYSDK_OFFSET(0xE566F40)
#define CJBGNHDPAOP_KOEDNJKBGCM_OFFSET UNITYSDK_OFFSET(0xE567340)
#define CJBGNHDPAOP_LCDCPFKMEEP_OFFSET UNITYSDK_OFFSET(0xE5670A0)
#define CJBGNHDPAOP_LPIODNAIAGG_OFFSET UNITYSDK_OFFSET(0xE566CF0)
#define CJBGNHDPAOP_PMOHALPHEEA_OFFSET UNITYSDK_OFFSET(0xE5671E0)

inline static constexpr unsigned int CJBGNHDPAOP_TypeDefinitionIndex = 80864;

	class CJBGNHDPAOP : public ::System::Object
	{
	public:
		::System::Func_3<::CDMAOFKFDEE*, ::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* JGCHBGNJDFB; // 0x10
		::System::Collections::Generic::List_1<::AMJAEAGBDJM*>* GKOPNAOCEPK; // 0x18
		::Il2CppArray<::AMJAEAGBDJM*>* NOKJFPPOHKM; // 0x20
		::System::Int32 DABJLGDNGMK; // 0x28
		::System::Int32 AGKDBBPAJMM; // 0x2C
		::System::Int32 BLAAHNNIHKK; // 0x30
		::System::Boolean PPIGLCIEIIM; // 0x34
		::System::Byte _padding0[0x3];
		::System::Int32 AHNBIKAIKGB; // 0x38
		// static const ::System::Object FHDGPKFHBAJ; // 0x0
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CJBGNHDPAOP_CTOR_OFFSET))(this, a1);
		}

		::System::Void _ctor_1(::System::Func_3<::CDMAOFKFDEE*, ::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_3<::CDMAOFKFDEE*, ::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>*, ::System::Int32))((::PBYTE)hIl2Cpp + CJBGNHDPAOP_CTOR_1_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask DOBDJJLJKJG(::DFNELKNNPGI* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::DFNELKNNPGI*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + CJBGNHDPAOP_DOBDJJLJKJG_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask JKLJPAPHFJF(::Cysharp::Threading::Tasks::UniTask a1, ::DFNELKNNPGI* a2, ::System::RuntimeTypeHandle a3, ::System::Threading::CancellationToken a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::Cysharp::Threading::Tasks::UniTask, ::DFNELKNNPGI*, ::System::RuntimeTypeHandle, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + CJBGNHDPAOP_JKLJPAPHFJF_OFFSET))(this, a1, a2, a3, a4);
		}

		::Il2CppArray<::AMJAEAGBDJM*>* LCDCPFKMEEP()
		{
			return ((::Il2CppArray<::AMJAEAGBDJM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBGNHDPAOP_LCDCPFKMEEP_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBGNHDPAOP_DISPOSE_OFFSET))(this);
		}

		::System::Void PMOHALPHEEA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBGNHDPAOP_PMOHALPHEEA_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BAKLJPFAJMC(::CDMAOFKFDEE* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::CDMAOFKFDEE*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + CJBGNHDPAOP_BAKLJPFAJMC_OFFSET))(this, a1, a2);
		}

		static ::Cysharp::Threading::Tasks::UniTask EBHANJKBEDN(::AMJAEAGBDJM* a1, ::DFNELKNNPGI* a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::AMJAEAGBDJM*, ::DFNELKNNPGI*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + CJBGNHDPAOP_EBHANJKBEDN_OFFSET))(a1, a2, a3);
		}

		static ::Cysharp::Threading::Tasks::UniTask KOEDNJKBGCM(::CDMAOFKFDEE* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::CDMAOFKFDEE*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + CJBGNHDPAOP_KOEDNJKBGCM_OFFSET))(a1, a2);
		}

		::System::Void FJBPHAANNKN(::System::RuntimeTypeHandle a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::RuntimeTypeHandle))((::PBYTE)hIl2Cpp + CJBGNHDPAOP_FJBPHAANNKN_OFFSET))(this, a1);
		}

		::System::Void JBELJLDJLEC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBGNHDPAOP_JBELJLDJLEC_OFFSET))(this);
		}

		::System::Void LPIODNAIAGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBGNHDPAOP_LPIODNAIAGG_OFFSET))(this);
		}

		static ::System::Void IOPJLEIOKMF(::System::RuntimeTypeHandle a1)
		{
			return ((::System::Void(*)(::System::RuntimeTypeHandle))((::PBYTE)hIl2Cpp + CJBGNHDPAOP_IOPJLEIOKMF_OFFSET))(a1);
		}

	};
