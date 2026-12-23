#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/MVector3.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/System/Nullable_1.h"
class BGOBCKLPEMK;
namespace RPG::Client { class CameraDataAndFlags; }
namespace RPG::Client { class CameraFightStateCasterToTargetConfig; }
namespace RPG::Client { class CameraNamedDynamicOffset; }
namespace RPG::Client { class CloseupShotData; }
namespace RPG::Client { class FightModuleTimelineOffsetConfig; }

#define HPGLJFPJLMO_AMFEDJJJJKE_OFFSET UNITYSDK_OFFSET(0x178ABBD0)
#define HPGLJFPJLMO_BCGKNFLGBPP_OFFSET UNITYSDK_OFFSET(0x178A9D10)
#define HPGLJFPJLMO_CTOR_OFFSET UNITYSDK_OFFSET(0x178A9B90)
#define HPGLJFPJLMO_DOKPBLIDAJG_OFFSET UNITYSDK_OFFSET(0x178AAC70)
#define HPGLJFPJLMO_IJOENCFNHHO_OFFSET UNITYSDK_OFFSET(0x178A9ED0)
#define HPGLJFPJLMO_INFFJPMGEMK_OFFSET UNITYSDK_OFFSET(0x178AAD50)
#define HPGLJFPJLMO_INMMBIONNKJ_OFFSET UNITYSDK_OFFSET(0x178AB810)
#define HPGLJFPJLMO_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x178AA0E0)
#define HPGLJFPJLMO_JNHMEEKKCHP_OFFSET UNITYSDK_OFFSET(0x178ABB30)
#define HPGLJFPJLMO_LHIINOAIJPN_OFFSET UNITYSDK_OFFSET(0x178ABD10)
#define HPGLJFPJLMO_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x178A9D90)
#define HPGLJFPJLMO_OOPMLEPHLOL_OFFSET UNITYSDK_OFFSET(0x178ABDA0)

inline static constexpr unsigned int HPGLJFPJLMO_TypeDefinitionIndex = 72825;

	class HPGLJFPJLMO : public ::System::Object
	{
	public:
		::BGOBCKLPEMK* KGNJKPBPFKC; // 0x10
		::RPG::Client::CameraDataAndFlags* OMKPPIGCFDN; // 0x18
		::RPG::Client::FightModuleTimelineOffsetConfig* IKBALNPHCCN; // 0x20
		::RPG::Client::CameraFightStateCasterToTargetConfig* HBJMKGKJHLO; // 0x28
		::RPG::Client::CloseupShotData* PCCIBCHCLHE; // 0x30
		::RPG::MVector3 PCIGOFEGMCN; // 0x38
		::UnityEngine::Vector3 FLJOCABIABM; // 0x44
		::System::Boolean DOFJLCMOJML; // 0x50
		::System::Byte _padding0[0x3];
		::UnityEngine::Quaternion CPBCEPJJNLK; // 0x54
		::System::Single DDMLGPKAIOB; // 0x64
		::UnityEngine::Quaternion GCGKBFJIDLO; // 0x68
		::UnityEngine::Vector3 JOMNPEEKIBO; // 0x78
		::UnityEngine::Vector3 CKBLMFHMBFJ; // 0x84
		::System::Single DJHEOFLMKHI; // 0x90
		::System::Single BPAIDCADMDO; // 0x94
		::UnityEngine::Vector3 PKBHFOLMBKM; // 0x98
		::System::Single CNKAOEMCMKP; // 0xA4
		::System::Single IHOLJOBEOOO; // 0xA8
		::System::Boolean GDGAOJMLDHC; // 0xAC
		::System::Boolean NLBDPLPFBBP; // 0xAD
		::System::Boolean LPEJKCCECDE; // 0xAE
		::System::Boolean GGAAEMMMEID; // 0xAF
		::System::Single PBKPHPBJJOC; // 0xB0
		::System::Single IMGJAKMFGIO; // 0xB4
		::UnityEngine::Vector3 ECLDPECGDPB; // 0xB8
		::UnityEngine::Vector3 POJOCKIAHEG; // 0xC4
		::UnityEngine::Vector3 IPDEGHKPEOO; // 0xD0
		::UnityEngine::Vector3 IBMCLNIKOOJ; // 0xDC
		::UnityEngine::Quaternion EFOJEMGDBKL; // 0xE8
		::System::Void _ctor(::RPG::Client::CameraDataAndFlags* a1, ::RPG::Client::CloseupShotData* a2, ::System::Nullable_1<::UnityEngine::Vector3> a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CloseupShotData*, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + HPGLJFPJLMO_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void BCGKNFLGBPP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HPGLJFPJLMO_BCGKNFLGBPP_OFFSET))(this, a1);
		}

		::System::Void NPAFMEBNFOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPGLJFPJLMO_NPAFMEBNFOB_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Quaternion a5, ::System::Single a6, ::System::Nullable_1<::UnityEngine::Quaternion> a7, ::System::Nullable_1<::RPG::MVector3> a8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::Nullable_1<::UnityEngine::Quaternion>, ::System::Nullable_1<::RPG::MVector3>))((::PBYTE)hIl2Cpp + HPGLJFPJLMO_JLANKNHFKCN_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::Void INMMBIONNKJ(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Quaternion a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + HPGLJFPJLMO_INMMBIONNKJ_OFFSET))(this, a1, a2, a3);
		}

		::System::Single AMFEDJJJJKE(::System::Single a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HPGLJFPJLMO_AMFEDJJJJKE_OFFSET))(this, a1);
		}

		::System::Void DOKPBLIDAJG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPGLJFPJLMO_DOKPBLIDAJG_OFFSET))(this);
		}

		::System::Void IJOENCFNHHO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPGLJFPJLMO_IJOENCFNHHO_OFFSET))(this);
		}

		::System::Void INFFJPMGEMK(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::System::Single a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Quaternion a5, ::UnityEngine::Vector3 a6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HPGLJFPJLMO_INFFJPMGEMK_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::RPG::Client::CameraNamedDynamicOffset* LHIINOAIJPN()
		{
			return ((::RPG::Client::CameraNamedDynamicOffset*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPGLJFPJLMO_LHIINOAIJPN_OFFSET))(this);
		}

		static ::UnityEngine::Quaternion OOPMLEPHLOL(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2)
		{
			return ((::UnityEngine::Quaternion(*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + HPGLJFPJLMO_OOPMLEPHLOL_OFFSET))(a1, a2);
		}

		::System::Void JNHMEEKKCHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPGLJFPJLMO_JNHMEEKKCHP_OFFSET))(this);
		}

	};
