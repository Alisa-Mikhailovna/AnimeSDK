#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFIKLIHGCCO_AxisAlignedDirection.h"
#include "unitysdk/KFIKLIHGCCO_DebugStage.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/KFIKLIHGCCO_ELBGPENKEJB.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
class KFIKLIHGCCO_ABLNIICIFHD;
class KFIKLIHGCCO_CPMLEGBGMKP;
class KFIKLIHGCCO_KELPPDPNMOB;
namespace RPG::Embree { class EmbreeRaycastAPI; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define KFIKLIHGCCO_AKINGEAIMFH_OFFSET UNITYSDK_OFFSET(0xC329AE0)
#define KFIKLIHGCCO_BKLNBHLOKMK_OFFSET UNITYSDK_OFFSET(0xC32C8A0)
#define KFIKLIHGCCO_BPDEMCEDECB_OFFSET UNITYSDK_OFFSET(0xC31E750)
#define KFIKLIHGCCO_CAFAPMCOEFH_OFFSET UNITYSDK_OFFSET(0xC31DCB0)
#define KFIKLIHGCCO_CEDMBKEFKIJ_OFFSET UNITYSDK_OFFSET(0xC322FB0)
#define KFIKLIHGCCO_CFCBKAPDAAG_OFFSET UNITYSDK_OFFSET(0xC31CD80)
#define KFIKLIHGCCO_CFLLODJLOOD_OFFSET UNITYSDK_OFFSET(0xC327BE0)
#define KFIKLIHGCCO_CTOR_OFFSET UNITYSDK_OFFSET(0xC330220)
#define KFIKLIHGCCO_DDLFIBAFJMI_OFFSET UNITYSDK_OFFSET(0xC326050)
#define KFIKLIHGCCO_DIFBJPCDPII_OFFSET UNITYSDK_OFFSET(0xC31CE40)
#define KFIKLIHGCCO_DIOGMGIHDII_OFFSET UNITYSDK_OFFSET(0xC32D290)
#define KFIKLIHGCCO_DMAHJPOAJOL_OFFSET UNITYSDK_OFFSET(0xC32CBD0)
#define KFIKLIHGCCO_EEIKJMLCMMC_OFFSET UNITYSDK_OFFSET(0xC32A040)
#define KFIKLIHGCCO_ELBHDMAOPAO_OFFSET UNITYSDK_OFFSET(0xC31CD10)
#define KFIKLIHGCCO_FHPAOJGFHHE_OFFSET UNITYSDK_OFFSET(0xC32AAF0)
#define KFIKLIHGCCO_FNACALDOOIF_OFFSET UNITYSDK_OFFSET(0xC3301D0)
#define KFIKLIHGCCO_FODEHNPOAMK_OFFSET UNITYSDK_OFFSET(0xC328160)
#define KFIKLIHGCCO_GDFFKHPCFBJ_OFFSET UNITYSDK_OFFSET(0xC326BC0)
#define KFIKLIHGCCO_GKIDCHOKNAA_OFFSET UNITYSDK_OFFSET(0xC323730)
#define KFIKLIHGCCO_HAMNKEFFDAI_OFFSET UNITYSDK_OFFSET(0xC32BD60)
#define KFIKLIHGCCO_HEKKBGIIOHF_OFFSET UNITYSDK_OFFSET(0xC32AC10)
#define KFIKLIHGCCO_HEMHBCODCOG_OFFSET UNITYSDK_OFFSET(0xC32A100)
#define KFIKLIHGCCO_HHFBKKJICGB_OFFSET UNITYSDK_OFFSET(0xC320C00)
#define KFIKLIHGCCO_HMGCCJGBMMC_OFFSET UNITYSDK_OFFSET(0xC31E3C0)
#define KFIKLIHGCCO_HNFBCIICMAG_OFFSET UNITYSDK_OFFSET(0xC328630)
#define KFIKLIHGCCO_HOOBGMIHECJ_OFFSET UNITYSDK_OFFSET(0xC3238B0)
#define KFIKLIHGCCO_IKGPDEFLNNO_OFFSET UNITYSDK_OFFSET(0xC3228A0)
#define KFIKLIHGCCO_IOFEOAKEHNC_OFFSET UNITYSDK_OFFSET(0xC31CE30)
#define KFIKLIHGCCO_JHJPANJDBEH_OFFSET UNITYSDK_OFFSET(0xC32DB40)
#define KFIKLIHGCCO_JLDCAHBINPD_OFFSET UNITYSDK_OFFSET(0xC32D750)
#define KFIKLIHGCCO_KCOEHIBKAOA_OFFSET UNITYSDK_OFFSET(0xC321CF0)
#define KFIKLIHGCCO_KGJLCKGHEHF_OFFSET UNITYSDK_OFFSET(0xC321E20)
#define KFIKLIHGCCO_KHGAOGLKBLO_OFFSET UNITYSDK_OFFSET(0xC32F400)
#define KFIKLIHGCCO_KJHFPBIJLML_OFFSET UNITYSDK_OFFSET(0xC3248C0)
#define KFIKLIHGCCO_KNJHEAJFJEK_OFFSET UNITYSDK_OFFSET(0xC3270D0)
#define KFIKLIHGCCO_LLHCANGKPFA_OFFSET UNITYSDK_OFFSET(0xC31CDF0)
#define KFIKLIHGCCO_MGEFHBLJNOF_OFFSET UNITYSDK_OFFSET(0xC32C610)
#define KFIKLIHGCCO_MJHIFABJDHJ_OFFSET UNITYSDK_OFFSET(0xC31CD00)
#define KFIKLIHGCCO_MMBEDBDFIIH_OFFSET UNITYSDK_OFFSET(0xC3291A0)
#define KFIKLIHGCCO_MMBHHGKAAPN_OFFSET UNITYSDK_OFFSET(0xC32AEC0)
#define KFIKLIHGCCO_MONKEIJOHKJ_OFFSET UNITYSDK_OFFSET(0xC31D910)
#define KFIKLIHGCCO_NDIGJICMPLA_OFFSET UNITYSDK_OFFSET(0xC3267B0)
#define KFIKLIHGCCO_OBILKONBGCJ_OFFSET UNITYSDK_OFFSET(0xC329F50)
#define KFIKLIHGCCO_OEICCMADEIK_OFFSET UNITYSDK_OFFSET(0xC322150)
#define KFIKLIHGCCO_OFBNHJODDCH_OFFSET UNITYSDK_OFFSET(0xC3292C0)
#define KFIKLIHGCCO_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xC31CD20)
#define KFIKLIHGCCO_OJLIHCNBDLG_OFFSET UNITYSDK_OFFSET(0xC328CA0)
#define KFIKLIHGCCO_OMOHLDCEPBC_OFFSET UNITYSDK_OFFSET(0xC32EA20)
#define KFIKLIHGCCO_PCLNFODDBLL_OFFSET UNITYSDK_OFFSET(0xC32DF40)

inline static constexpr unsigned int KFIKLIHGCCO_TypeDefinitionIndex = 53940;

