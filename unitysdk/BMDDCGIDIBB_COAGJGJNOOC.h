#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMDDCGIDIBB_FFPPNPOGDPO.h"
#include "unitysdk/JOGBIBJLPJB.h"
#include "unitysdk/RPG/Client/EPedestrianV2MotionState.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class BMDDCGIDIBB_FFPPNPOGDPO;
class EFKFAPMPJDI;

#define BMDDCGIDIBB_COAGJGJNOOC_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xCB05060)
#define BMDDCGIDIBB_COAGJGJNOOC_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xCB042B0)
#define BMDDCGIDIBB_COAGJGJNOOC_CTOR_OFFSET UNITYSDK_OFFSET(0xCAFCE00)
#define BMDDCGIDIBB_COAGJGJNOOC_DCBPABOCBHA_OFFSET UNITYSDK_OFFSET(0xCB050D0)
#define BMDDCGIDIBB_COAGJGJNOOC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB02BA0)
#define BMDDCGIDIBB_COAGJGJNOOC_EELJBENEJJE_OFFSET UNITYSDK_OFFSET(0xCB04FC0)
#define BMDDCGIDIBB_COAGJGJNOOC_EIJPOIHEOMC_OFFSET UNITYSDK_OFFSET(0xCB043E0)
#define BMDDCGIDIBB_COAGJGJNOOC_HDANFPANCNF_OFFSET UNITYSDK_OFFSET(0xCB02C80)
#define BMDDCGIDIBB_COAGJGJNOOC_IAKCEPJGNJC_OFFSET UNITYSDK_OFFSET(0xCB049E0)
#define BMDDCGIDIBB_COAGJGJNOOC_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xCB02DE0)
#define BMDDCGIDIBB_COAGJGJNOOC_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCB04460)

inline static constexpr unsigned int BMDDCGIDIBB_COAGJGJNOOC_TypeDefinitionIndex = 72340;

	class BMDDCGIDIBB_COAGJGJNOOC : public ::BMDDCGIDIBB_FFPPNPOGDPO
	{
	public:
		::System::Single EGJGFEBFIBG; // 0x18
		::JOGBIBJLPJB AGBACLADKJH; // 0x1C
		::System::Boolean MLKDAICGNDO; // 0x24
		::System::Boolean PIOAJDKBAML; // 0x25
		::System::Boolean INJJGMIGFFD; // 0x26
		::System::Boolean KNOBKBCODLO; // 0x27
		// static const ::System::Object EKJJNBIKMAL; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_COAGJGJNOOC_CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_COAGJGJNOOC_DISPOSE_OFFSET))(this);
		}

		::System::Void KIGBILLGNOH(::BMDDCGIDIBB_FFPPNPOGDPO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMDDCGIDIBB_FFPPNPOGDPO*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_COAGJGJNOOC_KIGBILLGNOH_OFFSET))(this, a1);
		}

		::System::Void CHAHBFGGIDL(::BMDDCGIDIBB_FFPPNPOGDPO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMDDCGIDIBB_FFPPNPOGDPO*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_COAGJGJNOOC_CHAHBFGGIDL_OFFSET))(this, a1);
		}

		::System::Void PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_COAGJGJNOOC_PAGKOAEOLKA_OFFSET))(this, a1, a2);
		}

		::System::Void EELJBENEJJE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_COAGJGJNOOC_EELJBENEJJE_OFFSET))(this);
		}

		::RPG::Client::EPedestrianV2MotionState BGDKFHEBDFJ()
		{
			return ((::RPG::Client::EPedestrianV2MotionState(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_COAGJGJNOOC_BGDKFHEBDFJ_OFFSET))(this);
		}

		::UnityEngine::Vector3 IAKCEPJGNJC()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_COAGJGJNOOC_IAKCEPJGNJC_OFFSET))(this);
		}

		::System::Nullable_1<::UnityEngine::Vector3> DCBPABOCBHA()
		{
			return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_COAGJGJNOOC_DCBPABOCBHA_OFFSET))(this);
		}

		::EFKFAPMPJDI* HDANFPANCNF()
		{
			return ((::EFKFAPMPJDI*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_COAGJGJNOOC_HDANFPANCNF_OFFSET))(this);
		}

		::System::Void EIJPOIHEOMC(::EFKFAPMPJDI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EFKFAPMPJDI*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_COAGJGJNOOC_EIJPOIHEOMC_OFFSET))(this, a1);
		}

	};
