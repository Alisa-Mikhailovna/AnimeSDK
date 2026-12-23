#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMDDCGIDIBB_FFPPNPOGDPO.h"
#include "unitysdk/JOGBIBJLPJB.h"
#include "unitysdk/RPG/Client/EPedestrianV2MotionState.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class BBNNDJLGGLC;
class BMDDCGIDIBB_FFPPNPOGDPO;

#define BMDDCGIDIBB_GKFMAMFLBIH_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xCE039D0)
#define BMDDCGIDIBB_GKFMAMFLBIH_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xCE03110)
#define BMDDCGIDIBB_GKFMAMFLBIH_CTOR_OFFSET UNITYSDK_OFFSET(0xCE03A90)
#define BMDDCGIDIBB_GKFMAMFLBIH_DCBPABOCBHA_OFFSET UNITYSDK_OFFSET(0xCE039E0)
#define BMDDCGIDIBB_GKFMAMFLBIH_EIJPOIHEOMC_OFFSET UNITYSDK_OFFSET(0xCE03260)
#define BMDDCGIDIBB_GKFMAMFLBIH_HDANFPANCNF_OFFSET UNITYSDK_OFFSET(0xCE03050)
#define BMDDCGIDIBB_GKFMAMFLBIH_IAKCEPJGNJC_OFFSET UNITYSDK_OFFSET(0xCE037F0)
#define BMDDCGIDIBB_GKFMAMFLBIH_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xCE028F0)
#define BMDDCGIDIBB_GKFMAMFLBIH_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCE032E0)

inline static constexpr unsigned int BMDDCGIDIBB_GKFMAMFLBIH_TypeDefinitionIndex = 72339;

	class BMDDCGIDIBB_GKFMAMFLBIH : public ::BMDDCGIDIBB_FFPPNPOGDPO
	{
	public:
		::JOGBIBJLPJB AGBACLADKJH; // 0x18
		::System::Boolean PIOAJDKBAML; // 0x20
		::System::Boolean MLKDAICGNDO; // 0x21
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_GKFMAMFLBIH_CTOR_OFFSET))(this);
		}

		::System::Void KIGBILLGNOH(::BMDDCGIDIBB_FFPPNPOGDPO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMDDCGIDIBB_FFPPNPOGDPO*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_GKFMAMFLBIH_KIGBILLGNOH_OFFSET))(this, a1);
		}

		::System::Void CHAHBFGGIDL(::BMDDCGIDIBB_FFPPNPOGDPO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMDDCGIDIBB_FFPPNPOGDPO*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_GKFMAMFLBIH_CHAHBFGGIDL_OFFSET))(this, a1);
		}

		::System::Void PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_GKFMAMFLBIH_PAGKOAEOLKA_OFFSET))(this, a1, a2);
		}

		::RPG::Client::EPedestrianV2MotionState BGDKFHEBDFJ()
		{
			return ((::RPG::Client::EPedestrianV2MotionState(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_GKFMAMFLBIH_BGDKFHEBDFJ_OFFSET))(this);
		}

		::UnityEngine::Vector3 IAKCEPJGNJC()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_GKFMAMFLBIH_IAKCEPJGNJC_OFFSET))(this);
		}

		::System::Nullable_1<::UnityEngine::Vector3> DCBPABOCBHA()
		{
			return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_GKFMAMFLBIH_DCBPABOCBHA_OFFSET))(this);
		}

		::BBNNDJLGGLC* HDANFPANCNF()
		{
			return ((::BBNNDJLGGLC*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_GKFMAMFLBIH_HDANFPANCNF_OFFSET))(this);
		}

		::System::Void EIJPOIHEOMC(::BBNNDJLGGLC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BBNNDJLGGLC*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_GKFMAMFLBIH_EIJPOIHEOMC_OFFSET))(this, a1);
		}

	};
