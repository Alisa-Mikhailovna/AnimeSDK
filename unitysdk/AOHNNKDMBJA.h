#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class TaskContext; }
namespace RPG::GameCore { class TriggerAutoLayoutTransferPerform; }

#define AOHNNKDMBJA_CTOR_OFFSET UNITYSDK_OFFSET(0x17394720)
#define AOHNNKDMBJA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17394750)

inline static constexpr unsigned int AOHNNKDMBJA_TypeDefinitionIndex = 58048;

	class AOHNNKDMBJA
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerAutoLayoutTransferPerform* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerAutoLayoutTransferPerform*))((::PBYTE)hIl2Cpp + AOHNNKDMBJA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOHNNKDMBJA_ONTASKBEGIN_OFFSET))(this);
		}

	};
