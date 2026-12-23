#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MODNDLELMFB.h"
#include "unitysdk/Sofa/Core/ReactiveBinding/ReactiveBindingPendingQueueKind.h"
#include "unitysdk/System/Object.h"
class AECKNEMFNKO;

#define PMINGAJBIDL_AJNBBPJAGLG_OFFSET UNITYSDK_OFFSET(0x20E39BD0)
#define PMINGAJBIDL_BEDDEBEGOAJ_OFFSET UNITYSDK_OFFSET(0x20E39380)
#define PMINGAJBIDL_BLEHEMGLCMC_OFFSET UNITYSDK_OFFSET(0x20E3A300)
#define PMINGAJBIDL_CBBHIMMKFOI_OFFSET UNITYSDK_OFFSET(0x20E389A0)
#define PMINGAJBIDL_CTOR_OFFSET UNITYSDK_OFFSET(0x20E38340)
#define PMINGAJBIDL_EOIEDBKPMKD_OFFSET UNITYSDK_OFFSET(0x20E393E0)
#define PMINGAJBIDL_ILDACKJGDMC_OFFSET UNITYSDK_OFFSET(0x20E38350)
#define PMINGAJBIDL_KCMLINKKMFN_OFFSET UNITYSDK_OFFSET(0x20E38C40)
#define PMINGAJBIDL_PHGMPFPGPCG_OFFSET UNITYSDK_OFFSET(0x20E39B50)

inline static constexpr unsigned int PMINGAJBIDL_TypeDefinitionIndex = 46144;

	class PMINGAJBIDL : public ::System::Object
	{
	public:
		::AECKNEMFNKO* FOBODLJLBFM; // 0x10
		::System::Int32 OKMLAHBAFPI; // 0x18
		::System::UInt32 EJOIJDEDFKD; // 0x1C
		::MODNDLELMFB PPOIJHJIMLL; // 0x20
		::System::Void _ctor(::MODNDLELMFB a1)
		{
			return ((::System::Void(*)(::PVOID, ::MODNDLELMFB))((::PBYTE)hIl2Cpp + PMINGAJBIDL_CTOR_OFFSET))(this, a1);
		}

		::System::Void ILDACKJGDMC(::AECKNEMFNKO* a1, ::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind a2)
		{
			return ((::System::Void(*)(::PVOID, ::AECKNEMFNKO*, ::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind))((::PBYTE)hIl2Cpp + PMINGAJBIDL_ILDACKJGDMC_OFFSET))(this, a1, a2);
		}

		::System::Void CBBHIMMKFOI(::AECKNEMFNKO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AECKNEMFNKO*))((::PBYTE)hIl2Cpp + PMINGAJBIDL_CBBHIMMKFOI_OFFSET))(this, a1);
		}

		::System::Void KCMLINKKMFN(::AECKNEMFNKO* a1, ::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind a2)
		{
			return ((::System::Void(*)(::PVOID, ::AECKNEMFNKO*, ::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind))((::PBYTE)hIl2Cpp + PMINGAJBIDL_KCMLINKKMFN_OFFSET))(this, a1, a2);
		}

		::AECKNEMFNKO* BEDDEBEGOAJ(::System::UInt32 a1)
		{
			return ((::AECKNEMFNKO*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PMINGAJBIDL_BEDDEBEGOAJ_OFFSET))(this, a1);
		}

		::AECKNEMFNKO* PHGMPFPGPCG(::System::UInt32 a1, ::AECKNEMFNKO* a2)
		{
			return ((::AECKNEMFNKO*(*)(::PVOID, ::System::UInt32, ::AECKNEMFNKO*))((::PBYTE)hIl2Cpp + PMINGAJBIDL_PHGMPFPGPCG_OFFSET))(this, a1, a2);
		}

		::System::Boolean AJNBBPJAGLG(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PMINGAJBIDL_AJNBBPJAGLG_OFFSET))(this, a1);
		}

		::AECKNEMFNKO* EOIEDBKPMKD(::System::UInt32 a1, ::System::Boolean a2, ::AECKNEMFNKO* a3)
		{
			return ((::AECKNEMFNKO*(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::AECKNEMFNKO*))((::PBYTE)hIl2Cpp + PMINGAJBIDL_EOIEDBKPMKD_OFFSET))(this, a1, a2, a3);
		}

		::System::Void BLEHEMGLCMC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMINGAJBIDL_BLEHEMGLCMC_OFFSET))(this);
		}

	};
