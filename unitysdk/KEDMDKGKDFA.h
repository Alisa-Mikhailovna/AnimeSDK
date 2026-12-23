#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAJJJACIAHJ.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutineTerminationReason.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/KOFLCFLLLJL.h"
#include "unitysdk/LMINKLCAGBL.h"
class AOPFJGOELGI;
class APFLEBPPFBN;
class LLAJMFHDHNK;

#define KEDMDKGKDFA_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xC2EAC60)
#define KEDMDKGKDFA_CTOR_OFFSET UNITYSDK_OFFSET(0xC2EAC30)
#define KEDMDKGKDFA_EKDHPFKAJAO_OFFSET UNITYSDK_OFFSET(0xC2EB220)
#define KEDMDKGKDFA_FILKAGBNGJJ_OFFSET UNITYSDK_OFFSET(0xC2EB180)
#define KEDMDKGKDFA_NFMGGIIDKKE_OFFSET UNITYSDK_OFFSET(0xC2EB350)

inline static constexpr unsigned int KEDMDKGKDFA_TypeDefinitionIndex = 82670;

	class KEDMDKGKDFA : public ::NAJJJACIAHJ
	{
	public:
		::AOPFJGOELGI* OJAHLJGABMJ; // 0x10
		::APFLEBPPFBN* HINDODOFCLK; // 0x18
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0x20
		::System::Boolean HKOPHLNFBIO; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single FOHEJGBAAGM; // 0x2C
		::RPG::GameCore::FixPoint KBDPMBDJIOF; // 0x30
		::UnityEngine::Vector3 IPBOCIPNDMG; // 0x38
		::UnityEngine::Vector3 EKFEOCMMGOE; // 0x44
		::System::Single HBDJCFFDGDD; // 0x50
		::System::Int32 NPIOIMIPPGE; // 0x54
		::System::Void _ctor(::LLAJMFHDHNK* a1, ::APFLEBPPFBN* a2, ::AOPFJGOELGI* a3, ::System::Int32 a4, ::System::Single a5, ::System::Single a6)
		{
			return ((::System::Void(*)(::PVOID, ::LLAJMFHDHNK*, ::APFLEBPPFBN*, ::AOPFJGOELGI*, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KEDMDKGKDFA_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL a1)
		{
			return ((::LMINKLCAGBL(*)(::PVOID, ::KOFLCFLLLJL))((::PBYTE)hIl2Cpp + KEDMDKGKDFA_ACGBIOICLEO_OFFSET))(this, a1);
		}

		::System::Void EKDHPFKAJAO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason))((::PBYTE)hIl2Cpp + KEDMDKGKDFA_EKDHPFKAJAO_OFFSET))(this, a1);
		}

		static ::System::Boolean FILKAGBNGJJ(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + KEDMDKGKDFA_FILKAGBNGJJ_OFFSET))(a1);
		}

		static ::System::Boolean NFMGGIIDKKE(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + KEDMDKGKDFA_NFMGGIIDKKE_OFFSET))(a1);
		}

	};
