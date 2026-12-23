#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MDILEMALGNC.h"
#include "unitysdk/RPG/Client/CameraModuleType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
class AJDAJPHJBME;
namespace RPG::Client { class CameraDataAndFlags; }
namespace RPG::Client { class CameraModuleConfigCollection; }
namespace RPG::Client { class Freelook3rdModuleConfig; }
namespace RPG::Client { class PipelineCameraEngine; }
namespace RPG::Client { class PipelineCameraGlobalConfig; }
namespace RPG::Client { class ZoomModuleConfig; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Transform; }

#define FENHNNDHGFI_BAECPDKPNIF_OFFSET UNITYSDK_OFFSET(0x1716C7C0)
#define FENHNNDHGFI_BFIAMMHMBII_OFFSET UNITYSDK_OFFSET(0x1716E790)
#define FENHNNDHGFI_CCIMLGABCDG_OFFSET UNITYSDK_OFFSET(0x1716E5F0)
#define FENHNNDHGFI_CGOIKMGOLIK_OFFSET UNITYSDK_OFFSET(0x1716C520)
#define FENHNNDHGFI_CTOR_1_OFFSET UNITYSDK_OFFSET(0x1716BAF0)
#define FENHNNDHGFI_CTOR_OFFSET UNITYSDK_OFFSET(0x1716BAE0)
#define FENHNNDHGFI_ELNGDKIBBIK_OFFSET UNITYSDK_OFFSET(0x1716E670)
#define FENHNNDHGFI_ENLIIIBNBGH_OFFSET UNITYSDK_OFFSET(0x1716DBE0)
#define FENHNNDHGFI_FCALPECKHFK_OFFSET UNITYSDK_OFFSET(0x1716E730)
#define FENHNNDHGFI_GJCPBBACOAF_OFFSET UNITYSDK_OFFSET(0x1716E510)
#define FENHNNDHGFI_IHPALPLIHNG_OFFSET UNITYSDK_OFFSET(0x1716E820)
#define FENHNNDHGFI_KDPCFABNIKJ_OFFSET UNITYSDK_OFFSET(0x1716C750)
#define FENHNNDHGFI_KFOPKEFOHFE_OFFSET UNITYSDK_OFFSET(0x1716C020)
#define FENHNNDHGFI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1716BC50)
#define FENHNNDHGFI_MOFBKKICOJG_OFFSET UNITYSDK_OFFSET(0x1716E340)
#define FENHNNDHGFI_NBNGLAJOCMN_OFFSET UNITYSDK_OFFSET(0x1716C8E0)
#define FENHNNDHGFI_NCAAPNAKLCA_OFFSET UNITYSDK_OFFSET(0x1716E6D0)
#define FENHNNDHGFI_NEBAOBGPAAM_OFFSET UNITYSDK_OFFSET(0x1716C440)
#define FENHNNDHGFI_NGBPFIDOELG_OFFSET UNITYSDK_OFFSET(0x1716E470)
#define FENHNNDHGFI_NHEDINBLOIH_OFFSET UNITYSDK_OFFSET(0x1716BDC0)
#define FENHNNDHGFI_NNKGGHEPLCD_OFFSET UNITYSDK_OFFSET(0x1716C5C0)
#define FENHNNDHGFI_OBDCOKFPANJ_OFFSET UNITYSDK_OFFSET(0x1716DE10)
#define FENHNNDHGFI_OEAAMLFOCIP_OFFSET UNITYSDK_OFFSET(0x1716E580)
#define FENHNNDHGFI_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1716BF80)
#define FENHNNDHGFI_PLJHHJFAOFA_OFFSET UNITYSDK_OFFSET(0x1716EA70)

