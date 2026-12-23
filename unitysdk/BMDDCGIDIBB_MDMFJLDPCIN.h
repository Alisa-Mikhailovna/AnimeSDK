#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMDDCGIDIBB_FFPPNPOGDPO.h"
#include "unitysdk/JOGBIBJLPJB.h"
#include "unitysdk/RPG/Client/EPedestrianV2MotionState.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
class BMDDCGIDIBB_FFPPNPOGDPO;
class FCFPLEDCJKF;

#define BMDDCGIDIBB_MDMFJLDPCIN_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xCE05CC0)
#define BMDDCGIDIBB_MDMFJLDPCIN_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xCE055B0)
#define BMDDCGIDIBB_MDMFJLDPCIN_CTOR_OFFSET UNITYSDK_OFFSET(0xCE05E20)
#define BMDDCGIDIBB_MDMFJLDPCIN_DCBPABOCBHA_OFFSET UNITYSDK_OFFSET(0xCE05CD0)
#define BMDDCGIDIBB_MDMFJLDPCIN_EIJPOIHEOMC_OFFSET UNITYSDK_OFFSET(0xCE05650)
#define BMDDCGIDIBB_MDMFJLDPCIN_HDANFPANCNF_OFFSET UNITYSDK_OFFSET(0xCE054F0)
#define BMDDCGIDIBB_MDMFJLDPCIN_HPLBPNGEFFB_OFFSET UNITYSDK_OFFSET(0xCE05D50)
#define BMDDCGIDIBB_MDMFJLDPCIN_IAKCEPJGNJC_OFFSET UNITYSDK_OFFSET(0xCE05B10)
#define BMDDCGIDIBB_MDMFJLDPCIN_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xCE04F30)
#define BMDDCGIDIBB_MDMFJLDPCIN_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCE056D0)

inline static constexpr unsigned int BMDDCGIDIBB_MDMFJLDPCIN_TypeDefinitionIndex = 72341;

	class BMDDCGIDIBB_MDMFJLDPCIN : public ::BMDDCGIDIBB_FFPPNPOGDPO
	{
	public:
		::System::Boolean IOCJCHENMGP; // 0x18
		::System::Boolean CKAKDPAIHMA; // 0x19
		::System::Byte _padding0[0x2];
		::JOGBIBJLPJB AGBACLADKJH; // 0x1C
		::UnityEngine::Vector3 PLPMPGPCEGP; // 0x24
		// static const ::System::String* NAGPIOBJGHJ; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_MDMFJLDPCIN_CTOR_OFFSET))(this);
		}

		::System::Void KIGBILLGNOH(::BMDDCGIDIBB_FFPPNPOGDPO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMDDCGIDIBB_FFPPNPOGDPO*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_MDMFJLDPCIN_KIGBILLGNOH_OFFSET))(this, a1);
		}

		::System::Void CHAHBFGGIDL(::BMDDCGIDIBB_FFPPNPOGDPO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMDDCGIDIBB_FFPPNPOGDPO*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_MDMFJLDPCIN_CHAHBFGGIDL_OFFSET))(this, a1);
		}

		::System::Void PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_MDMFJLDPCIN_PAGKOAEOLKA_OFFSET))(this, a1, a2);
		}

		::RPG::Client::EPedestrianV2MotionState BGDKFHEBDFJ()
		{
			return ((::RPG::Client::EPedestrianV2MotionState(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_MDMFJLDPCIN_BGDKFHEBDFJ_OFFSET))(this);
		}

		::UnityEngine::Vector3 IAKCEPJGNJC()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_MDMFJLDPCIN_IAKCEPJGNJC_OFFSET))(this);
		}

		::System::Nullable_1<::UnityEngine::Vector3> DCBPABOCBHA()
		{
			return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_MDMFJLDPCIN_DCBPABOCBHA_OFFSET))(this);
		}

		::System::Void HPLBPNGEFFB(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_MDMFJLDPCIN_HPLBPNGEFFB_OFFSET))(this, a1);
		}

		::FCFPLEDCJKF* HDANFPANCNF()
		{
			return ((::FCFPLEDCJKF*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_MDMFJLDPCIN_HDANFPANCNF_OFFSET))(this);
		}

		::System::Void EIJPOIHEOMC(::FCFPLEDCJKF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FCFPLEDCJKF*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_MDMFJLDPCIN_EIJPOIHEOMC_OFFSET))(this, a1);
		}

	};
