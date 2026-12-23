#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAJJJACIAHJ.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutineTerminationReason.h"
#include "unitysdk/KOFLCFLLLJL.h"
#include "unitysdk/LMINKLCAGBL.h"
class AOPFJGOELGI;
class APFLEBPPFBN;
class HCLLBMMIOKF;
class LLAJMFHDHNK;

#define GLEDCDDPCIE_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0x1754D650)
#define GLEDCDDPCIE_CTOR_OFFSET UNITYSDK_OFFSET(0x1754D610)
#define GLEDCDDPCIE_EKDHPFKAJAO_OFFSET UNITYSDK_OFFSET(0x1754DEC0)
#define GLEDCDDPCIE_HKCGECEJLEL_OFFSET UNITYSDK_OFFSET(0x1754DD90)
#define GLEDCDDPCIE_NFMGGIIDKKE_OFFSET UNITYSDK_OFFSET(0x1754DFF0)

inline static constexpr unsigned int GLEDCDDPCIE_TypeDefinitionIndex = 82668;

	class GLEDCDDPCIE : public ::NAJJJACIAHJ
	{
	public:
		::AOPFJGOELGI* OJAHLJGABMJ; // 0x10
		::APFLEBPPFBN* HINDODOFCLK; // 0x18
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0x20
		::AOPFJGOELGI* BPKKKMOCFIP; // 0x28
		::HCLLBMMIOKF* MGBBDGCNACG; // 0x30
		::System::UInt32 FCMIFAJAFEB; // 0x38
		::System::Boolean HKOPHLNFBIO; // 0x3C
		::System::Byte _padding0[0x3];
		::System::Single HPCHCEFOKJB; // 0x40
		::System::Void _ctor(::LLAJMFHDHNK* a1, ::APFLEBPPFBN* a2, ::AOPFJGOELGI* a3, ::AOPFJGOELGI* a4, ::System::Single a5, ::System::UInt32 a6, ::HCLLBMMIOKF* a7)
		{
			return ((::System::Void(*)(::PVOID, ::LLAJMFHDHNK*, ::APFLEBPPFBN*, ::AOPFJGOELGI*, ::AOPFJGOELGI*, ::System::Single, ::System::UInt32, ::HCLLBMMIOKF*))((::PBYTE)hIl2Cpp + GLEDCDDPCIE_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL a1)
		{
			return ((::LMINKLCAGBL(*)(::PVOID, ::KOFLCFLLLJL))((::PBYTE)hIl2Cpp + GLEDCDDPCIE_ACGBIOICLEO_OFFSET))(this, a1);
		}

		::System::Void EKDHPFKAJAO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason))((::PBYTE)hIl2Cpp + GLEDCDDPCIE_EKDHPFKAJAO_OFFSET))(this, a1);
		}

		static ::System::Boolean HKCGECEJLEL(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + GLEDCDDPCIE_HKCGECEJLEL_OFFSET))(a1);
		}

		static ::System::Boolean NFMGGIIDKKE(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + GLEDCDDPCIE_NFMGGIIDKKE_OFFSET))(a1);
		}

	};
