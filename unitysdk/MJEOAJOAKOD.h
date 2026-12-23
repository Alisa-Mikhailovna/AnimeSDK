#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/EAdventureTriggerMoveControlType.h"
#include "unitysdk/RPG/GameCore/EAdventureTriggerMovePathType.h"
#include "unitysdk/RPG/GameCore/EAdventureTriggerMoveRotateType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class KFELGAIGHAP;
namespace RPG::Client { class CameraBlendCurve; }

#define MJEOAJOAKOD_CTOR_OFFSET UNITYSDK_OFFSET(0xC9AFFD0)
#define MJEOAJOAKOD_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC9AFDB0)

inline static constexpr unsigned int MJEOAJOAKOD_TypeDefinitionIndex = 59417;

	class MJEOAJOAKOD : public ::System::Object
	{
	public:
		::RPG::Client::CameraBlendCurve* KFCELIGJDAD; // 0x10
		::KFELGAIGHAP* MGJLINFADJK; // 0x18
		::KFELGAIGHAP* PKMMBEABKFM; // 0x20
		::KFELGAIGHAP* AIFBNMPDJOO; // 0x28
		::System::Boolean FKLBDDFFBMD; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 DGIPOMANFEM; // 0x34
		::RPG::GameCore::EAdventureTriggerMoveControlType LGIPANDLPFE; // 0x38
		::System::Single MFOKFOOCHPA; // 0x3C
		::RPG::GameCore::EAdventureTriggerMovePathType JIMGLCPCDDL; // 0x40
		::System::UInt32 CDPKHFMJBPF; // 0x44
		::RPG::GameCore::EAdventureTriggerMoveRotateType FFKGDIKMOBO; // 0x48
		::System::UInt32 IHKEHJCACDO; // 0x4C
		::System::Single DGLGPLADDFB; // 0x50
		::UnityEngine::Vector3 HMFELPGGPMI; // 0x54
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEOAJOAKOD_CTOR_OFFSET))(this);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEOAJOAKOD_PJPFIHFAHGO_OFFSET))(this);
		}

	};
