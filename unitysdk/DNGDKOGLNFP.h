#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNGDKOGLNFP_LeavePhase.h"
#include "unitysdk/NHKOBIDDGBE.h"
#include "unitysdk/PALBAPMODCK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class ABFENGEAJNE;
class OMFLOBEGHNM;
namespace RPG::Client { class FiveDimGameInstance; }
namespace RPG::Client { class FiveDimModule; }
namespace RPG::Client { class FiveDimPlayerEnterLeaveInfo; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Coroutine; }

#define DNGDKOGLNFP_ACMIHGCANBP_OFFSET UNITYSDK_OFFSET(0x137F56D0)
#define DNGDKOGLNFP_AJMBPBIFABI_OFFSET UNITYSDK_OFFSET(0x137F5C60)
#define DNGDKOGLNFP_BENPNNIGHJL_OFFSET UNITYSDK_OFFSET(0x137F5670)
#define DNGDKOGLNFP_BMEOKBOHHLB_OFFSET UNITYSDK_OFFSET(0x137F5440)
#define DNGDKOGLNFP_BPJOECLGJGB_OFFSET UNITYSDK_OFFSET(0x137F6B10)
#define DNGDKOGLNFP_CBOFAKICELA_OFFSET UNITYSDK_OFFSET(0x137F59F0)
#define DNGDKOGLNFP_CIBEEAMFHOJ_OFFSET UNITYSDK_OFFSET(0x137F67A0)
#define DNGDKOGLNFP_CLEAR_OFFSET UNITYSDK_OFFSET(0x137F4E50)
#define DNGDKOGLNFP_CMDGAHGHDLA_OFFSET UNITYSDK_OFFSET(0x137F6E10)
#define DNGDKOGLNFP_CTOR_OFFSET UNITYSDK_OFFSET(0x137F7190)
#define DNGDKOGLNFP_DDFDGLGCBAI_OFFSET UNITYSDK_OFFSET(0x137F6D20)
#define DNGDKOGLNFP_DLHHEKECOHA_OFFSET UNITYSDK_OFFSET(0x137F55E0)
#define DNGDKOGLNFP_EGPNBMLNPAD_OFFSET UNITYSDK_OFFSET(0x137F5850)
#define DNGDKOGLNFP_EMIOPNNIBKO_OFFSET UNITYSDK_OFFSET(0x137F66A0)
#define DNGDKOGLNFP_FAEGIAPDCPN_OFFSET UNITYSDK_OFFSET(0x137F5D70)
#define DNGDKOGLNFP_FAFNNABEAPL_OFFSET UNITYSDK_OFFSET(0x137F4DE0)
#define DNGDKOGLNFP_FICPGIFCFBN_OFFSET UNITYSDK_OFFSET(0x137F6580)
#define DNGDKOGLNFP_GCCAABJLGIG_OFFSET UNITYSDK_OFFSET(0x137F7140)
#define DNGDKOGLNFP_GEPMJEOJHLF_OFFSET UNITYSDK_OFFSET(0x137F52A0)
#define DNGDKOGLNFP_GET_CURRENTLEAVECONTAINERID_OFFSET UNITYSDK_OFFSET(0x137F7170)
#define DNGDKOGLNFP_GET_CURRENTLEAVEGROUPID_OFFSET UNITYSDK_OFFSET(0x137F7150)
#define DNGDKOGLNFP_HFMCEBDABHP_OFFSET UNITYSDK_OFFSET(0x137F51A0)
#define DNGDKOGLNFP_ILLJKMLBGCK_OFFSET UNITYSDK_OFFSET(0x137F7010)
#define DNGDKOGLNFP_JIKGHBMBDIH_OFFSET UNITYSDK_OFFSET(0x137F5FE0)
#define DNGDKOGLNFP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x137F53E0)
#define DNGDKOGLNFP_KEJFKONOMKG_OFFSET UNITYSDK_OFFSET(0x137F5360)
#define DNGDKOGLNFP_KGPBKBGOADL_OFFSET UNITYSDK_OFFSET(0x137F6A80)
#define DNGDKOGLNFP_KIBBOBOBAOM_OFFSET UNITYSDK_OFFSET(0x137F6D70)
#define DNGDKOGLNFP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x137F46B0)
#define DNGDKOGLNFP_LHPCCPKKEBI_OFFSET UNITYSDK_OFFSET(0x137F5760)
#define DNGDKOGLNFP_MEBCDJEAGJC_OFFSET UNITYSDK_OFFSET(0x137F68D0)
#define DNGDKOGLNFP_MNHGKPJOHNN_OFFSET UNITYSDK_OFFSET(0x137F5040)
#define DNGDKOGLNFP_MONMKIPCDCK_OFFSET UNITYSDK_OFFSET(0x137F5300)
#define DNGDKOGLNFP_NCNHNECHHAC_OFFSET UNITYSDK_OFFSET(0x137F5CF0)
#define DNGDKOGLNFP_NDEANLIGFHC_OFFSET UNITYSDK_OFFSET(0x137F4C70)
#define DNGDKOGLNFP_NEOCFNKAFGN_OFFSET UNITYSDK_OFFSET(0x137F4D10)
#define DNGDKOGLNFP_NFAFBKKGHCD_OFFSET UNITYSDK_OFFSET(0x137F59A0)
#define DNGDKOGLNFP_NHEHMIMJMHL_OFFSET UNITYSDK_OFFSET(0x137F6BD0)
#define DNGDKOGLNFP_ODMIHHEKJKB_OFFSET UNITYSDK_OFFSET(0x137F5800)
#define DNGDKOGLNFP_OKGOKLCLIHE_OFFSET UNITYSDK_OFFSET(0x137F6EA0)
#define DNGDKOGLNFP_PEIMEMNHFKM_OFFSET UNITYSDK_OFFSET(0x137F6030)
#define DNGDKOGLNFP_PHMHKFLJPFA_OFFSET UNITYSDK_OFFSET(0x137F6CB0)
#define DNGDKOGLNFP_PLIADKGLEPA_OFFSET UNITYSDK_OFFSET(0x137F62D0)
#define DNGDKOGLNFP_SET_CURRENTLEAVECONTAINERID_OFFSET UNITYSDK_OFFSET(0x137F7180)
#define DNGDKOGLNFP_SET_CURRENTLEAVEGROUPID_OFFSET UNITYSDK_OFFSET(0x137F7160)

