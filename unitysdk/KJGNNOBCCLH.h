#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class ByIsTriggerBattleAttacker; }
namespace RPG::GameCore { class TaskContext; }

#define KJGNNOBCCLH_CTOR_OFFSET UNITYSDK_OFFSET(0xC3DB100)
#define KJGNNOBCCLH_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC3DB130)

inline static constexpr unsigned int KJGNNOBCCLH_TypeDefinitionIndex = 56991;

	class KJGNNOBCCLH
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByIsTriggerBattleAttacker* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByIsTriggerBattleAttacker*))((::PBYTE)hIl2Cpp + KJGNNOBCCLH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean Evaluate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJGNNOBCCLH_EVALUATE_OFFSET))(this);
		}

	};
