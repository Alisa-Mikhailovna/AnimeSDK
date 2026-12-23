#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFNKILGFDBB.h"
#include "unitysdk/FMGOELLIPFJ.h"
#include "unitysdk/OFDFPOOOKBD.h"
#include "unitysdk/HKFPKFFNFLK.h"
#include "unitysdk/OBDCKDJPOLE.h"
class APJDNLGCCMK;
class NBKJOFGDNFH;
class OMALHIKKDIJ;
namespace RPG::GameCore { class BangbooVsChenlingHealthProtectionModifierConfig; }

#define FKIFGOIFBGN_CMJGCLDCKCM_OFFSET UNITYSDK_OFFSET(0x17258830)
#define FKIFGOIFBGN_CTOR_OFFSET UNITYSDK_OFFSET(0x172581D0)
#define FKIFGOIFBGN_DAENOGJCGFK_OFFSET UNITYSDK_OFFSET(0x17258770)
#define FKIFGOIFBGN_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0x17258700)
#define FKIFGOIFBGN_NENKKMABFEA_OFFSET UNITYSDK_OFFSET(0x172583E0)
#define FKIFGOIFBGN_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0x17258690)

inline static constexpr unsigned int FKIFGOIFBGN_TypeDefinitionIndex = 82656;

	class FKIFGOIFBGN : public ::AFNKILGFDBB
	{
	public:
		::NBKJOFGDNFH* GFNELOFAOMM; // 0x88
		::RPG::GameCore::BangbooVsChenlingHealthProtectionModifierConfig* IGHAHBNLIJA; // 0x90
		::OFDFPOOOKBD OJNGNDNFBOB; // 0x98
		::System::Boolean PFKJNAGDADM; // 0xA8
		::System::Boolean OIPGHKBKACB; // 0xA9
		::System::Byte _padding0[0x6];
		::FMGOELLIPFJ CAOEPOFEFIB; // 0xB0
		::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingHealthProtectionModifierConfig* a1, ::OMALHIKKDIJ* a2, ::APJDNLGCCMK* a3, ::HKFPKFFNFLK a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingHealthProtectionModifierConfig*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + FKIFGOIFBGN_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void NENKKMABFEA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIFGOIFBGN_NENKKMABFEA_OFFSET))(this);
		}

		::System::Void PCNAKDOLCCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIFGOIFBGN_PCNAKDOLCCD_OFFSET))(this);
		}

		::System::Void MFCDKJIHDEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIFGOIFBGN_MFCDKJIHDEH_OFFSET))(this);
		}

		::System::Void DAENOGJCGFK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIFGOIFBGN_DAENOGJCGFK_OFFSET))(this);
		}

		::System::Void CMJGCLDCKCM(::OBDCKDJPOLE a1)
		{
			return ((::System::Void(*)(::PVOID, ::OBDCKDJPOLE))((::PBYTE)hIl2Cpp + FKIFGOIFBGN_CMJGCLDCKCM_OFFSET))(this, a1);
		}

	};
