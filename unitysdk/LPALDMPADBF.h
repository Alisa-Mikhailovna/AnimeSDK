#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
namespace RPG::GameCore { class PlayMazeButtonEffect; }
namespace RPG::GameCore { class TaskContext; }

#define LPALDMPADBF_CTOR_OFFSET UNITYSDK_OFFSET(0xC7E65E0)
#define LPALDMPADBF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7E65F0)
#define LPALDMPADBF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC7E6630)
#define LPALDMPADBF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC7E6690)
#define LPALDMPADBF_TICK_OFFSET UNITYSDK_OFFSET(0xC7E66E0)

inline static constexpr unsigned int LPALDMPADBF_TypeDefinitionIndex = 55387;

	class LPALDMPADBF : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
		::RPG::GameCore::PlayMazeButtonEffect* OFKGLJOAMLD; // 0x20
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlayMazeButtonEffect* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayMazeButtonEffect*))((::PBYTE)hIl2Cpp + LPALDMPADBF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPALDMPADBF_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPALDMPADBF_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPALDMPADBF_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LPALDMPADBF_TICK_OFFSET))(this, a1);
		}

	};
