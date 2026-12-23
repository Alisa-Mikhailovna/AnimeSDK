#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class AbortTargetSkill; }
namespace RPG::GameCore { class TaskContext; }

#define HGCHOICLHFH_CTOR_OFFSET UNITYSDK_OFFSET(0x1774F530)
#define HGCHOICLHFH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1774F560)

inline static constexpr unsigned int HGCHOICLHFH_TypeDefinitionIndex = 54483;

	class HGCHOICLHFH
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AbortTargetSkill* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AbortTargetSkill*))((::PBYTE)hIl2Cpp + HGCHOICLHFH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCHOICLHFH_ONTASKBEGIN_OFFSET))(this);
		}

	};
