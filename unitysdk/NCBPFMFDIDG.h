#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCNODPOFADM.h"
class FCOEMCEDLNL;
class HCNODPOFADM;
class NCBPFMFDIDG;

#define NCBPFMFDIDG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F29B640)
#define NCBPFMFDIDG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F29B650)
#define NCBPFMFDIDG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F29B610)

inline static constexpr unsigned int NCBPFMFDIDG_TypeDefinitionIndex = 16726;

	class NCBPFMFDIDG : public ::HCNODPOFADM
	{
	public:
		::HCNODPOFADM* EIMIIHEDKFM; // 0x10
		::HCNODPOFADM* DDAGDNNDCDI; // 0x18
		::HCNODPOFADM* BPILMGNPBFN; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCBPFMFDIDG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NCBPFMFDIDG* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::NCBPFMFDIDG*))((::PBYTE)hIl2Cpp + NCBPFMFDIDG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NCBPFMFDIDG* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::NCBPFMFDIDG*))((::PBYTE)hIl2Cpp + NCBPFMFDIDG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
