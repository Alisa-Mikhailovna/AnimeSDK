#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCIFDHMKADE_CameraState.h"
#include "unitysdk/BCIFDHMKADE_MOLGFOGEGHP.h"
#include "unitysdk/UnityEngine/Vector3.h"
class BCIFDHMKADE;
namespace System { class Object; }

#define BCIFDHMKADE_NHFJHJMPHPG_CTOR_OFFSET UNITYSDK_OFFSET(0xBB09F60)
#define BCIFDHMKADE_NHFJHJMPHPG_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xBB0A500)
#define BCIFDHMKADE_NHFJHJMPHPG_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xBB0A810)
#define BCIFDHMKADE_NHFJHJMPHPG_POAACIDJOKM_OFFSET UNITYSDK_OFFSET(0xBB0ABE0)

inline static constexpr unsigned int BCIFDHMKADE_NHFJHJMPHPG_TypeDefinitionIndex = 83281;

	class BCIFDHMKADE_NHFJHJMPHPG : public ::BCIFDHMKADE_MOLGFOGEGHP
	{
	public:
		::UnityEngine::Vector3 KOGCFJCMFLD; // 0x20
		::UnityEngine::Vector3 MNOKAIAOCPH; // 0x2C
		::System::Void _ctor(::BCIFDHMKADE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BCIFDHMKADE*))((::PBYTE)hIl2Cpp + BCIFDHMKADE_NHFJHJMPHPG_CTOR_OFFSET))(this, a1);
		}

		::System::Void KIGBILLGNOH(::BCIFDHMKADE_CameraState a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::BCIFDHMKADE_CameraState, ::System::Object*))((::PBYTE)hIl2Cpp + BCIFDHMKADE_NHFJHJMPHPG_KIGBILLGNOH_OFFSET))(this, a1, a2);
		}

		::System::Void PAGKOAEOLKA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BCIFDHMKADE_NHFJHJMPHPG_PAGKOAEOLKA_OFFSET))(this, a1);
		}

		::System::Void POAACIDJOKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCIFDHMKADE_NHFJHJMPHPG_POAACIDJOKM_OFFSET))(this);
		}

	};
