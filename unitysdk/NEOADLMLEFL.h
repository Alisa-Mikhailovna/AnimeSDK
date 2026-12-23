#pragma once
#include "unitysdk/unitysdk.h"
class ABKIGEIAKFJ;
namespace RPG::GameCore { class TaskContext; }

#define NEOADLMLEFL_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF1BA0)
#define NEOADLMLEFL_EVALUATE_OFFSET UNITYSDK_OFFSET(0xCBF1BD0)

inline static constexpr unsigned int NEOADLMLEFL_TypeDefinitionIndex = 54762;

	class NEOADLMLEFL
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::ABKIGEIAKFJ* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::ABKIGEIAKFJ*))((::PBYTE)hIl2Cpp + NEOADLMLEFL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean Evaluate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOADLMLEFL_EVALUATE_OFFSET))(this);
		}

	};
