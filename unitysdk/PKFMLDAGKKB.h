#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Pose.h"
#include "unitysdk/UnityEngine/Vector3.h"
class BatchAnimationClipGroup;
class CBOICBCAHBE;
class CBOICBCAHBE_HGMGGFOLNCI;
class NDMEMOIGNDG_JFPGJFMBMFG;
class NEOCEOCDEAF;
class PKFMLDAGKKB_DINGDCMHCKI;
namespace RPG::Client { class AssemNPC; }
namespace RPG::Client { class BAPartVariantRes; }
namespace RPG::Client { class BatchAnimationAttachPointMapping; }
namespace RPG::Client { class BatchAnimationGraphMaskLayerConfig_BatchAnimationNPCMaskAnimConfig; }
namespace RPG::Client { class PedestrianMemberExternalConfig_BatchAnimation; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering { class BatchAnimationClip; }
namespace UnityEngine::Rendering { class BatchAnimationInstance; }

#define PKFMLDAGKKB_AGBEJJJHIFM_OFFSET UNITYSDK_OFFSET(0xD407E40)
#define PKFMLDAGKKB_BKLFKIIIKIK_OFFSET UNITYSDK_OFFSET(0xD407B70)
#define PKFMLDAGKKB_BPKOJGPJJJD_OFFSET UNITYSDK_OFFSET(0xD409480)
#define PKFMLDAGKKB_CCTOR_OFFSET UNITYSDK_OFFSET(0xD40A210)
#define PKFMLDAGKKB_CFJFOHELIFM_OFFSET UNITYSDK_OFFSET(0xD407B50)
#define PKFMLDAGKKB_CHLOCEBDIPH_OFFSET UNITYSDK_OFFSET(0xD409A80)
#define PKFMLDAGKKB_CLEAR_OFFSET UNITYSDK_OFFSET(0xD407020)
#define PKFMLDAGKKB_COHJKLOABND_OFFSET UNITYSDK_OFFSET(0xD408DB0)
#define PKFMLDAGKKB_CTOR_OFFSET UNITYSDK_OFFSET(0xD409EC0)
#define PKFMLDAGKKB_DJPHNGMFOBF_OFFSET UNITYSDK_OFFSET(0xD409590)
#define PKFMLDAGKKB_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xD4062D0)
#define PKFMLDAGKKB_DLHLGBHDOEG_OFFSET UNITYSDK_OFFSET(0xD408520)
#define PKFMLDAGKKB_DLHNHEAIJNL_OFFSET UNITYSDK_OFFSET(0xD4074E0)
#define PKFMLDAGKKB_DLIHMJBMIIG_OFFSET UNITYSDK_OFFSET(0xD409120)
#define PKFMLDAGKKB_EKOLMKMDCNB_OFFSET UNITYSDK_OFFSET(0xD408B80)
#define PKFMLDAGKKB_GET_BATCHANIMATION_OFFSET UNITYSDK_OFFSET(0xD409EA0)
#define PKFMLDAGKKB_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xD409E60)
#define PKFMLDAGKKB_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xD409E40)
#define PKFMLDAGKKB_GET_FEATUREID_OFFSET UNITYSDK_OFFSET(0xD409E00)
#define PKFMLDAGKKB_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0xD409DE0)
#define PKFMLDAGKKB_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xD409E20)
#define PKFMLDAGKKB_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xD406260)
#define PKFMLDAGKKB_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xD409E80)
#define PKFMLDAGKKB_GJAPFMBKFHC_OFFSET UNITYSDK_OFFSET(0xD409850)
#define PKFMLDAGKKB_GJMPCDMDAEO_OFFSET UNITYSDK_OFFSET(0xD406280)
#define PKFMLDAGKKB_HEHPNHBCBCM_OFFSET UNITYSDK_OFFSET(0xD408440)
#define PKFMLDAGKKB_HJIJNEFPEEN_OFFSET UNITYSDK_OFFSET(0xD407F10)
#define PKFMLDAGKKB_HLOFLJIAIFO_OFFSET UNITYSDK_OFFSET(0xD409CA0)
#define PKFMLDAGKKB_IBKCCEIIOBE_OFFSET UNITYSDK_OFFSET(0xD4076D0)
#define PKFMLDAGKKB_IBOEMHFGLHF_OFFSET UNITYSDK_OFFSET(0xD407740)
#define PKFMLDAGKKB_IEIALHLHHHP_OFFSET UNITYSDK_OFFSET(0xD409B80)
#define PKFMLDAGKKB_IOIKKHPJEKK_OFFSET UNITYSDK_OFFSET(0xD407B60)
#define PKFMLDAGKKB_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0xD407B80)
#define PKFMLDAGKKB_JFCHNLPOJAK_OFFSET UNITYSDK_OFFSET(0xD408B10)
#define PKFMLDAGKKB_KFOEDAKOILO_OFFSET UNITYSDK_OFFSET(0xD407A10)
#define PKFMLDAGKKB_KHMMAGNCOBA_OFFSET UNITYSDK_OFFSET(0xD408E30)
#define PKFMLDAGKKB_KKMMBMPMEEO_OFFSET UNITYSDK_OFFSET(0xD409B10)
#define PKFMLDAGKKB_LKFMONHKNEH_OFFSET UNITYSDK_OFFSET(0xD408380)
#define PKFMLDAGKKB_LNGDBLEKGHG_OFFSET UNITYSDK_OFFSET(0xD408710)
#define PKFMLDAGKKB_MAMPFIHBMII_OFFSET UNITYSDK_OFFSET(0xD407EA0)
#define PKFMLDAGKKB_MBOGKNKADJC_OFFSET UNITYSDK_OFFSET(0xD407C80)
#define PKFMLDAGKKB_MGCJADOONGI_OFFSET UNITYSDK_OFFSET(0xD407D50)
#define PKFMLDAGKKB_MIGOGLNIILO_OFFSET UNITYSDK_OFFSET(0xD407AB0)
#define PKFMLDAGKKB_MPKAFEJFNKN_OFFSET UNITYSDK_OFFSET(0xD4094F0)
#define PKFMLDAGKKB_NGLCJJKIKIF_OFFSET UNITYSDK_OFFSET(0xD408590)
#define PKFMLDAGKKB_NJHOAIFGNNH_OFFSET UNITYSDK_OFFSET(0xD407650)
#define PKFMLDAGKKB_NMNGCMHMHJM_OFFSET UNITYSDK_OFFSET(0xD4083D0)
#define PKFMLDAGKKB_NNMKOCFCBOE_OFFSET UNITYSDK_OFFSET(0xD406590)
#define PKFMLDAGKKB_NOFHFKNDBAO_OFFSET UNITYSDK_OFFSET(0xD408650)
#define PKFMLDAGKKB_OGMDDPBHHKH_OFFSET UNITYSDK_OFFSET(0xD4087D0)
#define PKFMLDAGKKB_OHLGICKBLKM_OFFSET UNITYSDK_OFFSET(0xD4089B0)
#define PKFMLDAGKKB_PINOKCNDANM_OFFSET UNITYSDK_OFFSET(0xD407CA0)
#define PKFMLDAGKKB_SET_BATCHANIMATION_OFFSET UNITYSDK_OFFSET(0xD409EB0)
#define PKFMLDAGKKB_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xD409E70)
#define PKFMLDAGKKB_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xD409E50)
#define PKFMLDAGKKB_SET_FEATUREID_OFFSET UNITYSDK_OFFSET(0xD409E10)
#define PKFMLDAGKKB_SET_IDENTITY_OFFSET UNITYSDK_OFFSET(0xD409DF0)
#define PKFMLDAGKKB_SET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xD409E30)
#define PKFMLDAGKKB_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0xD406270)
#define PKFMLDAGKKB_SET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xD409E90)

inline static constexpr unsigned int PKFMLDAGKKB_TypeDefinitionIndex = 72418;

