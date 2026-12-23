#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/GamePhaseType.h"
#include "unitysdk/RPG/Client/RenderTestMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector4.h"
class CFNBLNHMHGO;
class COGBNIGPJPO;
class KLKMCNOECAL;
namespace RPG::Client { class DebugRenderTestCamera; }
namespace RPG::Client { class EnvironmentSystem; }
namespace RPG::Client { class PipelineCameraEngine; }
namespace RPG::GameCore { class RenderTestItemJson; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering { class VolumeProfile; }

#define NNJJMPGOGIE_ACAEPDOJKEO_OFFSET UNITYSDK_OFFSET(0xCD580D0)
#define NNJJMPGOGIE_AIDOEGGNHFH_OFFSET UNITYSDK_OFFSET(0xCD582C0)
#define NNJJMPGOGIE_BGOFGIFAOMM_OFFSET UNITYSDK_OFFSET(0xCD548C0)
#define NNJJMPGOGIE_CCTOR_OFFSET UNITYSDK_OFFSET(0xCD59220)
#define NNJJMPGOGIE_CHECNGAOIPC_OFFSET UNITYSDK_OFFSET(0xCD58A80)
#define NNJJMPGOGIE_CTOR_OFFSET UNITYSDK_OFFSET(0xCD54400)
#define NNJJMPGOGIE_DANFIEHCNIJ_OFFSET UNITYSDK_OFFSET(0xCD56E10)
#define NNJJMPGOGIE_DDAAGEDOEFO_OFFSET UNITYSDK_OFFSET(0xCD567C0)
#define NNJJMPGOGIE_DEEACLBFABJ_OFFSET UNITYSDK_OFFSET(0xCD55670)
#define NNJJMPGOGIE_DFMEMBPDKPL_OFFSET UNITYSDK_OFFSET(0xCD55E50)
#define NNJJMPGOGIE_DGHCNFOOKGG_OFFSET UNITYSDK_OFFSET(0xCD57400)
#define NNJJMPGOGIE_DHHCHEPOBHP_OFFSET UNITYSDK_OFFSET(0xCD55430)
#define NNJJMPGOGIE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD54450)
#define NNJJMPGOGIE_DJHCKFMAKBB_OFFSET UNITYSDK_OFFSET(0xCD58040)
#define NNJJMPGOGIE_DKIPDNHILME_OFFSET UNITYSDK_OFFSET(0xCD584A0)
#define NNJJMPGOGIE_DNNKHGLKLIA_OFFSET UNITYSDK_OFFSET(0xCD56210)
#define NNJJMPGOGIE_EAHDGBEBEDD_OFFSET UNITYSDK_OFFSET(0xCD56000)
#define NNJJMPGOGIE_EDGEHHFHMPE_OFFSET UNITYSDK_OFFSET(0xCD569C0)
#define NNJJMPGOGIE_ENTER_OFFSET UNITYSDK_OFFSET(0xCD54A20)
#define NNJJMPGOGIE_FDJDHEEIONE_OFFSET UNITYSDK_OFFSET(0xCD55270)
#define NNJJMPGOGIE_FOIMAIIBGNI_OFFSET UNITYSDK_OFFSET(0xCD58310)
#define NNJJMPGOGIE_GELCGKAPJNH_OFFSET UNITYSDK_OFFSET(0xCD577E0)
#define NNJJMPGOGIE_GETENVIRONMENTSYSTEM_OFFSET UNITYSDK_OFFSET(0xCD55FC0)
#define NNJJMPGOGIE_GETGAMEPHASETYPE_OFFSET UNITYSDK_OFFSET(0xCD55F70)
#define NNJJMPGOGIE_GET_CAMERACONFIG_OFFSET UNITYSDK_OFFSET(0xCD591E0)
#define NNJJMPGOGIE_GET_CURMODELPATH_OFFSET UNITYSDK_OFFSET(0xCD59200)
#define NNJJMPGOGIE_GET_CURTARGETCHARACTER_OFFSET UNITYSDK_OFFSET(0xCD591C0)
#define NNJJMPGOGIE_HJJLMGHMLCD_OFFSET UNITYSDK_OFFSET(0xCD57F80)
#define NNJJMPGOGIE_ICGNKNPFEDG_OFFSET UNITYSDK_OFFSET(0xCD56510)
#define NNJJMPGOGIE_JBNHADDJMHK_OFFSET UNITYSDK_OFFSET(0xCD55C70)
#define NNJJMPGOGIE_JHHDCGPMLGC_OFFSET UNITYSDK_OFFSET(0xCD57130)
#define NNJJMPGOGIE_JNBICDGBLPI_OFFSET UNITYSDK_OFFSET(0xCD586D0)
#define NNJJMPGOGIE_KDEAEDHAAAE_OFFSET UNITYSDK_OFFSET(0xCD550D0)
#define NNJJMPGOGIE_KGMHBKDJIPC_OFFSET UNITYSDK_OFFSET(0xCD568E0)
#define NNJJMPGOGIE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xCD55920)
#define NNJJMPGOGIE_LEAVE_OFFSET UNITYSDK_OFFSET(0xCD55BF0)
#define NNJJMPGOGIE_LEDDCMCMKIK_OFFSET UNITYSDK_OFFSET(0xCD557E0)
#define NNJJMPGOGIE_LPEKCOALJJN_OFFSET UNITYSDK_OFFSET(0xCD55560)
#define NNJJMPGOGIE_MHNJMIJMDII_OFFSET UNITYSDK_OFFSET(0xCD57BB0)
#define NNJJMPGOGIE_MIFACPLFHIN_OFFSET UNITYSDK_OFFSET(0xCD58120)
#define NNJJMPGOGIE_NAOONNJFDLJ_OFFSET UNITYSDK_OFFSET(0xCD58FD0)
#define NNJJMPGOGIE_NFCHIJLOLGB_OFFSET UNITYSDK_OFFSET(0xCD54810)
#define NNJJMPGOGIE_NMLBPLPGMID_OFFSET UNITYSDK_OFFSET(0xCD56700)
#define NNJJMPGOGIE_OCBLFOHMCNF_OFFSET UNITYSDK_OFFSET(0xCD57B00)
#define NNJJMPGOGIE_OFCKAIJCMCL_OFFSET UNITYSDK_OFFSET(0xCD58E00)
#define NNJJMPGOGIE_PAGNCICOHHO_OFFSET UNITYSDK_OFFSET(0xCD56640)
#define NNJJMPGOGIE_PHEHJBGDPOA_OFFSET UNITYSDK_OFFSET(0xCD55A00)
#define NNJJMPGOGIE_SET_CAMERACONFIG_OFFSET UNITYSDK_OFFSET(0xCD591F0)
#define NNJJMPGOGIE_SET_CURMODELPATH_OFFSET UNITYSDK_OFFSET(0xCD59210)
#define NNJJMPGOGIE_SET_CURTARGETCHARACTER_OFFSET UNITYSDK_OFFSET(0xCD591D0)
#define NNJJMPGOGIE_TICK_OFFSET UNITYSDK_OFFSET(0xCD558C0)

inline static constexpr unsigned int NNJJMPGOGIE_TypeDefinitionIndex = 63750;

