#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKFPKFFNFLK.h"
#include "unitysdk/System/Object.h"
class APJDNLGCCMK;
class OMALHIKKDIJ;
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingModifierConfig; }

#define AFNKILGFDBB_BPNMABIFCAC_OFFSET UNITYSDK_OFFSET(0xDAB8140)
#define AFNKILGFDBB_CJLBNKCMDEL_OFFSET UNITYSDK_OFFSET(0xDAB8710)
#define AFNKILGFDBB_CTOR_OFFSET UNITYSDK_OFFSET(0xDAB7F30)
#define AFNKILGFDBB_DAENOGJCGFK_OFFSET UNITYSDK_OFFSET(0xDAB8B10)
#define AFNKILGFDBB_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xDAB8430)
#define AFNKILGFDBB_DIHAPIODGOJ_OFFSET UNITYSDK_OFFSET(0xDAB8080)
#define AFNKILGFDBB_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xDAB7E40)
#define AFNKILGFDBB_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xDAB7E60)
#define AFNKILGFDBB_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0xDAB7EF0)
#define AFNKILGFDBB_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xDAB7E50)
#define AFNKILGFDBB_GET_SHOULDEXECUTEREMOVALACTIONS_OFFSET UNITYSDK_OFFSET(0xDAB7F10)
#define AFNKILGFDBB_GET_STACKCOUNT_OFFSET UNITYSDK_OFFSET(0xDAB7ED0)
#define AFNKILGFDBB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xDAB8280)
#define AFNKILGFDBB_KGEHFCPMCNM_OFFSET UNITYSDK_OFFSET(0xDAB8500)
#define AFNKILGFDBB_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xDAB8A70)
#define AFNKILGFDBB_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xDAB8AD0)
#define AFNKILGFDBB_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xDAB8360)
#define AFNKILGFDBB_NENKKMABFEA_OFFSET UNITYSDK_OFFSET(0xDAB89F0)
#define AFNKILGFDBB_OKOEHCLLODD_OFFSET UNITYSDK_OFFSET(0xDAB8550)
#define AFNKILGFDBB_PCAPFFBHHGC_1_OFFSET UNITYSDK_OFFSET(0xDAB87F0)
#define AFNKILGFDBB_PCAPFFBHHGC_OFFSET UNITYSDK_OFFSET(0xDAB8760)
#define AFNKILGFDBB_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xDAB8A30)
#define AFNKILGFDBB_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xDAB7EA0)
#define AFNKILGFDBB_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0xDAB7F00)
#define AFNKILGFDBB_SET_SHOULDEXECUTEREMOVALACTIONS_OFFSET UNITYSDK_OFFSET(0xDAB7F20)
#define AFNKILGFDBB_SET_STACKCOUNT_OFFSET UNITYSDK_OFFSET(0xDAB7EE0)

inline static constexpr unsigned int AFNKILGFDBB_TypeDefinitionIndex = 82659;

	class AFNKILGFDBB : public ::System::Object
	{
	public:
		::OMALHIKKDIJ* KOIDLDFAKEP; // 0x10
		::APJDNLGCCMK* _Owner_k__BackingField; // 0x18
		::RPG::GameCore::BangbooVsChenlingModifierConfig* _Config_k__BackingField; // 0x20
		::HKFPKFFNFLK _Context_k__BackingField; // 0x28
		::System::Boolean _Enabled_k__BackingField; // 0x80
		::System::Boolean _ShouldExecuteRemovalActions_k__BackingField; // 0x81
		::System::Boolean FMNEEONAMNO; // 0x82
		::System::Byte _padding0[0x1];
		::System::UInt32 _StackCount_k__BackingField; // 0x84
		::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingModifierConfig* a1, ::OMALHIKKDIJ* a2, ::APJDNLGCCMK* a3, ::HKFPKFFNFLK a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingModifierConfig*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + AFNKILGFDBB_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::RPG::GameCore::BangbooVsChenlingModifierConfig* get_Config()
		{
			return ((::RPG::GameCore::BangbooVsChenlingModifierConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNKILGFDBB_GET_CONFIG_OFFSET))(this);
		}

		::APJDNLGCCMK* get_Owner()
		{
			return ((::APJDNLGCCMK*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNKILGFDBB_GET_OWNER_OFFSET))(this);
		}

		::HKFPKFFNFLK get_Context()
		{
			return ((::HKFPKFFNFLK(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNKILGFDBB_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::HKFPKFFNFLK a1)
		{
			return ((::System::Void(*)(::PVOID, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + AFNKILGFDBB_SET_CONTEXT_OFFSET))(this, a1);
		}

		::System::UInt32 get_StackCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNKILGFDBB_GET_STACKCOUNT_OFFSET))(this);
		}

		::System::Void set_StackCount(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AFNKILGFDBB_SET_STACKCOUNT_OFFSET))(this, a1);
		}

		::System::Boolean get_Enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNKILGFDBB_GET_ENABLED_OFFSET))(this);
		}

		::System::Void set_Enabled(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AFNKILGFDBB_SET_ENABLED_OFFSET))(this, a1);
		}

		::System::Boolean get_ShouldExecuteRemovalActions()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNKILGFDBB_GET_SHOULDEXECUTEREMOVALACTIONS_OFFSET))(this);
		}

		::System::Void set_ShouldExecuteRemovalActions(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AFNKILGFDBB_SET_SHOULDEXECUTEREMOVALACTIONS_OFFSET))(this, a1);
		}

		::System::Void DIHAPIODGOJ(::HKFPKFFNFLK a1)
		{
			return ((::System::Void(*)(::PVOID, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + AFNKILGFDBB_DIHAPIODGOJ_OFFSET))(this, a1);
		}

		::System::Void BPNMABIFCAC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNKILGFDBB_BPNMABIFCAC_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AFNKILGFDBB_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void MOKNCFJICIC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNKILGFDBB_MOKNCFJICIC_OFFSET))(this);
		}

		::System::Void DHFBDMHFNIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNKILGFDBB_DHFBDMHFNIK_OFFSET))(this);
		}

		::System::Void KGEHFCPMCNM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNKILGFDBB_KGEHFCPMCNM_OFFSET))(this);
		}

		::System::Void CJLBNKCMDEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNKILGFDBB_CJLBNKCMDEL_OFFSET))(this);
		}

		::System::Void OKOEHCLLODD(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AFNKILGFDBB_OKOEHCLLODD_OFFSET))(this, a1);
		}

		::System::Void PCAPFFBHHGC(::RPG::GameCore::BangbooVsChenlingActionConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingActionConfig*))((::PBYTE)hIl2Cpp + AFNKILGFDBB_PCAPFFBHHGC_OFFSET))(this, a1);
		}

		::System::Void PCAPFFBHHGC_1(::RPG::GameCore::BangbooVsChenlingActionConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingActionConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + AFNKILGFDBB_PCAPFFBHHGC_1_OFFSET))(this, a1, a2);
		}

		::System::Void NENKKMABFEA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNKILGFDBB_NENKKMABFEA_OFFSET))(this);
		}

		::System::Void PCNAKDOLCCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNKILGFDBB_PCNAKDOLCCD_OFFSET))(this);
		}

		::System::Void LKIFDCACLOK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AFNKILGFDBB_LKIFDCACLOK_OFFSET))(this, a1);
		}

		::System::Void MFCDKJIHDEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNKILGFDBB_MFCDKJIHDEH_OFFSET))(this);
		}

		::System::Void DAENOGJCGFK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNKILGFDBB_DAENOGJCGFK_OFFSET))(this);
		}

	};
