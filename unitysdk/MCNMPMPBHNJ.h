#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
namespace RPG::GameCore { class LoadCharacterState; }
namespace RPG::GameCore { class TaskContext; }

#define MCNMPMPBHNJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC8B6980)
#define MCNMPMPBHNJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC8B6990)
#define MCNMPMPBHNJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC8B69D0)
#define MCNMPMPBHNJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC8B6BE0)
#define MCNMPMPBHNJ_TICK_OFFSET UNITYSDK_OFFSET(0xC8B6C30)

inline static constexpr unsigned int MCNMPMPBHNJ_TypeDefinitionIndex = 57452;

	class MCNMPMPBHNJ : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::LoadCharacterState* OFKGLJOAMLD; // 0x18
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::LoadCharacterState* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LoadCharacterState*))((::PBYTE)hIl2Cpp + MCNMPMPBHNJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCNMPMPBHNJ_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCNMPMPBHNJ_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCNMPMPBHNJ_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MCNMPMPBHNJ_TICK_OFFSET))(this, a1);
		}

	};