inline static constexpr unsigned int DNGDKOGLNFP_TypeDefinitionIndex = 62977;

	class DNGDKOGLNFP : public ::System::Object
	{
	public:
		::UnityEngine::Coroutine* LDPCGHNOPDB; // 0x10
		::RPG::Client::FiveDimGameInstance* PACHDCGDDLF; // 0x18
		::UnityEngine::Coroutine* CGFIKBBODAJ; // 0x20
		::PALBAPMODCK AMDDFDJAHCG; // 0x28
		::ABFENGEAJNE* NFEGAKCJDCE; // 0x40
		::System::Boolean OHLGIMEFONK; // 0x48
		::System::Boolean NFNOPPCDMAL; // 0x49
		::System::Boolean JHPALOHBMNB; // 0x4A
		::System::Boolean NPLPFDNELJH; // 0x4B
		::System::UInt32 _CurrentLeaveGroupID_k__BackingField; // 0x4C
		::System::UInt32 _CurrentLeaveContainerID_k__BackingField; // 0x50
		::DNGDKOGLNFP_LeavePhase NOHNKAIALPJ; // 0x54
		::NHKOBIDDGBE FBHAJDLBCKO; // 0x58
		// static const ::System::String* NCOCDJEAHOE; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::NHKOBIDDGBE a1, ::PALBAPMODCK a2)
		{
			return ((::System::Void(*)(::PVOID, ::NHKOBIDDGBE, ::PALBAPMODCK))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_KPJGDHLENIP_OFFSET))(this, a1, a2);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_CLEAR_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void DLHHEKECOHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_DLHHEKECOHA_OFFSET))(this);
		}

		::System::Void BMEOKBOHHLB(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_BMEOKBOHHLB_OFFSET))(this, a1);
		}

		::System::Void ACMIHGCANBP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_ACMIHGCANBP_OFFSET))(this);
		}

		::System::Void CBOFAKICELA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_CBOFAKICELA_OFFSET))(this);
		}

		::System::Void PLIADKGLEPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_PLIADKGLEPA_OFFSET))(this);
		}

		::System::Void CIBEEAMFHOJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_CIBEEAMFHOJ_OFFSET))(this);
		}

		::System::Void MEBCDJEAGJC(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_MEBCDJEAGJC_OFFSET))(this, a1);
		}

		::System::Void HFMCEBDABHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_HFMCEBDABHP_OFFSET))(this);
		}

		::System::Void FICPGIFCFBN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_FICPGIFCFBN_OFFSET))(this);
		}

		::System::Collections::IEnumerator* KGPBKBGOADL()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_KGPBKBGOADL_OFFSET))(this);
		}

		::System::Void GEPMJEOJHLF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_GEPMJEOJHLF_OFFSET))(this);
		}

		::System::Void EMIOPNNIBKO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_EMIOPNNIBKO_OFFSET))(this);
		}

		::System::Void AJMBPBIFABI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_AJMBPBIFABI_OFFSET))(this);
		}

		::System::Void FAEGIAPDCPN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_FAEGIAPDCPN_OFFSET))(this);
		}

		::System::Void EGPNBMLNPAD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_EGPNBMLNPAD_OFFSET))(this);
		}

		::System::Boolean NDEANLIGFHC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_NDEANLIGFHC_OFFSET))(this);
		}

		::System::Collections::IEnumerator* PHMHKFLJPFA()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_PHMHKFLJPFA_OFFSET))(this);
		}

		::System::Void MONMKIPCDCK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_MONMKIPCDCK_OFFSET))(this);
		}

		::System::Void NHEHMIMJMHL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_NHEHMIMJMHL_OFFSET))(this);
		}

		::System::Void NFAFBKKGHCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_NFAFBKKGHCD_OFFSET))(this);
		}

		::System::Void KEJFKONOMKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_KEJFKONOMKG_OFFSET))(this);
		}

		::System::Void JIKGHBMBDIH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_JIKGHBMBDIH_OFFSET))(this);
		}

		::System::Void BPJOECLGJGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_BPJOECLGJGB_OFFSET))(this);
		}

		::System::Boolean DDFDGLGCBAI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_DDFDGLGCBAI_OFFSET))(this);
		}

		::System::Void LHPCCPKKEBI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_LHPCCPKKEBI_OFFSET))(this);
		}

		::System::Void NCNHNECHHAC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_NCNHNECHHAC_OFFSET))(this);
		}

		::System::Void KIBBOBOBAOM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_KIBBOBOBAOM_OFFSET))(this);
		}

		::RPG::Client::FiveDimPlayerEnterLeaveInfo* BENPNNIGHJL()
		{
			return ((::RPG::Client::FiveDimPlayerEnterLeaveInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_BENPNNIGHJL_OFFSET))(this);
		}

		::System::Boolean FAFNNABEAPL(::PALBAPMODCK a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::PALBAPMODCK))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_FAFNNABEAPL_OFFSET))(this, a1);
		}

		::System::Void ODMIHHEKJKB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_ODMIHHEKJKB_OFFSET))(this);
		}

		::System::Void MNHGKPJOHNN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_MNHGKPJOHNN_OFFSET))(this);
		}

		::System::Void PEIMEMNHFKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_PEIMEMNHFKM_OFFSET))(this);
		}

		::System::Void OKGOKLCLIHE(::OMFLOBEGHNM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OMFLOBEGHNM*))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_OKGOKLCLIHE_OFFSET))(this, a1);
		}

		::RPG::Client::FiveDimGameInstance* NEOCFNKAFGN()
		{
			return ((::RPG::Client::FiveDimGameInstance*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_NEOCFNKAFGN_OFFSET))(this);
		}

		::RPG::Client::FiveDimModule* CMDGAHGHDLA()
		{
			return ((::RPG::Client::FiveDimModule*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_CMDGAHGHDLA_OFFSET))(this);
		}

		::System::Void ILLJKMLBGCK(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_ILLJKMLBGCK_OFFSET))(this, a1);
		}

		::System::Boolean GCCAABJLGIG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_GCCAABJLGIG_OFFSET))(this);
		}

		::System::UInt32 get_CurrentLeaveGroupID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_GET_CURRENTLEAVEGROUPID_OFFSET))(this);
		}

		::System::Void set_CurrentLeaveGroupID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_SET_CURRENTLEAVEGROUPID_OFFSET))(this, a1);
		}

		::System::UInt32 get_CurrentLeaveContainerID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_GET_CURRENTLEAVECONTAINERID_OFFSET))(this);
		}

		::System::Void set_CurrentLeaveContainerID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DNGDKOGLNFP_SET_CURRENTLEAVECONTAINERID_OFFSET))(this, a1);
		}

	};
