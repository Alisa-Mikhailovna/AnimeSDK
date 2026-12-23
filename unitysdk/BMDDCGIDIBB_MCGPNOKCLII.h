#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMDDCGIDIBB_FFPPNPOGDPO.h"
#include "unitysdk/RPG/Client/EPedestrianV2MotionState.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
class BMDDCGIDIBB_FFPPNPOGDPO;
class KFGKNDNJKMI;

#define BMDDCGIDIBB_MCGPNOKCLII_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xCE04E30)
#define BMDDCGIDIBB_MCGPNOKCLII_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xCE04860)
#define BMDDCGIDIBB_MCGPNOKCLII_CTOR_OFFSET UNITYSDK_OFFSET(0xCE04F20)
#define BMDDCGIDIBB_MCGPNOKCLII_DCBPABOCBHA_OFFSET UNITYSDK_OFFSET(0xCE04E40)
#define BMDDCGIDIBB_MCGPNOKCLII_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE04570)
#define BMDDCGIDIBB_MCGPNOKCLII_EIJPOIHEOMC_OFFSET UNITYSDK_OFFSET(0xCE04EA0)
#define BMDDCGIDIBB_MCGPNOKCLII_HDANFPANCNF_OFFSET UNITYSDK_OFFSET(0xCE04D70)
#define BMDDCGIDIBB_MCGPNOKCLII_IAKCEPJGNJC_OFFSET UNITYSDK_OFFSET(0xCE046D0)
#define BMDDCGIDIBB_MCGPNOKCLII_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xCE045E0)
#define BMDDCGIDIBB_MCGPNOKCLII_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCE04910)

inline static constexpr unsigned int BMDDCGIDIBB_MCGPNOKCLII_TypeDefinitionIndex = 72345;

	class BMDDCGIDIBB_MCGPNOKCLII : public ::BMDDCGIDIBB_FFPPNPOGDPO
	{
	public:
		::UnityEngine::Vector3 NDAJFEMNNLN; // 0x18
		::System::Single NEAFJCGPJCL; // 0x24
		::System::Single AKKEAPCEBIP; // 0x28
		// static const ::System::Object COIKKIJBJLP; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_MCGPNOKCLII_CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_MCGPNOKCLII_DISPOSE_OFFSET))(this);
		}

		::System::Void KIGBILLGNOH(::BMDDCGIDIBB_FFPPNPOGDPO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMDDCGIDIBB_FFPPNPOGDPO*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_MCGPNOKCLII_KIGBILLGNOH_OFFSET))(this, a1);
		}

		::System::Void CHAHBFGGIDL(::BMDDCGIDIBB_FFPPNPOGDPO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMDDCGIDIBB_FFPPNPOGDPO*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_MCGPNOKCLII_CHAHBFGGIDL_OFFSET))(this, a1);
		}

		::System::Void PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_MCGPNOKCLII_PAGKOAEOLKA_OFFSET))(this, a1, a2);
		}

		::RPG::Client::EPedestrianV2MotionState BGDKFHEBDFJ()
		{
			return ((::RPG::Client::EPedestrianV2MotionState(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_MCGPNOKCLII_BGDKFHEBDFJ_OFFSET))(this);
		}

		::UnityEngine::Vector3 IAKCEPJGNJC()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_MCGPNOKCLII_IAKCEPJGNJC_OFFSET))(this);
		}

		::System::Nullable_1<::UnityEngine::Vector3> DCBPABOCBHA()
		{
			return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_MCGPNOKCLII_DCBPABOCBHA_OFFSET))(this);
		}

		::KFGKNDNJKMI* HDANFPANCNF()
		{
			return ((::KFGKNDNJKMI*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_MCGPNOKCLII_HDANFPANCNF_OFFSET))(this);
		}

		::System::Void EIJPOIHEOMC(::KFGKNDNJKMI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KFGKNDNJKMI*))((::PBYTE)hIl2Cpp + BMDDCGIDIBB_MCGPNOKCLII_EIJPOIHEOMC_OFFSET))(this, a1);
		}

	};
