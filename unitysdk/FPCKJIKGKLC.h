#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
namespace RPG::GameCore { class ShowOfferingClockieUpgradeHint; }
namespace RPG::GameCore { class TaskContext; }

#define FPCKJIKGKLC_CTOR_OFFSET UNITYSDK_OFFSET(0x1733CE70)
#define FPCKJIKGKLC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1733CE80)
#define FPCKJIKGKLC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1733CEC0)
#define FPCKJIKGKLC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1733D100)
#define FPCKJIKGKLC_TICK_OFFSET UNITYSDK_OFFSET(0x1733D150)

inline static constexpr unsigned int FPCKJIKGKLC_TypeDefinitionIndex = 55572;

	class FPCKJIKGKLC : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
		::RPG::GameCore::ShowOfferingClockieUpgradeHint* OFKGLJOAMLD; // 0x20
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowOfferingClockieUpgradeHint* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowOfferingClockieUpgradeHint*))((::PBYTE)hIl2Cpp + FPCKJIKGKLC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCKJIKGKLC_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCKJIKGKLC_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCKJIKGKLC_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FPCKJIKGKLC_TICK_OFFSET))(this, a1);
		}

	};
