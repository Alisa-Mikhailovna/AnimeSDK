#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class AdvSetColliderLayerState; }
namespace RPG::GameCore { class TaskContext; }

#define DDAIKBDFHMC_CTOR_OFFSET UNITYSDK_OFFSET(0xF87A840)
#define DDAIKBDFHMC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xF87A870)

inline static constexpr unsigned int DDAIKBDFHMC_TypeDefinitionIndex = 54711;

	class DDAIKBDFHMC
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvSetColliderLayerState* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvSetColliderLayerState*))((::PBYTE)hIl2Cpp + DDAIKBDFHMC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDAIKBDFHMC_ONTASKBEGIN_OFFSET))(this);
		}

	};
