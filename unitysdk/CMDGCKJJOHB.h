#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBAFOFCGIJG.h"
namespace RPG::Client { class UIController; }

#define CMDGCKJJOHB_CTOR_OFFSET UNITYSDK_OFFSET(0xFE940)
#define CMDGCKJJOHB_FMLIIDJNNLO_OFFSET UNITYSDK_OFFSET(0xFEB70)
#define CMDGCKJJOHB_HOKAOFHNFKD_OFFSET UNITYSDK_OFFSET(0xED702F0)
#define CMDGCKJJOHB_JCFPLMINGND_OFFSET UNITYSDK_OFFSET(0xFEA80)
#define CMDGCKJJOHB_LLDGMDNKGEB_OFFSET UNITYSDK_OFFSET(0xFEAF0)
#define CMDGCKJJOHB_NMEJKDGBIIF_OFFSET UNITYSDK_OFFSET(0xFE950)
#define CMDGCKJJOHB_NNALBLJGOBC_OFFSET UNITYSDK_OFFSET(0xFEB80)
#define CMDGCKJJOHB_NPBFFPBMMDK_OFFSET UNITYSDK_OFFSET(0xFE9B0)
#define CMDGCKJJOHB_OAJCBONOFBI_OFFSET UNITYSDK_OFFSET(0xFEA90)
#define CMDGCKJJOHB_ODKABENFNJP_OFFSET UNITYSDK_OFFSET(0xFEA10)
#define CMDGCKJJOHB_PKBENHNGMJG_OFFSET UNITYSDK_OFFSET(0xFEA20)

inline static constexpr unsigned int CMDGCKJJOHB_TypeDefinitionIndex = 86284;

	struct alignas(4) CMDGCKJJOHB
	{
		::System::Boolean PPIGLCIEIIM; // 0x10
		::System::Boolean JPHFNNENPPM; // 0x11
		::System::Boolean CNOIJLDFNHL; // 0x12
		::System::Boolean PJIPOBFFABD; // 0x13
		::System::Boolean ECIGCFBEBOA; // 0x14
		::System::Boolean GPFELBBEHGJ; // 0x15
		::System::Boolean JKPPBJNNLGK; // 0x16
		::System::Boolean GKCCGKDABOO; // 0x17
		::System::Void _ctor(::IBAFOFCGIJG a1)
		{
			return ((::System::Void(*)(::PVOID, ::IBAFOFCGIJG))((::PBYTE)hIl2Cpp + CMDGCKJJOHB_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean NMEJKDGBIIF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDGCKJJOHB_NMEJKDGBIIF_OFFSET))(this);
		}

		::System::Boolean NPBFFPBMMDK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDGCKJJOHB_NPBFFPBMMDK_OFFSET))(this);
		}

		::System::Boolean ODKABENFNJP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDGCKJJOHB_ODKABENFNJP_OFFSET))(this);
		}

		::System::Boolean PKBENHNGMJG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDGCKJJOHB_PKBENHNGMJG_OFFSET))(this);
		}

		::System::Boolean JCFPLMINGND()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDGCKJJOHB_JCFPLMINGND_OFFSET))(this);
		}

		::System::Boolean OAJCBONOFBI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDGCKJJOHB_OAJCBONOFBI_OFFSET))(this);
		}

		::System::Boolean LLDGMDNKGEB(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CMDGCKJJOHB_LLDGMDNKGEB_OFFSET))(this, a1, a2);
		}

		::System::Boolean FMLIIDJNNLO(::RPG::Client::UIController* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::UIController*))((::PBYTE)hIl2Cpp + CMDGCKJJOHB_FMLIIDJNNLO_OFFSET))(this, a1);
		}

		::System::Boolean NNALBLJGOBC(::RPG::Client::UIController* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::UIController*))((::PBYTE)hIl2Cpp + CMDGCKJJOHB_NNALBLJGOBC_OFFSET))(this, a1);
		}

		static ::System::Boolean HOKAOFHNFKD(::RPG::Client::UIController* a1)
		{
			return ((::System::Boolean(*)(::RPG::Client::UIController*))((::PBYTE)hIl2Cpp + CMDGCKJJOHB_HOKAOFHNFKD_OFFSET))(a1);
		}

	};
