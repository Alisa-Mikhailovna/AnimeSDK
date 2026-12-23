#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MDILEMALGNC.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class BPMLCFOHMDB;
namespace RPG::Client { class CameraDataAndFlags; }
namespace RPG::Client { class CameraModuleConfigCollection; }
namespace RPG::Client { class PhotoGraphSystem; }
namespace RPG::Client { class PipelineCameraEngine; }
namespace RPG::Client { class PipelineCameraGlobalConfig; }
namespace RPG::Client { class RoamingModuleConfig; }
namespace System { class Object; }

#define NHJPHMBEDKM_AIPFFPHLAJA_OFFSET UNITYSDK_OFFSET(0xCC58DF0)
#define NHJPHMBEDKM_AJMDPDCMPEO_OFFSET UNITYSDK_OFFSET(0xCC52CD0)
#define NHJPHMBEDKM_AMFABHNIEHF_OFFSET UNITYSDK_OFFSET(0xCC58100)
#define NHJPHMBEDKM_CABJHFKIELE_OFFSET UNITYSDK_OFFSET(0xCC543A0)
#define NHJPHMBEDKM_CCTOR_OFFSET UNITYSDK_OFFSET(0xCC59220)
#define NHJPHMBEDKM_CIGCNPNHOPJ_OFFSET UNITYSDK_OFFSET(0xCC56B80)
#define NHJPHMBEDKM_CNKICKFHMND_OFFSET UNITYSDK_OFFSET(0xCC4DBD0)
#define NHJPHMBEDKM_CPOEBFEHKJF_OFFSET UNITYSDK_OFFSET(0xCC57840)
#define NHJPHMBEDKM_CTOR_1_OFFSET UNITYSDK_OFFSET(0xCC4DA30)
#define NHJPHMBEDKM_CTOR_OFFSET UNITYSDK_OFFSET(0xCC4D9F0)
#define NHJPHMBEDKM_DJPPCOCCPDM_OFFSET UNITYSDK_OFFSET(0xCC58EB0)
#define NHJPHMBEDKM_DMOEHAABPID_OFFSET UNITYSDK_OFFSET(0xCC55010)
#define NHJPHMBEDKM_EDDDOIJAHOM_OFFSET UNITYSDK_OFFSET(0xCC54280)
#define NHJPHMBEDKM_EOPAOOBFOFN_OFFSET UNITYSDK_OFFSET(0xCC51DF0)
#define NHJPHMBEDKM_FDPNJJHGKAH_OFFSET UNITYSDK_OFFSET(0xCC53E30)
#define NHJPHMBEDKM_GDLNKPNOGGL_OFFSET UNITYSDK_OFFSET(0xCC557E0)
#define NHJPHMBEDKM_HFKBIMFLAHK_OFFSET UNITYSDK_OFFSET(0xCC55230)
#define NHJPHMBEDKM_HLOFCILJPJG_OFFSET UNITYSDK_OFFSET(0xCC554C0)
#define NHJPHMBEDKM_JLMMMKJNDDD_OFFSET UNITYSDK_OFFSET(0xCC515E0)
#define NHJPHMBEDKM_KCNEDDHAAEF_OFFSET UNITYSDK_OFFSET(0xCC58F50)
#define NHJPHMBEDKM_KFOPKEFOHFE_OFFSET UNITYSDK_OFFSET(0xCC50720)
#define NHJPHMBEDKM_KKMIJFNEEDK_OFFSET UNITYSDK_OFFSET(0xCC50B30)
#define NHJPHMBEDKM_KOHDKHBPOEP_OFFSET UNITYSDK_OFFSET(0xCC55920)
#define NHJPHMBEDKM_LDGBIBNHLJH_OFFSET UNITYSDK_OFFSET(0xCC57400)
#define NHJPHMBEDKM_MDKFOHFABGI_OFFSET UNITYSDK_OFFSET(0xCC58220)
#define NHJPHMBEDKM_NHEDINBLOIH_OFFSET UNITYSDK_OFFSET(0xCC4DB20)
#define NHJPHMBEDKM_NMPANEKJAAH_OFFSET UNITYSDK_OFFSET(0xCC55A30)
#define NHJPHMBEDKM_PGNDHEINBPG_OFFSET UNITYSDK_OFFSET(0xCC53770)
#define NHJPHMBEDKM_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCC502B0)
#define NHJPHMBEDKM_PNJDAOLMAJL_OFFSET UNITYSDK_OFFSET(0xCC55970)

