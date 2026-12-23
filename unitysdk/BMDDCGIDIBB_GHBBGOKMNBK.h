#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMDDCGIDIBB_FFPPNPOGDPO.h"
#include "unitysdk/RPG/Client/EPedestrianV2MotionState.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class AKMKHFACFCE;
class BMDDCGIDIBB_FFPPNPOGDPO;
namespace RPG::Client { class MonoMovementPropHandle; }

#define BMDDCGIDIBB_GHBBGOKMNBK_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xCE02740)
#define BMDDCGIDIBB_GHBBGOKMNBK_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xCE01700)
#define BMDDCGIDIBB_GHBBGOKMNBK_CTOR_OFFSET UNITYSDK_OFFSET(0xCE028E0)
#define BMDDCGIDIBB_GHBBGOKMNBK_EIJPOIHEOMC_OFFSET UNITYSDK_OFFSET(0xCE018E0)
#define BMDDCGIDIBB_GHBBGOKMNBK_ENLDJHHKGGG_OFFSET UNITYSDK_OFFSET(0xCE02270)
#define BMDDCGIDIBB_GHBBGOKMNBK_HDANFPANCNF_OFFSET UNITYSDK_OFFSET(0xCE01640)
#define BMDDCGIDIBB_GHBBGOKMNBK_IAKCEPJGNJC_OFFSET UNITYSDK_OFFSET(0xCE02750)
#define BMDDCGIDIBB_GHBBGOKMNBK_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xCE01080)
#define BMDDCGIDIBB_GHBBGOKMNBK_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCE01960)

inline static constexpr unsigned int BMDDCGIDIBB_GHBBGOKMNBK_TypeDefinitionIndex = 72338;

	class BMDDCGIDIBB_GHBBGOKMNBK : public ::BMDDCGIDIBB_FFPPNPOGDPO
	{
	public:
		::RPG::Client::MonoMovementPropHandle* IAHKANFGGDM; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_GHBBGOKMNBK_CTOR_OFFSET))(this);
		}

		::System::Void KIGBILLGNOH(::BMDDCGIDIBB_FFPPNPOGDPO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMDDCGIDIBB_FFPPNPOGDPO*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_GHBBGOKMNBK_KIGBILLGNOH_OFFSET))(this, a1);
		}

		::System::Void CHAHBFGGIDL(::BMDDCGIDIBB_FFPPNPOGDPO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMDDCGIDIBB_FFPPNPOGDPO*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_GHBBGOKMNBK_CHAHBFGGIDL_OFFSET))(this, a1);
		}

		::System::Void PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_GHBBGOKMNBK_PAGKOAEOLKA_OFFSET))(this, a1, a2);
		}

		::System::Void ENLDJHHKGGG(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_GHBBGOKMNBK_ENLDJHHKGGG_OFFSET))(this, a1, a2, a3, a4);
		}

		::RPG::Client::EPedestrianV2MotionState BGDKFHEBDFJ()
		{
			return ((::RPG::Client::EPedestrianV2MotionState(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_GHBBGOKMNBK_BGDKFHEBDFJ_OFFSET))(this);
		}

		::UnityEngine::Vector3 IAKCEPJGNJC()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_GHBBGOKMNBK_IAKCEPJGNJC_OFFSET))(this);
		}

		::AKMKHFACFCE* HDANFPANCNF()
		{
			return ((::AKMKHFACFCE*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_GHBBGOKMNBK_HDANFPANCNF_OFFSET))(this);
		}

		::System::Void EIJPOIHEOMC(::AKMKHFACFCE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AKMKHFACFCE*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_GHBBGOKMNBK_EIJPOIHEOMC_OFFSET))(this, a1);
		}

	};
