#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TargetFetchAdvLockTarget; }
namespace RPG::GameCore { class TaskContext; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JDPLPAPMIDA_CTOR_OFFSET UNITYSDK_OFFSET(0xC03B9F0)
#define JDPLPAPMIDA_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC03BA60)

inline static constexpr unsigned int JDPLPAPMIDA_TypeDefinitionIndex = 61625;

	class JDPLPAPMIDA
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TargetFetchAdvLockTarget* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TargetFetchAdvLockTarget*))((::PBYTE)hIl2Cpp + JDPLPAPMIDA_CTOR_OFFSET))(this, a1);
		}

		::System::Void Evaluate(::RPG::GameCore::TaskContext* a1, ::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>*))((::PBYTE)hIl2Cpp + JDPLPAPMIDA_EVALUATE_OFFSET))(this, a1, a2);
		}

	};