inline static constexpr unsigned int NHJPHMBEDKM_TypeDefinitionIndex = 72804;

	class NHJPHMBEDKM : public ::MDILEMALGNC
	{
	public:
		::Il2CppArray<::System::Single>* BBHPNLKBFLL; // 0x38
		::RPG::Client::PhotoGraphSystem* IABANJCFLFG; // 0x40
		::BPMLCFOHMDB* EMNAFOMJGNG; // 0x48
		::RPG::Client::RoamingModuleConfig* NLKAHONMKAL; // 0x50
		::UnityEngine::Quaternion ANIBFJKOIPC; // 0x58
		::System::Single DLCHNFHCJGI; // 0x68
		::System::Single GPIPOEDPFID; // 0x6C
		::System::Single NGCDFBJKEOD; // 0x70
		::UnityEngine::Vector3 GDAPGHLHJBD; // 0x74
		::UnityEngine::Vector3 ENJNLOHGEBL; // 0x80
		::System::Int32 EFMCHOEAANP; // 0x8C
		::System::Single LCHCFMABHOL; // 0x90
		::System::Boolean LKHPAHLNGLL; // 0x94
		::System::Boolean GMEELHLNDBE; // 0x95
		::System::Boolean OICGGAKFFLJ; // 0x96
		::System::Boolean PGOKPBJCCCF; // 0x97
		::System::Nullable_1<::UnityEngine::Vector3> KMFDOJMNKON; // 0x98
		::System::Byte _padding0[0x8];
		::UnityEngine::Vector3 FPMNNJCJHJA; // 0xA8
		::UnityEngine::Vector3 KECOAMEDHEB; // 0xB4
		::System::Single OJNMONDFLID; // 0xC0
		::System::Single LMCLJAFPLOM; // 0xC4
		static ::System::Single* StaticGet_GEHHKPBFLLG()
		{
			return (::System::Single*)UnitySDK::FromName("", "NHJPHMBEDKM")->GetStaticField(0xC660);
		}

		static ::System::Int32* StaticGet_OJBABDDFAML()
		{
			return (::System::Int32*)UnitySDK::FromName("", "NHJPHMBEDKM")->GetStaticField(0xC664);
		}

		// static const ::System::Object CFDFLLJDBIP; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_CTOR_1_OFFSET))(this, a1, a2, a3, a4);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHJPHMBEDKM_CCTOR_OFFSET))();
		}

		::System::Boolean NHEDINBLOIH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_NHEDINBLOIH_OFFSET))(this);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Void KFOPKEFOHFE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_KFOPKEFOHFE_OFFSET))(this);
		}

		::System::Void CNKICKFHMND()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_CNKICKFHMND_OFFSET))(this);
		}

		::System::Void DMOEHAABPID(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_DMOEHAABPID_OFFSET))(this, a1);
		}

		::System::Void HFKBIMFLAHK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_HFKBIMFLAHK_OFFSET))(this, a1);
		}

		::System::Void HLOFCILJPJG(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_HLOFCILJPJG_OFFSET))(this, a1);
		}

		::System::Void GDLNKPNOGGL(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_GDLNKPNOGGL_OFFSET))(this, a1);
		}

		::System::Void KOHDKHBPOEP(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_KOHDKHBPOEP_OFFSET))(this, a1);
		}

		::System::Void PNJDAOLMAJL(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_PNJDAOLMAJL_OFFSET))(this, a1);
		}

		::System::Void KKMIJFNEEDK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_KKMIJFNEEDK_OFFSET))(this);
		}

		::System::Void JLMMMKJNDDD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_JLMMMKJNDDD_OFFSET))(this);
		}

		::System::Void LDGBIBNHLJH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_LDGBIBNHLJH_OFFSET))(this);
		}

		::System::Void EOPAOOBFOFN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_EOPAOOBFOFN_OFFSET))(this);
		}

		::System::Void AJMDPDCMPEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_AJMDPDCMPEO_OFFSET))(this);
		}

		::System::Void CPOEBFEHKJF(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_CPOEBFEHKJF_OFFSET))(this, a1, a2, a3);
		}

		::System::Void MDKFOHFABGI(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_MDKFOHFABGI_OFFSET))(this, a1);
		}

		::System::Single AMFABHNIEHF(::System::Single a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_AMFABHNIEHF_OFFSET))(this, a1, a2, a3);
		}

		::System::Single KCNEDDHAAEF(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_KCNEDDHAAEF_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::UnityEngine::Vector3 CIGCNPNHOPJ(::UnityEngine::Vector3 a1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_CIGCNPNHOPJ_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 NMPANEKJAAH(::UnityEngine::Vector3 a1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_NMPANEKJAAH_OFFSET))(this, a1);
		}

		::System::Single EDDDOIJAHOM(::System::Single a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_EDDDOIJAHOM_OFFSET))(this, a1);
		}

		::System::Void CABJHFKIELE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_CABJHFKIELE_OFFSET))(this);
		}

		::System::Void PGNDHEINBPG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_PGNDHEINBPG_OFFSET))(this);
		}

		::System::Void DJPPCOCCPDM(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_DJPPCOCCPDM_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 AIPFFPHLAJA()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_AIPFFPHLAJA_OFFSET))(this);
		}

		::System::Void FDPNJJHGKAH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJPHMBEDKM_FDPNJJHGKAH_OFFSET))(this);
		}

	};
