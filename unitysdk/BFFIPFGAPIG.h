#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
namespace RPG::GameCore { class AdvPuzzleCollectItem; }
namespace RPG::GameCore { class TaskContext; }

#define BFFIPFGAPIG_CTOR_OFFSET UNITYSDK_OFFSET(0xBF0CED0)
#define BFFIPFGAPIG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF0CF40)
#define BFFIPFGAPIG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBF0CF80)
#define BFFIPFGAPIG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBF0D0A0)
#define BFFIPFGAPIG_TICK_OFFSET UNITYSDK_OFFSET(0xBF0CEE0)

inline static constexpr unsigned int BFFIPFGAPIG_TypeDefinitionIndex = 54697;

	class BFFIPFGAPIG : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::AdvPuzzleCollectItem* OFKGLJOAMLD; // 0x18
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvPuzzleCollectItem* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvPuzzleCollectItem*))((::PBYTE)hIl2Cpp + BFFIPFGAPIG_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BFFIPFGAPIG_TICK_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFFIPFGAPIG_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFFIPFGAPIG_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFFIPFGAPIG_ONTASKRESET_OFFSET))(this);
		}

	};