	class KFIKLIHGCCO : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* NGOPGBACPFM; // 0x10
		::KFIKLIHGCCO_KELPPDPNMOB* KEDGLIBHINE; // 0x18
		::Il2CppArray<::System::Object*>* IHIAGEAKOEN; // 0x20
		::UnityEngine::Transform* DLFBEADOODM; // 0x28
		::RPG::Embree::EmbreeRaycastAPI* GOBDEJDLLKH; // 0x30
		::System::Int32 AKNHBFMHMEH; // 0x38
		::UnityEngine::Vector2Int HMACINNNILB; // 0x3C
		::System::Single PLBMCGHJKKA; // 0x44
		::KFIKLIHGCCO_AxisAlignedDirection FKFPBCKIJAA; // 0x48
		::System::Single EOCAIMKBCBN; // 0x4C
		::System::Boolean HGFEKPIAKMN; // 0x50
		::System::Boolean NGJCGFHGBMF; // 0x51
		::System::Boolean IJLDJJFDGLD; // 0x52
		::System::Boolean NLPEAOGIPBH; // 0x53
		::System::Single JOIKCKKMECC; // 0x54
		::UnityEngine::Bounds KNGDKBBFGEF; // 0x58
		::System::Int32 MANOAEJOALP; // 0x70
		::System::Int32 JOJNGBIDFBK; // 0x74
		::System::Int32 INJANEBHMHB; // 0x78
		::System::Single JOJAHEFGGID; // 0x7C
		::System::Boolean OFHCHILHJOP; // 0x80
		::System::Boolean BCLHNLJPCCM; // 0x81
		::System::Boolean LFFDLDPOOHK; // 0x82
		::System::Boolean JHLELLGCFMG; // 0x83
		::System::Single PEFKPMDAMGM; // 0x84
		::System::Boolean IOKEODAIMFA; // 0x88
		::System::Boolean BOAPCHKENBO; // 0x89
		::System::Boolean JBFGPIOFNJA; // 0x8A
		::System::Boolean CIKGEFFOFGD; // 0x8B
		::KFIKLIHGCCO_DebugStage EHMLJJGDBAD; // 0x8C
		::System::Int32 OBIIGCEBNAL; // 0x90
		::KFIKLIHGCCO_AxisAlignedDirection OBCGPMFBBBH; // 0x94
		::System::Single LBJMJJFLKKM; // 0x98
		// static const ::System::Object IELINPCOOIN; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_CTOR_OFFSET))(this);
		}

		::UnityEngine::Transform* MJHIFABJDHJ()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_MJHIFABJDHJ_OFFSET))(this);
		}

		::UnityEngine::GameObject* ELBHDMAOPAO()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_ELBHDMAOPAO_OFFSET))(this);
		}

		::System::Void OINBDMGFFJL(::UnityEngine::Transform* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_OINBDMGFFJL_OFFSET))(this, a1);
		}

		::KFIKLIHGCCO_ABLNIICIFHD* CFCBKAPDAAG(::System::Int32 a1)
		{
			return ((::KFIKLIHGCCO_ABLNIICIFHD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_CFCBKAPDAAG_OFFSET))(this, a1);
		}

		::Il2CppArray<::System::Object*>* LLHCANGKPFA()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_LLHCANGKPFA_OFFSET))(this);
		}

		::System::Boolean IOFEOAKEHNC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_IOFEOAKEHNC_OFFSET))(this);
		}

		::System::Void DIFBJPCDPII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_DIFBJPCDPII_OFFSET))(this);
		}

		::System::Void KGJLCKGHEHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_KGJLCKGHEHF_OFFSET))(this);
		}

		::System::Void OEICCMADEIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_OEICCMADEIK_OFFSET))(this);
		}

		::System::Void CEDMBKEFKIJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_CEDMBKEFKIJ_OFFSET))(this);
		}

		::System::Void HOOBGMIHECJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_HOOBGMIHECJ_OFFSET))(this);
		}

		::System::Void KJHFPBIJLML()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_KJHFPBIJLML_OFFSET))(this);
		}

		::System::Void NDIGJICMPLA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_NDIGJICMPLA_OFFSET))(this);
		}

		::System::Void KNJHEAJFJEK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_KNJHEAJFJEK_OFFSET))(this);
		}

		::System::Void CAFAPMCOEFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_CAFAPMCOEFH_OFFSET))(this);
		}

		::System::Void BPDEMCEDECB(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector3>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_BPDEMCEDECB_OFFSET))(this, a1, a2);
		}

		::System::Void HNFBCIICMAG(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::KFIKLIHGCCO_ELBGPENKEJB a4, ::System::Collections::Generic::List_1<::System::Object*>* a5, ::Il2CppArray<::System::Int32>* a6, ::System::Boolean a7, ::System::Int32 a8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::KFIKLIHGCCO_ELBGPENKEJB, ::System::Collections::Generic::List_1<::System::Object*>*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_HNFBCIICMAG_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::Single OJLIHCNBDLG(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::Il2CppArray<::UnityEngine::Vector3>* a3, ::System::Boolean a4, ::System::Int32 a5)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_OJLIHCNBDLG_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void OFBNHJODDCH(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::KFIKLIHGCCO_ELBGPENKEJB a4, ::System::Collections::Generic::List_1<::System::Object*>* a5, ::UnityEngine::Vector3Int a6, ::System::Single a7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::KFIKLIHGCCO_ELBGPENKEJB, ::System::Collections::Generic::List_1<::System::Object*>*, ::UnityEngine::Vector3Int, ::System::Single))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_OFBNHJODDCH_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Void CFLLODJLOOD(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::KFIKLIHGCCO_ELBGPENKEJB a4, ::System::Collections::Generic::List_1<::System::Object*>* a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Single a8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::KFIKLIHGCCO_ELBGPENKEJB, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_CFLLODJLOOD_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::Single FODEHNPOAMK(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::Il2CppArray<::UnityEngine::Vector3>* a3)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_FODEHNPOAMK_OFFSET))(this, a1, a2, a3);
		}

		::UnityEngine::Bounds AKINGEAIMFH(::KFIKLIHGCCO_CPMLEGBGMKP* a1, ::KFIKLIHGCCO_ELBGPENKEJB a2)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::KFIKLIHGCCO_CPMLEGBGMKP*, ::KFIKLIHGCCO_ELBGPENKEJB))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_AKINGEAIMFH_OFFSET))(this, a1, a2);
		}

		::System::Void HHFBKKJICGB(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_HHFBKKJICGB_OFFSET))(this, a1);
		}

		::System::Boolean IKGPDEFLNNO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_IKGPDEFLNNO_OFFSET))(this);
		}

		::UnityEngine::Vector3 OBILKONBGCJ(::System::Int32 a1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_OBILKONBGCJ_OFFSET))(this, a1);
		}

		::Il2CppArray<::UnityEngine::Vector3>* HMGCCJGBMMC(::System::Int32 a1)
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_HMGCCJGBMMC_OFFSET))(this, a1);
		}

		::System::Single GDFFKHPCFBJ(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::Il2CppArray<::UnityEngine::Vector3>* a3, ::System::Boolean a4)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Boolean))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_GDFFKHPCFBJ_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Single DDLFIBAFJMI(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::Il2CppArray<::UnityEngine::Vector3>* a3, ::System::Boolean a4, ::System::Collections::Generic::List_1<::System::Object*>* a5)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Boolean, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_DDLFIBAFJMI_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::UInt32 GKIDCHOKNAA(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_GKIDCHOKNAA_OFFSET))(this, a1);
		}

		::System::Void MMBEDBDFIIH(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_MMBEDBDFIIH_OFFSET))(this, a1, a2, a3);
		}

		::UnityEngine::Bounds MONKEIJOHKJ(::UnityEngine::Bounds a1, ::UnityEngine::Matrix4x4 a2)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::UnityEngine::Bounds, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_MONKEIJOHKJ_OFFSET))(this, a1, a2);
		}

		::System::Void EEIKJMLCMMC(::KFIKLIHGCCO_ELBGPENKEJB a1)
		{
			return ((::System::Void(*)(::PVOID, ::KFIKLIHGCCO_ELBGPENKEJB))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_EEIKJMLCMMC_OFFSET))(this, a1);
		}

		::System::Void HEMHBCODCOG(::UnityEngine::Vector3Int a1, ::KFIKLIHGCCO_ELBGPENKEJB a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::KFIKLIHGCCO_ELBGPENKEJB))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_HEMHBCODCOG_OFFSET))(this, a1, a2);
		}

		::System::Void KCOEHIBKAOA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_KCOEHIBKAOA_OFFSET))(this);
		}

		::System::Void FHPAOJGFHHE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_FHPAOJGFHHE_OFFSET))(this);
		}

		::System::Void HEKKBGIIOHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_HEKKBGIIOHF_OFFSET))(this);
		}

		::System::Void DIOGMGIHDII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_DIOGMGIHDII_OFFSET))(this);
		}

		::System::Void JLDCAHBINPD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_JLDCAHBINPD_OFFSET))(this);
		}

		::System::Void JHJPANJDBEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_JHJPANJDBEH_OFFSET))(this);
		}

		::System::Void PCLNFODDBLL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_PCLNFODDBLL_OFFSET))(this);
		}

		::System::Void OMOHLDCEPBC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_OMOHLDCEPBC_OFFSET))(this);
		}

		::System::Void KHGAOGLKBLO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_KHGAOGLKBLO_OFFSET))(this);
		}

		::System::Void HAMNKEFFDAI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_HAMNKEFFDAI_OFFSET))(this);
		}

		::System::Void MGEFHBLJNOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_MGEFHBLJNOF_OFFSET))(this);
		}

		::System::Void BKLNBHLOKMK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_BKLNBHLOKMK_OFFSET))(this);
		}

		::System::Void DMAHJPOAJOL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_DMAHJPOAJOL_OFFSET))(this);
		}

		::System::Void FNACALDOOIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_FNACALDOOIF_OFFSET))(this);
		}

		::System::Void MMBHHGKAAPN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_MMBHHGKAAPN_OFFSET))(this);
		}

	};