inline static constexpr unsigned int FENHNNDHGFI_TypeDefinitionIndex = 72819;

	class FENHNNDHGFI : public ::MDILEMALGNC
	{
	public:
		::RPG::Client::ZoomModuleConfig* OECNIGBFPLI; // 0x38
		::UnityEngine::Camera* COOFAPDHOPF; // 0x40
		::AJDAJPHJBME* JIEEKFLBLAC; // 0x48
		::System::Nullable_1<::UnityEngine::Vector3> LGAKMMNIDBH; // 0x50
		::System::Byte _padding0[0x8];
		::System::Nullable_1<::System::Single> BAJDACPIKJI; // 0x60
		::System::Nullable_1<::System::Single> GKGNHIDCJFM; // 0x68
		::UnityEngine::Vector3 NIJOOBNBIGH; // 0x70
		::System::Single IHJCLMFJCFI; // 0x7C
		::System::Nullable_1<::UnityEngine::Vector3> AIBPKNIKOEM; // 0x80
		::System::Byte _padding1[0x8];
		::System::Single DMAGFPLPEKC; // 0x90
		::System::Nullable_1<::UnityEngine::Vector3> HDPLAEJNHKF; // 0x94
		::System::Byte _padding2[0x8];
		::System::Single BBGPLPEAEOA; // 0xA4
		::System::Nullable_1<::UnityEngine::Vector3> IKDPDKMMIIL; // 0xA8
		::System::Byte _padding3[0x8];
		::System::Nullable_1<::System::Single> BCCHKOFHHIG; // 0xB8
		::System::Single EGIIBCLDKBA; // 0xC0
		::System::Single JJJMDDBOJGA; // 0xC4
		::System::Nullable_1<::System::Single> BEBNHKJCBLL; // 0xC8
		::System::Single AKPJEFAIAAH; // 0xD0
		::System::Single IAALGINAHEI; // 0xD4
		::System::Boolean ANKAHLMFDFN; // 0xD8
		::System::Boolean PJACOCOKFLP; // 0xD9
		::System::Boolean HPAEIBFNACJ; // 0xDA
		// static const ::System::Object MDOJLKNCMIC; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENHNNDHGFI_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*))((::PBYTE)hIl2Cpp + FENHNNDHGFI_CTOR_1_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType))((::PBYTE)hIl2Cpp + FENHNNDHGFI_KPJGDHLENIP_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Boolean NHEDINBLOIH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FENHNNDHGFI_NHEDINBLOIH_OFFSET))(this);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENHNNDHGFI_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Void KFOPKEFOHFE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENHNNDHGFI_KFOPKEFOHFE_OFFSET))(this);
		}

		::System::Void NGBPFIDOELG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENHNNDHGFI_NGBPFIDOELG_OFFSET))(this);
		}

		::System::Boolean GJCPBBACOAF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FENHNNDHGFI_GJCPBBACOAF_OFFSET))(this);
		}

		::System::Boolean OEAAMLFOCIP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FENHNNDHGFI_OEAAMLFOCIP_OFFSET))(this);
		}

		::System::Void CGOIKMGOLIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENHNNDHGFI_CGOIKMGOLIK_OFFSET))(this);
		}

		::System::Single CCIMLGABCDG(::System::Single a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FENHNNDHGFI_CCIMLGABCDG_OFFSET))(this, a1, a2, a3);
		}

		::System::Void NEBAOBGPAAM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENHNNDHGFI_NEBAOBGPAAM_OFFSET))(this);
		}

		::System::Void NNKGGHEPLCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENHNNDHGFI_NNKGGHEPLCD_OFFSET))(this);
		}

		::System::Void ENLIIIBNBGH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENHNNDHGFI_ENLIIIBNBGH_OFFSET))(this);
		}

		::System::Void NCAAPNAKLCA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENHNNDHGFI_NCAAPNAKLCA_OFFSET))(this);
		}

		::System::Void ELNGDKIBBIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENHNNDHGFI_ELNGDKIBBIK_OFFSET))(this);
		}

		::System::Single KDPCFABNIKJ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FENHNNDHGFI_KDPCFABNIKJ_OFFSET))(this);
		}

		::System::Single OBDCOKFPANJ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FENHNNDHGFI_OBDCOKFPANJ_OFFSET))(this);
		}

		::System::Single MOFBKKICOJG(::System::Single a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FENHNNDHGFI_MOFBKKICOJG_OFFSET))(this, a1);
		}

		::System::Void NBNGLAJOCMN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FENHNNDHGFI_NBNGLAJOCMN_OFFSET))(this, a1);
		}

		::System::Single PLJHHJFAOFA(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + FENHNNDHGFI_PLJHHJFAOFA_OFFSET))(this, a1, a2, a3);
		}

		::System::Void BAECPDKPNIF(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FENHNNDHGFI_BAECPDKPNIF_OFFSET))(this, a1);
		}

		::System::Boolean FCALPECKHFK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FENHNNDHGFI_FCALPECKHFK_OFFSET))(this);
		}

		::UnityEngine::Vector3 IHPALPLIHNG(::RPG::Client::Freelook3rdModuleConfig* a1, ::UnityEngine::Transform* a2)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::RPG::Client::Freelook3rdModuleConfig*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FENHNNDHGFI_IHPALPLIHNG_OFFSET))(this, a1, a2);
		}

		::System::Single BFIAMMHMBII()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FENHNNDHGFI_BFIAMMHMBII_OFFSET))(this);
		}

	};
