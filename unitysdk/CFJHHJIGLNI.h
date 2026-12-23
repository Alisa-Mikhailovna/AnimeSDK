#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMGOELLIPFJ.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutinePhase.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutineScope.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutineTerminationReason.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CFJHHJIGLNI_HDIBLNMFHDE.h"
#include "unitysdk/LMINKLCAGBL.h"
#include "unitysdk/MCICIPNJICI.h"
class CFJHHJIGLNI_HFNJFIOKOIK;
class CFJHHJIGLNI_LDGPICOKPCD;
class NAJJJACIAHJ;
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define CFJHHJIGLNI_AECLHDHJHLB_OFFSET UNITYSDK_OFFSET(0xDFECCB0)
#define CFJHHJIGLNI_AIDKBNBGDIO_OFFSET UNITYSDK_OFFSET(0xDFE9E80)
#define CFJHHJIGLNI_APGLOGICDOA_OFFSET UNITYSDK_OFFSET(0xDFEB550)
#define CFJHHJIGLNI_BCJBNKDAMGD_OFFSET UNITYSDK_OFFSET(0xDFED050)
#define CFJHHJIGLNI_BMIIOOJJHMK_OFFSET UNITYSDK_OFFSET(0xDFEAE90)
#define CFJHHJIGLNI_CJIJCHPKBAH_OFFSET UNITYSDK_OFFSET(0xDFEBCF0)
#define CFJHHJIGLNI_CMMMCNDFOBE_OFFSET UNITYSDK_OFFSET(0xDFEABE0)
#define CFJHHJIGLNI_CTOR_OFFSET UNITYSDK_OFFSET(0xDFE98C0)
#define CFJHHJIGLNI_DEHCLJMCHHO_OFFSET UNITYSDK_OFFSET(0xDFED130)
#define CFJHHJIGLNI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDFED0C0)
#define CFJHHJIGLNI_DOIGNMKIFHM_OFFSET UNITYSDK_OFFSET(0xDFEBFF0)
#define CFJHHJIGLNI_DONMFIKPHOO_OFFSET UNITYSDK_OFFSET(0xDFEA030)
#define CFJHHJIGLNI_EBALJGGKPKM_OFFSET UNITYSDK_OFFSET(0xDFEB9A0)
#define CFJHHJIGLNI_EBNFPKJKAKL_OFFSET UNITYSDK_OFFSET(0xDFECD20)
#define CFJHHJIGLNI_ECKAMMNACII_OFFSET UNITYSDK_OFFSET(0xDFEA2C0)
#define CFJHHJIGLNI_EGCDPKEOBPH_OFFSET UNITYSDK_OFFSET(0xDFEC9A0)
#define CFJHHJIGLNI_EKDFFJALONL_OFFSET UNITYSDK_OFFSET(0xDFEAEE0)
#define CFJHHJIGLNI_ENOFCAHBCOI_OFFSET UNITYSDK_OFFSET(0xDFEC930)
#define CFJHHJIGLNI_EOGJLEMDKJM_OFFSET UNITYSDK_OFFSET(0xDFED6F0)
#define CFJHHJIGLNI_FCJCAIDAKOH_1_OFFSET UNITYSDK_OFFSET(0xDFEADF0)
#define CFJHHJIGLNI_FCJCAIDAKOH_OFFSET UNITYSDK_OFFSET(0xDFEAD60)
#define CFJHHJIGLNI_FNMDMCAOHCJ_OFFSET UNITYSDK_OFFSET(0xDFE9EF0)
#define CFJHHJIGLNI_GGKDCDBOGAN_OFFSET UNITYSDK_OFFSET(0xDFEBE90)
#define CFJHHJIGLNI_HNMLKIPMBNC_OFFSET UNITYSDK_OFFSET(0xDFEA990)
#define CFJHHJIGLNI_IHPEHLBBDMC_OFFSET UNITYSDK_OFFSET(0xDFEB2B0)
#define CFJHHJIGLNI_IKAKJGOAIGB_OFFSET UNITYSDK_OFFSET(0xDFEC450)
#define CFJHHJIGLNI_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0xDFEA750)
#define CFJHHJIGLNI_KCLJFINFEFJ_OFFSET UNITYSDK_OFFSET(0xDFEC350)
#define CFJHHJIGLNI_LPBDDKGLDFG_OFFSET UNITYSDK_OFFSET(0xDFEA8A0)
#define CFJHHJIGLNI_MDIIMFKILFD_OFFSET UNITYSDK_OFFSET(0xDFEB5B0)
#define CFJHHJIGLNI_MHHBHKCDDOG_OFFSET UNITYSDK_OFFSET(0xDFEC2A0)
#define CFJHHJIGLNI_MLODLGLLICB_OFFSET UNITYSDK_OFFSET(0xDFEB0F0)
#define CFJHHJIGLNI_MMFKBGGCOHE_OFFSET UNITYSDK_OFFSET(0xDFEA3F0)
#define CFJHHJIGLNI_MNBAGHPEFBC_OFFSET UNITYSDK_OFFSET(0xDFEAC30)
#define CFJHHJIGLNI_NEGHDMHGBAG_OFFSET UNITYSDK_OFFSET(0xDFEB6D0)
#define CFJHHJIGLNI_NGCIGBDGIBG_OFFSET UNITYSDK_OFFSET(0xDFEB610)
#define CFJHHJIGLNI_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xDFE9CB0)
#define CFJHHJIGLNI_OFCJGPFJNAF_OFFSET UNITYSDK_OFFSET(0xDFED7C0)
#define CFJHHJIGLNI_PANALEECLLB_OFFSET UNITYSDK_OFFSET(0xDFEB320)

