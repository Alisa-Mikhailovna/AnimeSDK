#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMDDCGIDIBB_FFPPNPOGDPO.h"
#include "unitysdk/RPG/Client/EPedestrianV2MotionState.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class BMDDCGIDIBB_FFPPNPOGDPO;

#define BMDDCGIDIBB_FHEPLAFECMN_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xCB055C0)
#define BMDDCGIDIBB_FHEPLAFECMN_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xCB054C0)
#define BMDDCGIDIBB_FHEPLAFECMN_CTOR_OFFSET UNITYSDK_OFFSET(0xCAFCE10)
#define BMDDCGIDIBB_FHEPLAFECMN_IAKCEPJGNJC_OFFSET UNITYSDK_OFFSET(0xCB055D0)
#define BMDDCGIDIBB_FHEPLAFECMN_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xCB05300)
#define BMDDCGIDIBB_FHEPLAFECMN_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCB05550)

inline static constexpr unsigned int BMDDCGIDIBB_FHEPLAFECMN_TypeDefinitionIndex = 72346;

	class BMDDCGIDIBB_FHEPLAFECMN : public ::BMDDCGIDIBB_FFPPNPOGDPO
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_FHEPLAFECMN_CTOR_OFFSET))(this);
		}

		::System::Void KIGBILLGNOH(::BMDDCGIDIBB_FFPPNPOGDPO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMDDCGIDIBB_FFPPNPOGDPO*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_FHEPLAFECMN_KIGBILLGNOH_OFFSET))(this, a1);
		}

		::System::Void CHAHBFGGIDL(::BMDDCGIDIBB_FFPPNPOGDPO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMDDCGIDIBB_FFPPNPOGDPO*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_FHEPLAFECMN_CHAHBFGGIDL_OFFSET))(this, a1);
		}

		::System::Void PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_FHEPLAFECMN_PAGKOAEOLKA_OFFSET))(this, a1, a2);
		}

		::RPG::Client::EPedestrianV2MotionState BGDKFHEBDFJ()
		{
			return ((::RPG::Client::EPedestrianV2MotionState(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_FHEPLAFECMN_BGDKFHEBDFJ_OFFSET))(this);
		}

		::UnityEngine::Vector3 IAKCEPJGNJC()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_FHEPLAFECMN_IAKCEPJGNJC_OFFSET))(this);
		}

	};
