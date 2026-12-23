#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/SmartObjectPlayMode.h"
#include "unitysdk/RPG/GameCore/SmartObjectState.h"
#include "unitysdk/System/Object.h"
class CJAMHAJOJEA;
class MIIMLLDIGNL;
namespace RPG::GameCore { class LevelSmartObjectSlotInfo; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PHDHBNBJPJF_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xD37CA70)
#define PHDHBNBJPJF_CDFLBJGENDB_OFFSET UNITYSDK_OFFSET(0xD37C610)
#define PHDHBNBJPJF_CKDLDILEIEO_OFFSET UNITYSDK_OFFSET(0xD37C660)
#define PHDHBNBJPJF_CTOR_OFFSET UNITYSDK_OFFSET(0xD37C290)
#define PHDHBNBJPJF_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xD37C760)
#define PHDHBNBJPJF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD37C430)
#define PHDHBNBJPJF_DNPIDGKLHOB_OFFSET UNITYSDK_OFFSET(0xD37C6B0)
#define PHDHBNBJPJF_FBOEAEFBAPG_OFFSET UNITYSDK_OFFSET(0xD37CA90)
#define PHDHBNBJPJF_HEHJAJFJJMP_OFFSET UNITYSDK_OFFSET(0xD37CA80)
#define PHDHBNBJPJF_JCFBHIFFDGM_OFFSET UNITYSDK_OFFSET(0xD37C5C0)
#define PHDHBNBJPJF_KPHNKKLOFLL_OFFSET UNITYSDK_OFFSET(0xD37C9A0)
#define PHDHBNBJPJF_LDCGNGDPGAM_OFFSET UNITYSDK_OFFSET(0xD37C710)
#define PHDHBNBJPJF_LJELPFAKDFM_OFFSET UNITYSDK_OFFSET(0xD37C800)
#define PHDHBNBJPJF_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xD37C7B0)
#define PHDHBNBJPJF_NAGFOIPFOPG_OFFSET UNITYSDK_OFFSET(0xD37CA30)

inline static constexpr unsigned int PHDHBNBJPJF_TypeDefinitionIndex = 54333;

	class PHDHBNBJPJF : public ::System::Object
	{
	public:
		::CJAMHAJOJEA* MGOIAFLFOFO; // 0x10
		::System::Collections::Generic::List_1<::MIIMLLDIGNL*>* EJJJMLPECEJ; // 0x18
		::RPG::GameCore::SmartObjectState DLNIGFGLPLJ; // 0x20
		::RPG::GameCore::SmartObjectPlayMode OECIFBNPCOE; // 0x24
		::System::Void _ctor(::RPG::GameCore::LevelSmartObjectSlotInfo* a1, ::CJAMHAJOJEA* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::LevelSmartObjectSlotInfo*, ::CJAMHAJOJEA*))((::PBYTE)hIl2Cpp + PHDHBNBJPJF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDHBNBJPJF_DISPOSE_OFFSET))(this);
		}

		::System::Boolean JCFBHIFFDGM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDHBNBJPJF_JCFBHIFFDGM_OFFSET))(this);
		}

		::System::Boolean CDFLBJGENDB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDHBNBJPJF_CDFLBJGENDB_OFFSET))(this);
		}

		::System::Boolean CKDLDILEIEO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDHBNBJPJF_CKDLDILEIEO_OFFSET))(this);
		}

		::System::Boolean DNPIDGKLHOB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDHBNBJPJF_DNPIDGKLHOB_OFFSET))(this);
		}

		::System::Void LDCGNGDPGAM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDHBNBJPJF_LDCGNGDPGAM_OFFSET))(this);
		}

		::System::Void DHFBDMHFNIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDHBNBJPJF_DHFBDMHFNIK_OFFSET))(this);
		}

		::System::Void MOKNCFJICIC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDHBNBJPJF_MOKNCFJICIC_OFFSET))(this);
		}

		::System::UInt32 LJELPFAKDFM(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PHDHBNBJPJF_LJELPFAKDFM_OFFSET))(this, a1);
		}

		::MIIMLLDIGNL* KPHNKKLOFLL(::System::UInt32 a1)
		{
			return ((::MIIMLLDIGNL*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PHDHBNBJPJF_KPHNKKLOFLL_OFFSET))(this, a1);
		}

		::System::UInt32 NAGFOIPFOPG()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDHBNBJPJF_NAGFOIPFOPG_OFFSET))(this);
		}

		::RPG::GameCore::SmartObjectState BGDKFHEBDFJ()
		{
			return ((::RPG::GameCore::SmartObjectState(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDHBNBJPJF_BGDKFHEBDFJ_OFFSET))(this);
		}

		::System::Void HEHJAJFJJMP(::RPG::GameCore::SmartObjectState a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SmartObjectState))((::PBYTE)hIl2Cpp + PHDHBNBJPJF_HEHJAJFJJMP_OFFSET))(this, a1);
		}

		::CJAMHAJOJEA* FBOEAEFBAPG()
		{
			return ((::CJAMHAJOJEA*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDHBNBJPJF_FBOEAEFBAPG_OFFSET))(this);
		}

	};
