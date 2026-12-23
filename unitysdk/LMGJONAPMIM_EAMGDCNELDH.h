#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class ElfWaveConfig; }

#define LMGJONAPMIM_EAMGDCNELDH_AIPIPNGKBDL_OFFSET UNITYSDK_OFFSET(0xC78E510)
#define LMGJONAPMIM_EAMGDCNELDH_AMFEECFMKLF_OFFSET UNITYSDK_OFFSET(0xC78E350)
#define LMGJONAPMIM_EAMGDCNELDH_BPHEGGKDACG_OFFSET UNITYSDK_OFFSET(0xC78E2F0)
#define LMGJONAPMIM_EAMGDCNELDH_CTOR_OFFSET UNITYSDK_OFFSET(0xC78D750)
#define LMGJONAPMIM_EAMGDCNELDH_EKKKIGABICE_OFFSET UNITYSDK_OFFSET(0xC78E190)
#define LMGJONAPMIM_EAMGDCNELDH_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC78E1F0)
#define LMGJONAPMIM_EAMGDCNELDH_NNDJGBKKPHO_OFFSET UNITYSDK_OFFSET(0xC78E2A0)

inline static constexpr unsigned int LMGJONAPMIM_EAMGDCNELDH_TypeDefinitionIndex = 80116;

	class LMGJONAPMIM_EAMGDCNELDH : public ::System::Object
	{
	public:
		::RPG::GameCore::ElfWaveConfig* OJFKOEKOEOK; // 0x10
		::System::Single JCEICLMJAOF; // 0x18
		::System::Single BHPAIEFIKDN; // 0x1C
		::System::Single PGMIOKKLHIE; // 0x20
		::System::Int32 AMMFMEBLKDG; // 0x24
		::System::Int32 FADKPLMMMCO; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMGJONAPMIM_EAMGDCNELDH_CTOR_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB(::System::Int32 a1, ::RPG::GameCore::ElfWaveConfig* a2, ::System::Single a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::RPG::GameCore::ElfWaveConfig*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + LMGJONAPMIM_EAMGDCNELDH_KHGIKBFDLFB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void BPHEGGKDACG(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LMGJONAPMIM_EAMGDCNELDH_BPHEGGKDACG_OFFSET))(this, a1);
		}

		::System::Boolean AMFEECFMKLF(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LMGJONAPMIM_EAMGDCNELDH_AMFEECFMKLF_OFFSET))(this, a1);
		}

		::RPG::GameCore::ElfWaveConfig* AIPIPNGKBDL()
		{
			return ((::RPG::GameCore::ElfWaveConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMGJONAPMIM_EAMGDCNELDH_AIPIPNGKBDL_OFFSET))(this);
		}

		::System::Boolean NNDJGBKKPHO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMGJONAPMIM_EAMGDCNELDH_NNDJGBKKPHO_OFFSET))(this);
		}

		::System::Boolean EKKKIGABICE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMGJONAPMIM_EAMGDCNELDH_EKKKIGABICE_OFFSET))(this);
		}

	};
