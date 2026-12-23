#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
namespace RPG::GameCore { class SwordTrainingNotifySelectStory; }
namespace RPG::GameCore { class TaskContext; }

#define JOLOCDNDDAC_CTOR_OFFSET UNITYSDK_OFFSET(0xC1C45E0)
#define JOLOCDNDDAC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1C45F0)
#define JOLOCDNDDAC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC1C4630)
#define JOLOCDNDDAC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC1C46B0)
#define JOLOCDNDDAC_TICK_OFFSET UNITYSDK_OFFSET(0xC1C4700)

inline static constexpr unsigned int JOLOCDNDDAC_TypeDefinitionIndex = 61161;

	class JOLOCDNDDAC : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
		::RPG::GameCore::SwordTrainingNotifySelectStory* OFKGLJOAMLD; // 0x20
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SwordTrainingNotifySelectStory* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwordTrainingNotifySelectStory*))((::PBYTE)hIl2Cpp + JOLOCDNDDAC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLOCDNDDAC_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLOCDNDDAC_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLOCDNDDAC_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JOLOCDNDDAC_TICK_OFFSET))(this, a1);
		}

	};