	class PKFMLDAGKKB : public ::System::Object
	{
	public:
		::UnityEngine::MaterialPropertyBlock* OLMNDJNHOGE; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Rendering::BatchAnimationClip*>* MDDCCAENAEP; // 0x18
		::System::String* KPIOPHGBKIJ; // 0x20
		::System::String* OOECGNNINLO; // 0x28
		::System::String* BMABFIDFEKG; // 0x30
		::System::String* _PrefabPath_k__BackingField; // 0x38
		::RPG::Client::PedestrianMemberExternalConfig_BatchAnimation* _Config_k__BackingField; // 0x40
		::System::String* _FeatureID_k__BackingField; // 0x48
		::System::String* _Identity_k__BackingField; // 0x50
		::System::Collections::Generic::List_1<::System::Object*>* OLGONBDJIKN; // 0x58
		::UnityEngine::Rendering::BatchAnimationInstance* _BatchAnimation_k__BackingField; // 0x60
		::NEOCEOCDEAF* NMIHNJICJBG; // 0x68
		::CBOICBCAHBE_HGMGGFOLNCI* OJEKKHBADKA; // 0x70
		::RPG::Client::BatchAnimationGraphMaskLayerConfig_BatchAnimationNPCMaskAnimConfig* APNNFHPNOKK; // 0x78
		::System::String* JPMIMGKFFHA; // 0x80
		::NDMEMOIGNDG_JFPGJFMBMFG* KDHMDGBHKGF; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Object*>*>* MHPNBHKCMLC; // 0x90
		::UnityEngine::Transform* _Transform_k__BackingField; // 0x98
		::System::String* IBBCELHNBHC; // 0xA0
		::System::Action* _Callback_k__BackingField; // 0xA8
		::CBOICBCAHBE* FLMODBLFAGD; // 0xB0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* DIDLEMCMOGP; // 0xB8
		::RPG::Client::BAPartVariantRes* FGKMEFPNHDJ; // 0xC0
		::System::Collections::Generic::HashSet_1<::System::String*>* MJNNHILBOBC; // 0xC8
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* ONMDNNFBHBC; // 0xD0
		::RPG::Client::AssemNPC* GBACLGGLMJF; // 0xD8
		::UnityEngine::Bounds MPBIFEFGKGO; // 0xE0
		::System::Boolean JDKBGILFNCG; // 0xF8
		::System::Boolean ODMMJFBMNBP; // 0xF9
		::System::Boolean PJOBJLOMAEO; // 0xFA
		::System::Boolean GACJIFJFCIA; // 0xFB
		::System::Single _Radius_k__BackingField; // 0xFC
		::System::Nullable_1<::UnityEngine::Pose> OGFMJEKIEEC; // 0x100
		::System::Byte _padding0[0x18];
		::UnityEngine::Bounds KPKONAAKNFF; // 0x120
		static ::System::Single* StaticGet_FKMNGONKABF()
		{
			return (::System::Single*)UnitySDK::FromName("", "PKFMLDAGKKB")->GetStaticField(0x28D0);
		}

