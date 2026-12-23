#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class AdvEntityStopTurnInPlace; }
namespace RPG::GameCore { class TaskContext; }

#define KOBMDIHCIIM_CTOR_OFFSET UNITYSDK_OFFSET(0xC4F4320)
#define KOBMDIHCIIM_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xC4F4420)
#define KOBMDIHCIIM_ONSKIP_OFFSET UNITYSDK_OFFSET(0xC4F4430)
#define KOBMDIHCIIM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC4F4350)

inline static constexpr unsigned int KOBMDIHCIIM_TypeDefinitionIndex = 54590;

	class KOBMDIHCIIM
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvEntityStopTurnInPlace* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvEntityStopTurnInPlace*))((::PBYTE)hIl2Cpp + KOBMDIHCIIM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBMDIHCIIM_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Boolean get_ForceSkip()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBMDIHCIIM_GET_FORCESKIP_OFFSET))(this);
		}

		::System::Void OnSkip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBMDIHCIIM_ONSKIP_OFFSET))(this);
		}

	};
