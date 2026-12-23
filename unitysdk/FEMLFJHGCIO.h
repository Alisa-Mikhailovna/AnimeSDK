#pragma once
#include "unitysdk/unitysdk.h"
class OPNOBJODBOJ;
namespace RPG::GameCore { class TaskContext; }

#define FEMLFJHGCIO_CTOR_OFFSET UNITYSDK_OFFSET(0x17169670)
#define FEMLFJHGCIO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x171696A0)

inline static constexpr unsigned int FEMLFJHGCIO_TypeDefinitionIndex = 54765;

	class FEMLFJHGCIO
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::OPNOBJODBOJ* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::OPNOBJODBOJ*))((::PBYTE)hIl2Cpp + FEMLFJHGCIO_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEMLFJHGCIO_ONTASKBEGIN_OFFSET))(this);
		}

	};
