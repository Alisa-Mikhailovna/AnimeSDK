#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMDDCGIDIBB_FFPPNPOGDPO.h"
#include "unitysdk/RPG/Client/EPedestrianV2MotionState.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class BMDDCGIDIBB_FFPPNPOGDPO;

#define BMDDCGIDIBB_FNAICKKDAFC_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xCB05E90)
#define BMDDCGIDIBB_FNAICKKDAFC_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xCB05740)
#define BMDDCGIDIBB_FNAICKKDAFC_CTOR_OFFSET UNITYSDK_OFFSET(0xCAFCDF0)
#define BMDDCGIDIBB_FNAICKKDAFC_IAKCEPJGNJC_OFFSET UNITYSDK_OFFSET(0xCB05EA0)
#define BMDDCGIDIBB_FNAICKKDAFC_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xCB05650)
#define BMDDCGIDIBB_FNAICKKDAFC_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCB05790)

inline static constexpr unsigned int BMDDCGIDIBB_FNAICKKDAFC_TypeDefinitionIndex = 72336;

	class BMDDCGIDIBB_FNAICKKDAFC : public ::BMDDCGIDIBB_FFPPNPOGDPO
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_FNAICKKDAFC_CTOR_OFFSET))(this);
		}

		::System::Void KIGBILLGNOH(::BMDDCGIDIBB_FFPPNPOGDPO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMDDCGIDIBB_FFPPNPOGDPO*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_FNAICKKDAFC_KIGBILLGNOH_OFFSET))(this, a1);
		}

		::System::Void CHAHBFGGIDL(::BMDDCGIDIBB_FFPPNPOGDPO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMDDCGIDIBB_FFPPNPOGDPO*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_FNAICKKDAFC_CHAHBFGGIDL_OFFSET))(this, a1);
		}

		::System::Void PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_FNAICKKDAFC_PAGKOAEOLKA_OFFSET))(this, a1, a2);
		}

		::RPG::Client::EPedestrianV2MotionState BGDKFHEBDFJ()
		{
			return ((::RPG::Client::EPedestrianV2MotionState(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_FNAICKKDAFC_BGDKFHEBDFJ_OFFSET))(this);
		}

		::UnityEngine::Vector3 IAKCEPJGNJC()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_FNAICKKDAFC_IAKCEPJGNJC_OFFSET))(this);
		}

	};
