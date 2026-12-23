#pragma once
#include "unitysdk/unitysdk.h"
class MDCEMPKNOKN;
namespace RPG::GameCore { class TaskContext; }

#define GNIDFBBAMBM_CTOR_OFFSET UNITYSDK_OFFSET(0x175B2BB0)
#define GNIDFBBAMBM_EVALUATE_OFFSET UNITYSDK_OFFSET(0x175B2BE0)

inline static constexpr unsigned int GNIDFBBAMBM_TypeDefinitionIndex = 57184;

	class GNIDFBBAMBM
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::MDCEMPKNOKN* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::MDCEMPKNOKN*))((::PBYTE)hIl2Cpp + GNIDFBBAMBM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean Evaluate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIDFBBAMBM_EVALUATE_OFFSET))(this);
		}

	};
