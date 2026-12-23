#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KPNFPHJPOMM_HEPDIMFHDKB;
class KPNFPHJPOMM_OBOLOMHFPJF;
namespace RPG::Client { class IAssetOperation; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KPNFPHJPOMM_MCPHGAHADPJ_ABFDIFLKGDF_OFFSET UNITYSDK_OFFSET(0xC5911C0)
#define KPNFPHJPOMM_MCPHGAHADPJ_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xC58C230)
#define KPNFPHJPOMM_MCPHGAHADPJ_CGNDLCINEAH_OFFSET UNITYSDK_OFFSET(0xC58BF60)
#define KPNFPHJPOMM_MCPHGAHADPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC58B7E0)
#define KPNFPHJPOMM_MCPHGAHADPJ_EEMDBGCMHLP_OFFSET UNITYSDK_OFFSET(0xC58B950)
#define KPNFPHJPOMM_MCPHGAHADPJ_EIOEPGGKKKK_OFFSET UNITYSDK_OFFSET(0xC58BFC0)
#define KPNFPHJPOMM_MCPHGAHADPJ_HNMGPHCHMLO_OFFSET UNITYSDK_OFFSET(0xC58BDF0)
#define KPNFPHJPOMM_MCPHGAHADPJ_OIBKPJEGPOK_OFFSET UNITYSDK_OFFSET(0xC590D80)
#define KPNFPHJPOMM_MCPHGAHADPJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC5910E0)

inline static constexpr unsigned int KPNFPHJPOMM_MCPHGAHADPJ_TypeDefinitionIndex = 51114;

	class KPNFPHJPOMM_MCPHGAHADPJ : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* HBDBEPCFONA; // 0x10
		::RPG::Client::IAssetOperation* NCIEFEMABLF; // 0x18
		::System::Boolean JJGABAMOFCI; // 0x20
		::System::Void _ctor(::RPG::Client::IAssetOperation* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::IAssetOperation*))((::PBYTE)hIl2Cpp + KPNFPHJPOMM_MCPHGAHADPJ_CTOR_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNFPHJPOMM_MCPHGAHADPJ_TOSTRING_OFFSET))(this);
		}

		::System::Void EEMDBGCMHLP(::KPNFPHJPOMM_OBOLOMHFPJF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KPNFPHJPOMM_OBOLOMHFPJF*))((::PBYTE)hIl2Cpp + KPNFPHJPOMM_MCPHGAHADPJ_EEMDBGCMHLP_OFFSET))(this, a1);
		}

		::System::Void OIBKPJEGPOK(::KPNFPHJPOMM_HEPDIMFHDKB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KPNFPHJPOMM_HEPDIMFHDKB*))((::PBYTE)hIl2Cpp + KPNFPHJPOMM_MCPHGAHADPJ_OIBKPJEGPOK_OFFSET))(this, a1);
		}

		::System::Void HNMGPHCHMLO(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPNFPHJPOMM_MCPHGAHADPJ_HNMGPHCHMLO_OFFSET))(this, a1);
		}

		::System::Boolean CGNDLCINEAH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNFPHJPOMM_MCPHGAHADPJ_CGNDLCINEAH_OFFSET))(this);
		}

		::System::Void ABKBOGIGAEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNFPHJPOMM_MCPHGAHADPJ_ABKBOGIGAEH_OFFSET))(this);
		}

		::System::Void EIOEPGGKKKK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNFPHJPOMM_MCPHGAHADPJ_EIOEPGGKKKK_OFFSET))(this);
		}

		::RPG::Client::IAssetOperation* ABFDIFLKGDF()
		{
			return ((::RPG::Client::IAssetOperation*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNFPHJPOMM_MCPHGAHADPJ_ABFDIFLKGDF_OFFSET))(this);
		}

	};