		static ::System::Single* StaticGet_OABDNNHCDLM()
		{
			return (::System::Single*)UnitySDK::FromName("", "PKFMLDAGKKB")->GetStaticField(0x28D4);
		}

		static ::System::Int32* StaticGet_JONPCFBBICG()
		{
			return (::System::Int32*)UnitySDK::FromName("", "PKFMLDAGKKB")->GetStaticField(0x28D8);
		}

		static ::System::Int32* StaticGet_OLOGEKHMEJN()
		{
			return (::System::Int32*)UnitySDK::FromName("", "PKFMLDAGKKB")->GetStaticField(0x28DC);
		}

		static ::UnityEngine::Vector3* StaticGet_LCLIBCPMLIN()
		{
			return (::UnityEngine::Vector3*)UnitySDK::FromName("", "PKFMLDAGKKB")->GetStaticField(0x28E0);
		}

		static ::System::Single* StaticGet_MOEHGHKCGCN()
		{
			return (::System::Single*)UnitySDK::FromName("", "PKFMLDAGKKB")->GetStaticField(0x28EC);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PKFMLDAGKKB_CCTOR_OFFSET))();
		}

		::System::Single get_Radius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_GET_RADIUS_OFFSET))(this);
		}

		::System::Void set_Radius(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_SET_RADIUS_OFFSET))(this, a1);
		}

		::System::Single GJMPCDMDAEO()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_GJMPCDMDAEO_OFFSET))(this);
		}

		::System::Void DLAILGNMFGI(::System::String* a1, ::System::String* a2, ::System::String* a3, ::RPG::Client::PedestrianMemberExternalConfig_BatchAnimation* a4, ::System::Action* a5, ::System::Nullable_1<::UnityEngine::Pose> a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::RPG::Client::PedestrianMemberExternalConfig_BatchAnimation*, ::System::Action*, ::System::Nullable_1<::UnityEngine::Pose>))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_DLAILGNMFGI_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_CLEAR_OFFSET))(this);
		}

		::System::Void NJHOAIFGNNH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_NJHOAIFGNNH_OFFSET))(this, a1);
		}

		::System::Void IBKCCEIIOBE(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_IBKCCEIIOBE_OFFSET))(this, a1);
		}

		::System::Void IBOEMHFGLHF(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_IBOEMHFGLHF_OFFSET))(this, a1);
		}

		::System::Void MIGOGLNIILO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_MIGOGLNIILO_OFFSET))(this);
		}

		::System::String* CFJFOHELIFM()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_CFJFOHELIFM_OFFSET))(this);
		}

		::System::String* IOIKKHPJEKK()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_IOIKKHPJEKK_OFFSET))(this);
		}

		::RPG::Client::BatchAnimationGraphMaskLayerConfig_BatchAnimationNPCMaskAnimConfig* BKLFKIIIKIK()
		{
			return ((::RPG::Client::BatchAnimationGraphMaskLayerConfig_BatchAnimationNPCMaskAnimConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_BKLFKIIIKIK_OFFSET))(this);
		}

		::System::Void JDEKJLHMPLG(::System::String* a1, ::UnityEngine::Transform* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_JDEKJLHMPLG_OFFSET))(this, a1, a2);
		}

		::System::Void PINOKCNDANM(::System::String* a1, ::UnityEngine::Transform* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_PINOKCNDANM_OFFSET))(this, a1, a2);
		}

		::System::Void MGCJADOONGI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_MGCJADOONGI_OFFSET))(this, a1);
		}

		::System::Void LKFMONHKNEH(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_LKFMONHKNEH_OFFSET))(this, a1);
		}

		::System::Void NMNGCMHMHJM(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_NMNGCMHMHJM_OFFSET))(this, a1);
		}

		::System::String* MAMPFIHBMII()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_MAMPFIHBMII_OFFSET))(this);
		}

		::System::String* AGBEJJJHIFM()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_AGBEJJJHIFM_OFFSET))(this);
		}

		::System::Boolean DLHLGBHDOEG(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_DLHLGBHDOEG_OFFSET))(this, a1);
		}

		::System::Boolean NGLCJJKIKIF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_NGLCJJKIKIF_OFFSET))(this);
		}

		::System::Void NOFHFKNDBAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_NOFHFKNDBAO_OFFSET))(this);
		}

		::System::Void LNGDBLEKGHG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_LNGDBLEKGHG_OFFSET))(this);
		}

		::System::Void OGMDDPBHHKH(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_OGMDDPBHHKH_OFFSET))(this, a1, a2);
		}

		::System::Void JFCHNLPOJAK(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_JFCHNLPOJAK_OFFSET))(this, a1);
		}

		::System::Void OHLGICKBLKM(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_OHLGICKBLKM_OFFSET))(this, a1);
		}

		::System::Void EKOLMKMDCNB(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_EKOLMKMDCNB_OFFSET))(this, a1);
		}

		::System::Void DLHNHEAIJNL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_DLHNHEAIJNL_OFFSET))(this, a1);
		}

		::System::Void COHJKLOABND(::CBOICBCAHBE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CBOICBCAHBE*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_COHJKLOABND_OFFSET))(this, a1);
		}

		::System::Void KHMMAGNCOBA(::BatchAnimationClipGroup* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BatchAnimationClipGroup*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_KHMMAGNCOBA_OFFSET))(this, a1);
		}

		::System::Void MPKAFEJFNKN(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_MPKAFEJFNKN_OFFSET))(this, a1);
		}

		::System::Void BPKOJGPJJJD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_BPKOJGPJJJD_OFFSET))(this);
		}

		::System::Void NNMKOCFCBOE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_NNMKOCFCBOE_OFFSET))(this);
		}

		::System::Void DJPHNGMFOBF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_DJPHNGMFOBF_OFFSET))(this);
		}

		::System::Void KKMMBMPMEEO(::PKFMLDAGKKB_DINGDCMHCKI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PKFMLDAGKKB_DINGDCMHCKI*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_KKMMBMPMEEO_OFFSET))(this, a1);
		}

		::PKFMLDAGKKB_DINGDCMHCKI* GJAPFMBKFHC(::System::String* a1)
		{
			return ((::PKFMLDAGKKB_DINGDCMHCKI*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_GJAPFMBKFHC_OFFSET))(this, a1);
		}

		::PKFMLDAGKKB_DINGDCMHCKI* CHLOCEBDIPH()
		{
			return ((::PKFMLDAGKKB_DINGDCMHCKI*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_CHLOCEBDIPH_OFFSET))(this);
		}

		::System::Boolean DLIHMJBMIIG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_DLIHMJBMIIG_OFFSET))(this);
		}

		::System::Void IEIALHLHHHP(::UnityEngine::Rendering::BatchAnimationInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::BatchAnimationInstance*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_IEIALHLHHHP_OFFSET))(this, a1);
		}

		::System::Void HJIJNEFPEEN(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_HJIJNEFPEEN_OFFSET))(this, a1);
		}

		::System::Void KFOEDAKOILO(::System::String* a1, ::RPG::Client::BatchAnimationGraphMaskLayerConfig_BatchAnimationNPCMaskAnimConfig* a2, ::System::String* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::RPG::Client::BatchAnimationGraphMaskLayerConfig_BatchAnimationNPCMaskAnimConfig*, ::System::String*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_KFOEDAKOILO_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean HLOFLJIAIFO(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_HLOFLJIAIFO_OFFSET))(this, a1);
		}

		::System::String* HEHPNHBCBCM(::System::Int32 a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_HEHPNHBCBCM_OFFSET))(this, a1);
		}

		::System::String* get_Identity()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_GET_IDENTITY_OFFSET))(this);
		}

		::System::Void set_Identity(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_SET_IDENTITY_OFFSET))(this, a1);
		}

		::System::String* get_FeatureID()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_GET_FEATUREID_OFFSET))(this);
		}

		::System::Void set_FeatureID(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_SET_FEATUREID_OFFSET))(this, a1);
		}

		::System::String* get_PrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_GET_PREFABPATH_OFFSET))(this);
		}

		::System::Void set_PrefabPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_SET_PREFABPATH_OFFSET))(this, a1);
		}

		::RPG::Client::PedestrianMemberExternalConfig_BatchAnimation* get_Config()
		{
			return ((::RPG::Client::PedestrianMemberExternalConfig_BatchAnimation*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_GET_CONFIG_OFFSET))(this);
		}

		::System::Void set_Config(::RPG::Client::PedestrianMemberExternalConfig_BatchAnimation* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::PedestrianMemberExternalConfig_BatchAnimation*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_SET_CONFIG_OFFSET))(this, a1);
		}

		::System::Action* get_Callback()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_GET_CALLBACK_OFFSET))(this);
		}

		::System::Void set_Callback(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_SET_CALLBACK_OFFSET))(this, a1);
		}

		::UnityEngine::Transform* get_Transform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_GET_TRANSFORM_OFFSET))(this);
		}

		::System::Void set_Transform(::UnityEngine::Transform* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_SET_TRANSFORM_OFFSET))(this, a1);
		}

		::UnityEngine::Rendering::BatchAnimationInstance* get_BatchAnimation()
		{
			return ((::UnityEngine::Rendering::BatchAnimationInstance*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_GET_BATCHANIMATION_OFFSET))(this);
		}

		::System::Void set_BatchAnimation(::UnityEngine::Rendering::BatchAnimationInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::BatchAnimationInstance*))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_SET_BATCHANIMATION_OFFSET))(this, a1);
		}

		::RPG::Client::BatchAnimationAttachPointMapping* MBOGKNKADJC()
		{
			return ((::RPG::Client::BatchAnimationAttachPointMapping*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFMLDAGKKB_MBOGKNKADJC_OFFSET))(this);
		}

	};