	class NNJJMPGOGIE : public ::System::Object
	{
	public:
		::RPG::Client::DebugRenderTestCamera* _CameraConfig_k__BackingField; // 0x10
		::System::String* _CurModelPath_k__BackingField; // 0x18
		::KLKMCNOECAL* BGAFEHHBIAD; // 0x20
		::COGBNIGPJPO* IMHDEODIHKG; // 0x28
		::KLKMCNOECAL* CHMDCHEENKP; // 0x30
		::RPG::Client::PipelineCameraEngine* KMJJAHOHANH; // 0x38
		::UnityEngine::Rendering::VolumeProfile* IFFDNKHINON; // 0x40
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* KIBJBOOEHFI; // 0x48
		::RPG::Client::EnvironmentSystem* NLKKPKJEAOO; // 0x50
		::KLKMCNOECAL* NPEDMLNCLKJ; // 0x58
		::UnityEngine::Renderer* MIPDBKJDIOL; // 0x60
		::KLKMCNOECAL* IKNJNPJJDHA; // 0x68
		::COGBNIGPJPO* GGAPFMCAOHE; // 0x70
		::UnityEngine::Material* DMKEOGJFLPF; // 0x78
		::UnityEngine::Transform* _CurTargetCharacter_k__BackingField; // 0x80
		::System::String* LLFGDACBGNA; // 0x88
		::KLKMCNOECAL* FMABDCGBGPO; // 0x90
		::System::Collections::Generic::List_1<::UnityEngine::Object*>* IFNDOBNPFPE; // 0x98
		::UnityEngine::Object* DODLDCAEOJG; // 0xA0
		::UnityEngine::Vector3 GFMFKHKJMJB; // 0xA8
		::System::Single ABPHCBIPFJN; // 0xB4
		::System::Boolean JLNJGOEEHGK; // 0xB8
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 EKGBLLCBNDC; // 0xBC
		::UnityEngine::Vector3 OIPGJLCMKAM; // 0xC8
		::System::Int32 OPDDBKBGPHK; // 0xD4
		::UnityEngine::Vector3 MOLOKMBIAFJ; // 0xD8
		::RPG::Client::RenderTestMode BGFNCEKPBCM; // 0xE4
		::UnityEngine::Vector3 DGIHLLKGKJE; // 0xE8
		static ::System::String** StaticGet_KBNGHIMLCCC()
		{
			return (::System::String**)UnitySDK::FromName("", "NNJJMPGOGIE")->GetStaticField(0x44A90);
		}

