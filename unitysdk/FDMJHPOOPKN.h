#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class ByCompareSpecialSPRatio; }
namespace RPG::GameCore { class TaskContext; }

#define FDMJHPOOPKN_CTOR_OFFSET UNITYSDK_OFFSET(0x1711E0F0)
#define FDMJHPOOPKN_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1711E120)

inline static constexpr unsigned int FDMJHPOOPKN_TypeDefinitionIndex = 56864;

	class FDMJHPOOPKN
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByCompareSpecialSPRatio* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCompareSpecialSPRatio*))((::PBYTE)hIl2Cpp + FDMJHPOOPKN_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean Evaluate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMJHPOOPKN_EVALUATE_OFFSET))(this);
		}

	};
