#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GIBILAKDENF.h"
namespace RPG::GameCore { class BattleCountDownClickQTEConfig; }
namespace RPG::GameCore { class TaskContext; }

#define FABHEIPLCJI_CTOR_OFFSET UNITYSDK_OFFSET(0x170512C0)
#define FABHEIPLCJI_GET_AUTOBATTLECOUNTDOWNTIME_OFFSET UNITYSDK_OFFSET(0x17051390)
#define FABHEIPLCJI_GET_COUNTDOWNTIME_OFFSET UNITYSDK_OFFSET(0x17051370)
#define FABHEIPLCJI_GET_USETIMESCALE_OFFSET UNITYSDK_OFFSET(0x170513B0)
#define FABHEIPLCJI_SET_AUTOBATTLECOUNTDOWNTIME_OFFSET UNITYSDK_OFFSET(0x170513A0)
#define FABHEIPLCJI_SET_COUNTDOWNTIME_OFFSET UNITYSDK_OFFSET(0x17051380)
#define FABHEIPLCJI_SET_USETIMESCALE_OFFSET UNITYSDK_OFFSET(0x170513C0)

inline static constexpr unsigned int FABHEIPLCJI_TypeDefinitionIndex = 58529;

	class FABHEIPLCJI : public ::GIBILAKDENF
	{
	public:
		::System::Single _CountDownTime_k__BackingField; // 0x48
		::System::Single _AutoBattleCountDownTime_k__BackingField; // 0x4C
		::System::Boolean _UseTimeScale_k__BackingField; // 0x50
		::System::Void _ctor(::RPG::GameCore::BattleCountDownClickQTEConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BattleCountDownClickQTEConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + FABHEIPLCJI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Single get_CountDownTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FABHEIPLCJI_GET_COUNTDOWNTIME_OFFSET))(this);
		}

		::System::Void set_CountDownTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FABHEIPLCJI_SET_COUNTDOWNTIME_OFFSET))(this, a1);
		}

		::System::Single get_AutoBattleCountDownTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FABHEIPLCJI_GET_AUTOBATTLECOUNTDOWNTIME_OFFSET))(this);
		}

		::System::Void set_AutoBattleCountDownTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FABHEIPLCJI_SET_AUTOBATTLECOUNTDOWNTIME_OFFSET))(this, a1);
		}

		::System::Boolean get_UseTimeScale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FABHEIPLCJI_GET_USETIMESCALE_OFFSET))(this);
		}

		::System::Void set_UseTimeScale(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FABHEIPLCJI_SET_USETIMESCALE_OFFSET))(this, a1);
		}

	};
