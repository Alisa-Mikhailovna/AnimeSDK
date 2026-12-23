#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMDDCGIDIBB_FFPPNPOGDPO.h"
#include "unitysdk/BMDDCGIDIBB_PEODEFNFAJK_ELeaveState.h"
#include "unitysdk/BMDDCGIDIBB_PEODEFNFAJK_EPlayState.h"
#include "unitysdk/JOGBIBJLPJB.h"
#include "unitysdk/RPG/Client/EPedestrianV2MotionState.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"
class BMDDCGIDIBB_FFPPNPOGDPO;
class KFGKNDNJKMI;

#define BMDDCGIDIBB_PEODEFNFAJK_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xCE0A4B0)
#define BMDDCGIDIBB_PEODEFNFAJK_CCTOR_OFFSET UNITYSDK_OFFSET(0xCE0A4D0)
#define BMDDCGIDIBB_PEODEFNFAJK_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xCE08470)
#define BMDDCGIDIBB_PEODEFNFAJK_CTOR_OFFSET UNITYSDK_OFFSET(0xCE0A4C0)
#define BMDDCGIDIBB_PEODEFNFAJK_DGLFILCDKFE_OFFSET UNITYSDK_OFFSET(0xCE091A0)
#define BMDDCGIDIBB_PEODEFNFAJK_EIJPOIHEOMC_OFFSET UNITYSDK_OFFSET(0xCE08620)
#define BMDDCGIDIBB_PEODEFNFAJK_HDANFPANCNF_OFFSET UNITYSDK_OFFSET(0xCE083B0)
#define BMDDCGIDIBB_PEODEFNFAJK_IAKCEPJGNJC_OFFSET UNITYSDK_OFFSET(0xCE0A020)
#define BMDDCGIDIBB_PEODEFNFAJK_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xCE07B60)
#define BMDDCGIDIBB_PEODEFNFAJK_MOJNEAEIHAB_OFFSET UNITYSDK_OFFSET(0xCE09720)
#define BMDDCGIDIBB_PEODEFNFAJK_NODPMJFOIPO_OFFSET UNITYSDK_OFFSET(0xCE09D90)
#define BMDDCGIDIBB_PEODEFNFAJK_OAOAHGPJLKG_OFFSET UNITYSDK_OFFSET(0xCE0A250)
#define BMDDCGIDIBB_PEODEFNFAJK_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCE086A0)

inline static constexpr unsigned int BMDDCGIDIBB_PEODEFNFAJK_TypeDefinitionIndex = 72342;

	class BMDDCGIDIBB_PEODEFNFAJK : public ::BMDDCGIDIBB_FFPPNPOGDPO
	{
	public:
		::System::Single OFILPDGLPGF; // 0x18
		::JOGBIBJLPJB AGBACLADKJH; // 0x1C
		::System::Nullable_1<::UnityEngine::Vector3> HAKCOKEJIGJ; // 0x24
		::System::Byte _padding0[0x8];
		::System::Single CJANIKMOLKL; // 0x34
		::BMDDCGIDIBB_PEODEFNFAJK_ELeaveState ANOPHKFLFFA; // 0x38
		::System::Boolean CKAKDPAIHMA; // 0x3C
		::System::Boolean OFEPHLEKKCD; // 0x3D
		::System::Byte _padding1[0x2];
		::BMDDCGIDIBB_PEODEFNFAJK_EPlayState CNAPOOPIAAI; // 0x40
		static ::UnityEngine::Vector2* StaticGet_OKKIGLGLELM()
		{
			return (::UnityEngine::Vector2*)UnitySDK::FromName("", "PEODEFNFAJK")->GetStaticField(0x14E00);
		}

		static ::UnityEngine::Vector2* StaticGet_BCOPPIJFOHA()
		{
			return (::UnityEngine::Vector2*)UnitySDK::FromName("", "PEODEFNFAJK")->GetStaticField(0x14E08);
		}

		static ::UnityEngine::Vector2* StaticGet_BDEKGOJCGPJ()
		{
			return (::UnityEngine::Vector2*)UnitySDK::FromName("", "PEODEFNFAJK")->GetStaticField(0x14E10);
		}

		static ::UnityEngine::Vector2* StaticGet_ACEFMLKEALG()
		{
			return (::UnityEngine::Vector2*)UnitySDK::FromName("", "PEODEFNFAJK")->GetStaticField(0x14E18);
		}

		// static const ::System::String* HNPPDOFADKJ; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_PEODEFNFAJK_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BMDDCGIDIBB_PEODEFNFAJK_CCTOR_OFFSET))();
		}

		::System::Void KIGBILLGNOH(::BMDDCGIDIBB_FFPPNPOGDPO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMDDCGIDIBB_FFPPNPOGDPO*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_PEODEFNFAJK_KIGBILLGNOH_OFFSET))(this, a1);
		}

		::System::Void CHAHBFGGIDL(::BMDDCGIDIBB_FFPPNPOGDPO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMDDCGIDIBB_FFPPNPOGDPO*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_PEODEFNFAJK_CHAHBFGGIDL_OFFSET))(this, a1);
		}

		::System::Void PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_PEODEFNFAJK_PAGKOAEOLKA_OFFSET))(this, a1, a2);
		}

		::System::Void OAOAHGPJLKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_PEODEFNFAJK_OAOAHGPJLKG_OFFSET))(this);
		}

		::System::Void DGLFILCDKFE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_PEODEFNFAJK_DGLFILCDKFE_OFFSET))(this);
		}

		::RPG::Client::EPedestrianV2MotionState BGDKFHEBDFJ()
		{
			return ((::RPG::Client::EPedestrianV2MotionState(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_PEODEFNFAJK_BGDKFHEBDFJ_OFFSET))(this);
		}

		::UnityEngine::Vector3 IAKCEPJGNJC()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_PEODEFNFAJK_IAKCEPJGNJC_OFFSET))(this);
		}

		::KFGKNDNJKMI* HDANFPANCNF()
		{
			return ((::KFGKNDNJKMI*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_PEODEFNFAJK_HDANFPANCNF_OFFSET))(this);
		}

		::System::Void EIJPOIHEOMC(::KFGKNDNJKMI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KFGKNDNJKMI*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_PEODEFNFAJK_EIJPOIHEOMC_OFFSET))(this, a1);
		}

		::System::Void NODPMJFOIPO(::BMDDCGIDIBB_PEODEFNFAJK_EPlayState a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMDDCGIDIBB_PEODEFNFAJK_EPlayState))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_PEODEFNFAJK_NODPMJFOIPO_OFFSET))(this, a1);
		}

		::System::Boolean MOJNEAEIHAB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_PEODEFNFAJK_MOJNEAEIHAB_OFFSET))(this);
		}

	};