		static ::System::String** StaticGet_AKMBNCAAONA()
		{
			return (::System::String**)UnitySDK::FromName("", "NNJJMPGOGIE")->GetStaticField(0x44A98);
		}

		static ::System::String** StaticGet_EDPFOPLPHHC()
		{
			return (::System::String**)UnitySDK::FromName("", "NNJJMPGOGIE")->GetStaticField(0x44AA0);
		}

		static ::System::String** StaticGet_PDMKHABILMA()
		{
			return (::System::String**)UnitySDK::FromName("", "NNJJMPGOGIE")->GetStaticField(0x44AA8);
		}

		static ::System::String** StaticGet_ICPEDOIKOAE()
		{
			return (::System::String**)UnitySDK::FromName("", "NNJJMPGOGIE")->GetStaticField(0x44AB0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NNJJMPGOGIE_CCTOR_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean Enter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_ENTER_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_TICK_OFFSET))(this, a1);
		}

		::System::Void LateUpdate(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_LATEUPDATE_OFFSET))(this, a1);
		}

		::System::Boolean Leave(::CFNBLNHMHGO* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::CFNBLNHMHGO*))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_LEAVE_OFFSET))(this, a1);
		}

		::RPG::Client::GamePhaseType GetGamePhaseType()
		{
			return ((::RPG::Client::GamePhaseType(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_GETGAMEPHASETYPE_OFFSET))(this);
		}

		::RPG::Client::EnvironmentSystem* GetEnvironmentSystem()
		{
			return ((::RPG::Client::EnvironmentSystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_GETENVIRONMENTSYSTEM_OFFSET))(this);
		}

		::System::Void JBNHADDJMHK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_JBNHADDJMHK_OFFSET))(this);
		}

		::System::Void EAHDGBEBEDD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_EAHDGBEBEDD_OFFSET))(this);
		}

		::System::Void DHHCHEPOBHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_DHHCHEPOBHP_OFFSET))(this);
		}

		::System::Void DFMEMBPDKPL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_DFMEMBPDKPL_OFFSET))(this);
		}

		::UnityEngine::GameObject* DNNKHGLKLIA(::System::String* a1, ::System::Boolean a2)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_DNNKHGLKLIA_OFFSET))(this, a1, a2);
		}

		::System::Void PAGNCICOHHO(::System::Collections::Generic::List_1<::System::String*>* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_PAGNCICOHHO_OFFSET))(this, a1, a2);
		}

		::System::Void BGOFGIFAOMM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_BGOFGIFAOMM_OFFSET))(this);
		}

		::System::Void NMLBPLPGMID(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_NMLBPLPGMID_OFFSET))(this, a1);
		}

		::System::Void DDAAGEDOEFO(::RPG::GameCore::RenderTestItemJson* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::RenderTestItemJson*))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_DDAAGEDOEFO_OFFSET))(this, a1);
		}

		::System::Void NFCHIJLOLGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_NFCHIJLOLGB_OFFSET))(this);
		}

		::System::Void KGMHBKDJIPC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_KGMHBKDJIPC_OFFSET))(this);
		}

		::UnityEngine::GameObject* EDGEHHFHMPE(::System::String* a1, ::System::Single a2, ::System::String* a3)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::String*, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_EDGEHHFHMPE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void OCBLFOHMCNF(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_OCBLFOHMCNF_OFFSET))(this, a1);
		}

		::System::Void GELCGKAPJNH(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_GELCGKAPJNH_OFFSET))(this, a1);
		}

		::System::Void DANFIEHCNIJ(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_DANFIEHCNIJ_OFFSET))(this, a1);
		}

		::System::Void JHHDCGPMLGC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_JHHDCGPMLGC_OFFSET))(this);
		}

		::System::Void DGHCNFOOKGG(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_DGHCNFOOKGG_OFFSET))(this, a1);
		}

		::System::Void MHNJMIJMDII(::UnityEngine::GameObject* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Single))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_MHNJMIJMDII_OFFSET))(this, a1, a2);
		}

		::System::Void HJJLMGHMLCD(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_HJJLMGHMLCD_OFFSET))(this, a1);
		}

		::System::Void DJHCKFMAKBB(::UnityEngine::Quaternion a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_DJHCKFMAKBB_OFFSET))(this, a1);
		}

		::UnityEngine::GameObject* ACAEPDOJKEO()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_ACAEPDOJKEO_OFFSET))(this);
		}

		::System::Void LPEKCOALJJN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_LPEKCOALJJN_OFFSET))(this);
		}

		::System::Void DEEACLBFABJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_DEEACLBFABJ_OFFSET))(this);
		}

		::System::Void LEDDCMCMKIK(::RPG::Client::RenderTestMode a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::RenderTestMode))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_LEDDCMCMKIK_OFFSET))(this, a1);
		}

		::System::Void PHEHJBGDPOA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_PHEHJBGDPOA_OFFSET))(this, a1);
		}

		::System::Void OFCKAIJCMCL(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_OFCKAIJCMCL_OFFSET))(this, a1);
		}

		::System::Void NAOONNJFDLJ(::UnityEngine::Vector4 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_NAOONNJFDLJ_OFFSET))(this, a1);
		}

		::System::Void DKIPDNHILME()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_DKIPDNHILME_OFFSET))(this);
		}

		::System::Void AIDOEGGNHFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_AIDOEGGNHFH_OFFSET))(this);
		}

		::System::Void JNBICDGBLPI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_JNBICDGBLPI_OFFSET))(this);
		}

		::System::Void MIFACPLFHIN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_MIFACPLFHIN_OFFSET))(this);
		}

		::System::Void CHECNGAOIPC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_CHECNGAOIPC_OFFSET))(this);
		}

		::System::Void FOIMAIIBGNI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_FOIMAIIBGNI_OFFSET))(this);
		}

		::System::Void KDEAEDHAAAE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_KDEAEDHAAAE_OFFSET))(this);
		}

		::System::Void ICGNKNPFEDG(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_ICGNKNPFEDG_OFFSET))(this, a1);
		}

		::System::Void FDJDHEEIONE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_FDJDHEEIONE_OFFSET))(this);
		}

		::UnityEngine::Transform* get_CurTargetCharacter()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_GET_CURTARGETCHARACTER_OFFSET))(this);
		}

		::System::Void set_CurTargetCharacter(::UnityEngine::Transform* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_SET_CURTARGETCHARACTER_OFFSET))(this, a1);
		}

		::RPG::Client::DebugRenderTestCamera* get_CameraConfig()
		{
			return ((::RPG::Client::DebugRenderTestCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_GET_CAMERACONFIG_OFFSET))(this);
		}

		::System::Void set_CameraConfig(::RPG::Client::DebugRenderTestCamera* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DebugRenderTestCamera*))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_SET_CAMERACONFIG_OFFSET))(this, a1);
		}

		::System::String* get_CurModelPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_GET_CURMODELPATH_OFFSET))(this);
		}

		::System::Void set_CurModelPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NNJJMPGOGIE_SET_CURMODELPATH_OFFSET))(this, a1);
		}

	};
