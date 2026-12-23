#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace UnityEngine { class Animator; }

#define MUSICRHYTHMANIMTESTCONTROLLER_CCTOR_OFFSET UNITYSDK_OFFSET(0xCAAE7F0)
#define MUSICRHYTHMANIMTESTCONTROLLER_CONTROLCAKE_OFFSET UNITYSDK_OFFSET(0xCAAE680)
#define MUSICRHYTHMANIMTESTCONTROLLER_CONTROLSOLIDABOTTLE_OFFSET UNITYSDK_OFFSET(0xCAAE730)
#define MUSICRHYTHMANIMTESTCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xCAAE7E0)
#define MUSICRHYTHMANIMTESTCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xCAAE610)

inline static constexpr unsigned int MusicRhythmAnimTestController_TypeDefinitionIndex = 48977;

	class MusicRhythmAnimTestController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Animator* RuanMadeCakeController; // 0x18
		::UnityEngine::Animator* SolidaBottleController; // 0x20
		static ::System::Int32* StaticGet_RoarHash()
		{
			return (::System::Int32*)UnitySDK::FromName("", "MusicRhythmAnimTestController")->GetStaticField(0x6610);
		}

		static ::System::Int32* StaticGet_IsShakingHash()
		{
			return (::System::Int32*)UnitySDK::FromName("", "MusicRhythmAnimTestController")->GetStaticField(0x6614);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MUSICRHYTHMANIMTESTCONTROLLER_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MUSICRHYTHMANIMTESTCONTROLLER_CCTOR_OFFSET))();
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MUSICRHYTHMANIMTESTCONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void ControlCake(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MUSICRHYTHMANIMTESTCONTROLLER_CONTROLCAKE_OFFSET))(this, a1);
		}

		::System::Void ControlSolidaBottle(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MUSICRHYTHMANIMTESTCONTROLLER_CONTROLSOLIDABOTTLE_OFFSET))(this, a1);
		}

	};
