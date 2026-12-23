#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMGOELLIPFJ.h"
#include "unitysdk/HKFPKFFNFLK.h"
#include "unitysdk/NAJJJACIAHJ.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutineTerminationReason.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingLaneTraverseDirection.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/KOFLCFLLLJL.h"
#include "unitysdk/LMINKLCAGBL.h"
class AOPFJGOELGI;
class APFLEBPPFBN;
class LLAJMFHDHNK;
class OMALHIKKDIJ;
class PGOKFAEOAKF;
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }

#define OEKBMKKHMFN_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xCF06E40)
#define OEKBMKKHMFN_CTOR_OFFSET UNITYSDK_OFFSET(0xCF06D80)
#define OEKBMKKHMFN_EJCHHHFOINP_OFFSET UNITYSDK_OFFSET(0xCF07730)
#define OEKBMKKHMFN_EKDHPFKAJAO_OFFSET UNITYSDK_OFFSET(0xCF078C0)
#define OEKBMKKHMFN_FEFGPKHGBMK_OFFSET UNITYSDK_OFFSET(0xCF07650)
#define OEKBMKKHMFN_GJLAJJHNOFP_OFFSET UNITYSDK_OFFSET(0xCF07B70)
#define OEKBMKKHMFN_KLHLHFDKGNI_OFFSET UNITYSDK_OFFSET(0xCF079A0)
#define OEKBMKKHMFN_MMPGOFNINBP_OFFSET UNITYSDK_OFFSET(0xCF07580)

inline static constexpr unsigned int OEKBMKKHMFN_TypeDefinitionIndex = 82671;

	class OEKBMKKHMFN : public ::NAJJJACIAHJ
	{
	public:
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0x10
		::RPG::GameCore::BangbooVsChenlingActionConfig* ADNFNHKGLDI; // 0x18
		::PGOKFAEOAKF* BJCHCAIMLFE; // 0x20
		::RPG::GameCore::BangbooVsChenlingActionConfig* EAACGJBEFMM; // 0x28
		::APFLEBPPFBN* HINDODOFCLK; // 0x30
		::AOPFJGOELGI* OJAHLJGABMJ; // 0x38
		::HKFPKFFNFLK EEFMDEHLLFI; // 0x40
		::OMALHIKKDIJ* KOIDLDFAKEP; // 0x98
		::RPG::GameCore::BangbooVsChenlingActionConfig* AIEPEGLLCJA; // 0xA0
		::System::Single ANLFGBEGBON; // 0xA8
		::UnityEngine::Vector3 FKEAHLJNAMP; // 0xAC
		::FMGOELLIPFJ EBNGABDMHAB; // 0xB8
		::System::Int32 ACEGIAEGCKG; // 0xC0
		::System::Single CIFBKOOGENJ; // 0xC4
		::System::Boolean KPOHFPKOEDP; // 0xC8
		::System::Boolean IICAPHAEJKI; // 0xC9
		::System::Byte _padding0[0x6];
		::FMGOELLIPFJ EJBMGINNIIP; // 0xD0
		::UnityEngine::Vector3 MGBEIIHKKJK; // 0xD8
		::System::Int32 NPIOIMIPPGE; // 0xE4
		::System::Boolean HKOPHLNFBIO; // 0xE8
		::System::Boolean MGBDPBOCICN; // 0xE9
		::System::Boolean PMHAHMKAPDJ; // 0xEA
		::System::Byte _padding1[0x1];
		::RPG::GameCore::BangbooVsChenlingLaneTraverseDirection GKDOCHHBGAP; // 0xEC
		::System::Int32 JPKEIFONDCP; // 0xF0
		::System::Int32 BGNACBGBMHG; // 0xF4
		::RPG::GameCore::FixPoint OEAAMFNKNAC; // 0xF8
		::System::Void _ctor(::LLAJMFHDHNK* a1, ::APFLEBPPFBN* a2, ::OMALHIKKDIJ* a3, ::AOPFJGOELGI* a4, ::PGOKFAEOAKF* a5, ::HKFPKFFNFLK a6, ::RPG::GameCore::BangbooVsChenlingActionConfig* a7, ::RPG::GameCore::BangbooVsChenlingActionConfig* a8, ::RPG::GameCore::BangbooVsChenlingActionConfig* a9, ::System::Int32 a10, ::System::Single a11, ::RPG::GameCore::BangbooVsChenlingLaneTraverseDirection a12)
		{
			return ((::System::Void(*)(::PVOID, ::LLAJMFHDHNK*, ::APFLEBPPFBN*, ::OMALHIKKDIJ*, ::AOPFJGOELGI*, ::PGOKFAEOAKF*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingActionConfig*, ::RPG::GameCore::BangbooVsChenlingActionConfig*, ::RPG::GameCore::BangbooVsChenlingActionConfig*, ::System::Int32, ::System::Single, ::RPG::GameCore::BangbooVsChenlingLaneTraverseDirection))((::PBYTE)hIl2Cpp + OEKBMKKHMFN_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
		}

		::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL a1)
		{
			return ((::LMINKLCAGBL(*)(::PVOID, ::KOFLCFLLLJL))((::PBYTE)hIl2Cpp + OEKBMKKHMFN_ACGBIOICLEO_OFFSET))(this, a1);
		}

		::System::Void EKDHPFKAJAO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason))((::PBYTE)hIl2Cpp + OEKBMKKHMFN_EKDHPFKAJAO_OFFSET))(this, a1);
		}

		::System::Boolean KLHLHFDKGNI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKBMKKHMFN_KLHLHFDKGNI_OFFSET))(this);
		}

		::System::Boolean EJCHHHFOINP(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + OEKBMKKHMFN_EJCHHHFOINP_OFFSET))(this, a1);
		}

		::System::Int32 FEFGPKHGBMK()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKBMKKHMFN_FEFGPKHGBMK_OFFSET))(this);
		}

		::System::Boolean GJLAJJHNOFP(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OEKBMKKHMFN_GJLAJJHNOFP_OFFSET))(this, a1);
		}

		::System::Boolean MMPGOFNINBP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKBMKKHMFN_MMPGOFNINBP_OFFSET))(this);
		}

	};
