#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class ByCompareLineupAvatarHpRatio; }
namespace RPG::GameCore { class TaskContext; }

#define NGHOAENDCPM_CTOR_OFFSET UNITYSDK_OFFSET(0xCC2C470)
#define NGHOAENDCPM_EVALUATE_OFFSET UNITYSDK_OFFSET(0xCC2C4A0)

inline static constexpr unsigned int NGHOAENDCPM_TypeDefinitionIndex = 54304;

	class NGHOAENDCPM
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByCompareLineupAvatarHpRatio* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCompareLineupAvatarHpRatio*))((::PBYTE)hIl2Cpp + NGHOAENDCPM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean Evaluate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHOAENDCPM_EVALUATE_OFFSET))(this);
		}

	};
