#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Gradient; }

#define RPG_CLIENT_STAGEHARMONYWEATHERCONTROLLERBEHAVIOR_CMKIIDKKKJB_CTOR_OFFSET UNITYSDK_OFFSET(0xF544740)

namespace RPG::Client
{
	inline static constexpr unsigned int StageHarmonyWeatherControllerBehavior_CMKIIDKKKJB_TypeDefinitionIndex = 74207;

	class StageHarmonyWeatherControllerBehavior_CMKIIDKKKJB : public ::System::Object
	{
	public:
		::UnityEngine::AnimationCurve* GIAABPCBIND; // 0x10
		::UnityEngine::Gradient* IEHAMAMNNKK; // 0x18
		::UnityEngine::Color FFNKAKKGKLG; // 0x20
		::UnityEngine::Vector2 MEACDJBGELB; // 0x30
		::UnityEngine::Vector3 OPFLAACBAEH; // 0x38
		::UnityEngine::Vector4 NONHKHHLHPI; // 0x44
		::UnityEngine::Vector3 KKLPAEJBEGK; // 0x54
		::UnityEngine::Vector4 JJHOLPJBDCJ; // 0x60
		::UnityEngine::Color JOPGBJEPDAG; // 0x70
		::UnityEngine::Vector4 OOKMFMMOFOO; // 0x80
		::UnityEngine::Vector3 DBGJPFGNMHF; // 0x90
		::UnityEngine::Vector4 PCJOOMGNGML; // 0x9C
		::System::Boolean JOLIEPNADGH; // 0xAC
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector4 GDOAKBIBAAM; // 0xB0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGEHARMONYWEATHERCONTROLLERBEHAVIOR_CMKIIDKKKJB_CTOR_OFFSET))(this);
		}

	};
}
