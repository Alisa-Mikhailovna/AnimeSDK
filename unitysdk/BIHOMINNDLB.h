#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class AdvByCompareInvasionLevel; }
namespace RPG::GameCore { class TaskContext; }

#define BIHOMINNDLB_CTOR_OFFSET UNITYSDK_OFFSET(0xC552B50)
#define BIHOMINNDLB_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC552B80)

inline static constexpr unsigned int BIHOMINNDLB_TypeDefinitionIndex = 56745;

	class BIHOMINNDLB
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvByCompareInvasionLevel* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvByCompareInvasionLevel*))((::PBYTE)hIl2Cpp + BIHOMINNDLB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean Evaluate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BIHOMINNDLB_EVALUATE_OFFSET))(this);
		}

	};
