#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
namespace RPG::GameCore { class TaskContext; }
namespace RPG::GameCore { class TriggerDialogueEvent; }

#define LBEGLKNAMAG_CTOR_OFFSET UNITYSDK_OFFSET(0xC5C4440)
#define LBEGLKNAMAG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5C4450)
#define LBEGLKNAMAG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC5C4490)
#define LBEGLKNAMAG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC5C44E0)
#define LBEGLKNAMAG_TICK_OFFSET UNITYSDK_OFFSET(0xC5C4530)

inline static constexpr unsigned int LBEGLKNAMAG_TypeDefinitionIndex = 61181;

	class LBEGLKNAMAG : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::TriggerDialogueEvent* OFKGLJOAMLD; // 0x18
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerDialogueEvent* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerDialogueEvent*))((::PBYTE)hIl2Cpp + LBEGLKNAMAG_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBEGLKNAMAG_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBEGLKNAMAG_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBEGLKNAMAG_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LBEGLKNAMAG_TICK_OFFSET))(this, a1);
		}

	};
