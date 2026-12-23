#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class ByCheckElfTodayManaged; }
namespace RPG::GameCore { class TaskContext; }

#define HPCHOALOGLK_CTOR_OFFSET UNITYSDK_OFFSET(0x178A8E20)
#define HPCHOALOGLK_EVALUATE_OFFSET UNITYSDK_OFFSET(0x178A8E50)

inline static constexpr unsigned int HPCHOALOGLK_TypeDefinitionIndex = 60339;

	class HPCHOALOGLK
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByCheckElfTodayManaged* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCheckElfTodayManaged*))((::PBYTE)hIl2Cpp + HPCHOALOGLK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean Evaluate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCHOALOGLK_EVALUATE_OFFSET))(this);
		}

	};
