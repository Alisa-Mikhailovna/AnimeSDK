#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class PerformanceEndBlackText; }
namespace RPG::GameCore { class TaskContext; }

#define PDOJGENCJLP_CTOR_OFFSET UNITYSDK_OFFSET(0xD1764D0)
#define PDOJGENCJLP_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xD176500)
#define PDOJGENCJLP_LANDEEPIFAK_OFFSET UNITYSDK_OFFSET(0xD1765A0)
#define PDOJGENCJLP_ONSKIP_OFFSET UNITYSDK_OFFSET(0xD176630)
#define PDOJGENCJLP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD176510)

inline static constexpr unsigned int PDOJGENCJLP_TypeDefinitionIndex = 55361;

	class PDOJGENCJLP
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PerformanceEndBlackText* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PerformanceEndBlackText*))((::PBYTE)hIl2Cpp + PDOJGENCJLP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean get_ForceSkip()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDOJGENCJLP_GET_FORCESKIP_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDOJGENCJLP_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnSkip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDOJGENCJLP_ONSKIP_OFFSET))(this);
		}

		::System::Void LANDEEPIFAK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDOJGENCJLP_LANDEEPIFAK_OFFSET))(this);
		}

	};
