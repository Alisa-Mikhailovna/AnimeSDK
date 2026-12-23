#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class RtByCanMove; }
namespace RPG::GameCore { class TaskContext; }

#define GEGMNLLINBE_CTOR_OFFSET UNITYSDK_OFFSET(0x1745E170)
#define GEGMNLLINBE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1745E1A0)

inline static constexpr unsigned int GEGMNLLINBE_TypeDefinitionIndex = 56467;

	class GEGMNLLINBE
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RtByCanMove* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RtByCanMove*))((::PBYTE)hIl2Cpp + GEGMNLLINBE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean Evaluate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GEGMNLLINBE_EVALUATE_OFFSET))(this);
		}

	};
