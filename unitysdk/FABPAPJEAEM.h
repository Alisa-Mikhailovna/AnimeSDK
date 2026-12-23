#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class CloseTimeRewindPage; }
namespace RPG::GameCore { class TaskContext; }

#define FABPAPJEAEM_CTOR_OFFSET UNITYSDK_OFFSET(0x17051C30)
#define FABPAPJEAEM_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0x17051CF0)
#define FABPAPJEAEM_ONSKIP_OFFSET UNITYSDK_OFFSET(0x17051D00)
#define FABPAPJEAEM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17051C60)

inline static constexpr unsigned int FABPAPJEAEM_TypeDefinitionIndex = 55661;

	class FABPAPJEAEM
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CloseTimeRewindPage* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CloseTimeRewindPage*))((::PBYTE)hIl2Cpp + FABPAPJEAEM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABPAPJEAEM_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Boolean get_ForceSkip()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FABPAPJEAEM_GET_FORCESKIP_OFFSET))(this);
		}

		::System::Void OnSkip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABPAPJEAEM_ONSKIP_OFFSET))(this);
		}

	};
