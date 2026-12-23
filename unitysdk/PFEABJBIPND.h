#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
namespace RPG::GameCore { class SetBattleEventUltraSkillCutin; }
namespace RPG::GameCore { class TaskContext; }

#define PFEABJBIPND_CTOR_OFFSET UNITYSDK_OFFSET(0xD33E540)
#define PFEABJBIPND_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD33E550)
#define PFEABJBIPND_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD33E590)
#define PFEABJBIPND_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD33E6E0)
#define PFEABJBIPND_TICK_OFFSET UNITYSDK_OFFSET(0xD33E730)

inline static constexpr unsigned int PFEABJBIPND_TypeDefinitionIndex = 57664;

	class PFEABJBIPND : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
		::RPG::GameCore::SetBattleEventUltraSkillCutin* OFKGLJOAMLD; // 0x20
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetBattleEventUltraSkillCutin* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetBattleEventUltraSkillCutin*))((::PBYTE)hIl2Cpp + PFEABJBIPND_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFEABJBIPND_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFEABJBIPND_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFEABJBIPND_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PFEABJBIPND_TICK_OFFSET))(this, a1);
		}

	};
