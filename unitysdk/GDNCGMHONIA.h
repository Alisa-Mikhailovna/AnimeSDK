#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
namespace RPG::GameCore { class FinishPerformance; }
namespace RPG::GameCore { class TaskContext; }

#define GDNCGMHONIA_CTOR_OFFSET UNITYSDK_OFFSET(0x1743ECE0)
#define GDNCGMHONIA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1743ECF0)
#define GDNCGMHONIA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1743ED30)
#define GDNCGMHONIA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1743EDE0)
#define GDNCGMHONIA_TICK_OFFSET UNITYSDK_OFFSET(0x1743EE30)

inline static constexpr unsigned int GDNCGMHONIA_TypeDefinitionIndex = 61385;

	class GDNCGMHONIA : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::FinishPerformance* OFKGLJOAMLD; // 0x18
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::FinishPerformance* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::FinishPerformance*))((::PBYTE)hIl2Cpp + GDNCGMHONIA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDNCGMHONIA_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDNCGMHONIA_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDNCGMHONIA_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GDNCGMHONIA_TICK_OFFSET))(this, a1);
		}

	};