inline static constexpr unsigned int CFJHHJIGLNI_TypeDefinitionIndex = 82687;

	class CFJHHJIGLNI : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* EGGIJCJOLDF; // 0x10
		::System::Collections::Generic::Stack_1<::System::Int32>* PALPOLEBLJG; // 0x18
		::System::Collections::Generic::Queue_1<::System::Int32>* CFOCANIKEIA; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* BIDMKKHOKEH; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* MEEPDDMNLCH; // 0x30
		::System::Comparison_1<::System::Object*>* IPKPHPBMDOB; // 0x38
		::System::UInt64 DEHJHJEGJJB; // 0x40
		::System::UInt64 MKJMCGDGLBK; // 0x48
		::RPG::GameCore::FixPoint ELKOOPLBPAC; // 0x50
		::System::UInt64 NEEIBPMMDEL; // 0x58
		::RPG::GameCore::FixPoint OGGCIPAHLCE; // 0x60
		::RPG::GameCore::FixPoint CGDHGNLKNML; // 0x68
		::System::Boolean PPIGLCIEIIM; // 0x70
		::System::Boolean CGBIENNMDFM; // 0x71
		::System::Boolean KEOMGDALELP; // 0x72
		::System::Boolean JKMPKIMEGGB; // 0x73
		::System::Boolean MDKEAMCKGKE; // 0x74
		::System::Byte _padding0[0x3];
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase HHCIFLIHBPK; // 0x78
		::System::Byte _padding1[0x4];
		::System::Int64 ACLPEIKKBEB; // 0x80
		::FMGOELLIPFJ NCJPCPOBONB; // 0x88
		::System::UInt64 BBMDFIOAAMB; // 0x90
		// static const ::System::Object DBBCOPIONHD; // 0x0
		// static const ::System::Object OFEJDJPHPFB; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_CTOR_OFFSET))(this);
		}

		::FMGOELLIPFJ NPAFMEBNFOB(::NAJJJACIAHJ* a1, ::MCICIPNJICI a2)
		{
			return ((::FMGOELLIPFJ(*)(::PVOID, ::NAJJJACIAHJ*, ::MCICIPNJICI))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_NPAFMEBNFOB_OFFSET))(this, a1, a2);
		}

		::System::Boolean AIDKBNBGDIO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineScope a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineScope))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_AIDKBNBGDIO_OFFSET))(this, a1);
		}

		::System::Int32 FNMDMCAOHCJ(::NAJJJACIAHJ* a1, ::MCICIPNJICI a2)
		{
			return ((::System::Int32(*)(::PVOID, ::NAJJJACIAHJ*, ::MCICIPNJICI))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_FNMDMCAOHCJ_OFFSET))(this, a1, a2);
		}

		::System::Void DONMFIKPHOO(::System::Int32 a1, ::CFJHHJIGLNI_HFNJFIOKOIK* a2, ::MCICIPNJICI a3, ::CFJHHJIGLNI_LDGPICOKPCD* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::CFJHHJIGLNI_HFNJFIOKOIK*, ::MCICIPNJICI, ::CFJHHJIGLNI_LDGPICOKPCD*))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_DONMFIKPHOO_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean KAOLPGACCID(::FMGOELLIPFJ a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::FMGOELLIPFJ, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_KAOLPGACCID_OFFSET))(this, a1, a2);
		}

		::FMGOELLIPFJ CMMMCNDFOBE()
		{
			return ((::FMGOELLIPFJ(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_CMMMCNDFOBE_OFFSET))(this);
		}

		::System::Void MNBAGHPEFBC(::FMGOELLIPFJ a1)
		{
			return ((::System::Void(*)(::PVOID, ::FMGOELLIPFJ))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_MNBAGHPEFBC_OFFSET))(this, a1);
		}

		::System::Boolean FCJCAIDAKOH(::FMGOELLIPFJ a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FMGOELLIPFJ))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_FCJCAIDAKOH_OFFSET))(this, a1);
		}

		::System::Boolean FCJCAIDAKOH_1(::FMGOELLIPFJ a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::FMGOELLIPFJ, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_FCJCAIDAKOH_1_OFFSET))(this, a1, a2);
		}

		::System::Void BMIIOOJJHMK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_BMIIOOJJHMK_OFFSET))(this);
		}

		::System::Void EKDFFJALONL(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::System::UInt64 a4, ::System::Boolean a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_EKDFFJALONL_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void MDIIMFKILFD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_MDIIMFKILFD_OFFSET))(this);
		}

		::System::Void NGCIGBDGIBG(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::System::UInt64 a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_NGCIGBDGIBG_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean MLODLGLLICB(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::System::UInt64 a3, ::System::Boolean a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_MLODLGLLICB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void IHPEHLBBDMC(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase a1, ::RPG::GameCore::FixPoint a2, ::System::UInt64 a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase, ::RPG::GameCore::FixPoint, ::System::UInt64))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_IHPEHLBBDMC_OFFSET))(this, a1, a2, a3);
		}

		::System::Void PANALEECLLB(::CFJHHJIGLNI_LDGPICOKPCD* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, ::System::UInt64 a5)
		{
			return ((::System::Void(*)(::PVOID, ::CFJHHJIGLNI_LDGPICOKPCD*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::UInt64))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_PANALEECLLB_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Boolean CJIJCHPKBAH(::CFJHHJIGLNI_LDGPICOKPCD* a1, ::System::Int32 a2, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase a3, ::System::UInt64 a4, ::System::Int32 a5, ::CFJHHJIGLNI_HFNJFIOKOIK* a6)
		{
			return ((::System::Boolean(*)(::PVOID, ::CFJHHJIGLNI_LDGPICOKPCD*, ::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase, ::System::UInt64, ::System::Int32, ::CFJHHJIGLNI_HFNJFIOKOIK*))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_CJIJCHPKBAH_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void DOIGNMKIFHM(::CFJHHJIGLNI_LDGPICOKPCD* a1, ::System::Int32 a2, ::CFJHHJIGLNI_HFNJFIOKOIK* a3, ::RPG::GameCore::FixPoint a4, ::RPG::GameCore::FixPoint a5, ::System::UInt64 a6)
		{
			return ((::System::Void(*)(::PVOID, ::CFJHHJIGLNI_LDGPICOKPCD*, ::System::Int32, ::CFJHHJIGLNI_HFNJFIOKOIK*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::UInt64))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_DOIGNMKIFHM_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void APGLOGICDOA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_APGLOGICDOA_OFFSET))(this);
		}

		::System::Void ENOFCAHBCOI(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_ENOFCAHBCOI_OFFSET))(this, a1);
		}

		::System::Void AECLHDHJHLB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_AECLHDHJHLB_OFFSET))(this);
		}

		::System::Void BCJBNKDAMGD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_BCJBNKDAMGD_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_DISPOSE_OFFSET))(this);
		}

		::System::Void EGCDPKEOBPH(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_EGCDPKEOBPH_OFFSET))(this, a1);
		}

		::System::Void EBNFPKJKAKL(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineScope a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineScope, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_EBNFPKJKAKL_OFFSET))(this, a1, a2);
		}

		::System::Void IKAKJGOAIGB(::CFJHHJIGLNI_LDGPICOKPCD* a1, ::System::Int32 a2, ::CFJHHJIGLNI_HFNJFIOKOIK* a3, ::LMINKLCAGBL a4, ::RPG::GameCore::FixPoint a5, ::System::UInt64 a6)
		{
			return ((::System::Void(*)(::PVOID, ::CFJHHJIGLNI_LDGPICOKPCD*, ::System::Int32, ::CFJHHJIGLNI_HFNJFIOKOIK*, ::LMINKLCAGBL, ::RPG::GameCore::FixPoint, ::System::UInt64))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_IKAKJGOAIGB_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void NEGHDMHGBAG(::CFJHHJIGLNI_LDGPICOKPCD* a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::System::Void(*)(::PVOID, ::CFJHHJIGLNI_LDGPICOKPCD*, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_NEGHDMHGBAG_OFFSET))(this, a1, a2);
		}

		::System::Void EBALJGGKPKM(::CFJHHJIGLNI_LDGPICOKPCD* a1, ::System::UInt64 a2)
		{
			return ((::System::Void(*)(::PVOID, ::CFJHHJIGLNI_LDGPICOKPCD*, ::System::UInt64))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_EBALJGGKPKM_OFFSET))(this, a1, a2);
		}

		::System::Int32 EOGJLEMDKJM(::CFJHHJIGLNI_HDIBLNMFHDE a1, ::CFJHHJIGLNI_HDIBLNMFHDE a2)
		{
			return ((::System::Int32(*)(::PVOID, ::CFJHHJIGLNI_HDIBLNMFHDE, ::CFJHHJIGLNI_HDIBLNMFHDE))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_EOGJLEMDKJM_OFFSET))(this, a1, a2);
		}

		::System::Void GGKDCDBOGAN(::CFJHHJIGLNI_LDGPICOKPCD* a1, ::System::Int32 a2, ::System::UInt64 a3)
		{
			return ((::System::Void(*)(::PVOID, ::CFJHHJIGLNI_LDGPICOKPCD*, ::System::Int32, ::System::UInt64))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_GGKDCDBOGAN_OFFSET))(this, a1, a2, a3);
		}

		::System::Void DEHCLJMCHHO(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_DEHCLJMCHHO_OFFSET))(this, a1);
		}

		::System::Void KCLJFINFEFJ(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_KCLJFINFEFJ_OFFSET))(this, a1);
		}

		::System::Void HNMLKIPMBNC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_HNMLKIPMBNC_OFFSET))(this);
		}

		::System::Void OFCJGPFJNAF(::System::Int32 a1, ::CFJHHJIGLNI_HFNJFIOKOIK* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::CFJHHJIGLNI_HFNJFIOKOIK*))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_OFCJGPFJNAF_OFFSET))(this, a1, a2);
		}

		::System::Boolean LPBDDKGLDFG(::FMGOELLIPFJ a1, ::System::Int32 a2, ::CFJHHJIGLNI_HFNJFIOKOIK* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::FMGOELLIPFJ, ::System::Int32, ::CFJHHJIGLNI_HFNJFIOKOIK*))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_LPBDDKGLDFG_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean MHHBHKCDDOG(::System::Int32 a1, ::CFJHHJIGLNI_HFNJFIOKOIK* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CFJHHJIGLNI_HFNJFIOKOIK*))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_MHHBHKCDDOG_OFFSET))(this, a1, a2);
		}

		::System::Int32 ECKAMMNACII()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_ECKAMMNACII_OFFSET))(this);
		}

		::System::UInt64 MMFKBGGCOHE()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJHHJIGLNI_MMFKBGGCOHE_OFFSET))(this);
		}

	};
