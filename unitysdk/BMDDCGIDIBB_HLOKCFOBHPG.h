#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMDDCGIDIBB_FFPPNPOGDPO.h"
#include "unitysdk/RPG/Client/EPedestrianV2MotionState.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class BMDDCGIDIBB_FFPPNPOGDPO;

#define BMDDCGIDIBB_HLOKCFOBHPG_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xCE043C0)
#define BMDDCGIDIBB_HLOKCFOBHPG_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xCE04120)
#define BMDDCGIDIBB_HLOKCFOBHPG_CTOR_OFFSET UNITYSDK_OFFSET(0xCE04560)
#define BMDDCGIDIBB_HLOKCFOBHPG_IAKCEPJGNJC_OFFSET UNITYSDK_OFFSET(0xCE043D0)
#define BMDDCGIDIBB_HLOKCFOBHPG_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xCE03AA0)
#define BMDDCGIDIBB_HLOKCFOBHPG_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCE041B0)

inline static constexpr unsigned int BMDDCGIDIBB_HLOKCFOBHPG_TypeDefinitionIndex = 72337;

	class BMDDCGIDIBB_HLOKCFOBHPG : public ::BMDDCGIDIBB_FFPPNPOGDPO
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_HLOKCFOBHPG_CTOR_OFFSET))(this);
		}

		::System::Void KIGBILLGNOH(::BMDDCGIDIBB_FFPPNPOGDPO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMDDCGIDIBB_FFPPNPOGDPO*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_HLOKCFOBHPG_KIGBILLGNOH_OFFSET))(this, a1);
		}

		::System::Void CHAHBFGGIDL(::BMDDCGIDIBB_FFPPNPOGDPO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMDDCGIDIBB_FFPPNPOGDPO*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_HLOKCFOBHPG_CHAHBFGGIDL_OFFSET))(this, a1);
		}

		::System::Void PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_HLOKCFOBHPG_PAGKOAEOLKA_OFFSET))(this, a1, a2);
		}

		::RPG::Client::EPedestrianV2MotionState BGDKFHEBDFJ()
		{
			return ((::RPG::Client::EPedestrianV2MotionState(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_HLOKCFOBHPG_BGDKFHEBDFJ_OFFSET))(this);
		}

		::UnityEngine::Vector3 IAKCEPJGNJC()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_HLOKCFOBHPG_IAKCEPJGNJC_OFFSET))(this);
		}

	};
