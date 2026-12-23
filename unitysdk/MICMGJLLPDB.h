#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
namespace RPG::GameCore { class ShowTransitionLoadingUI; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Object; }

#define MICMGJLLPDB_AILOHLMKGBB_OFFSET UNITYSDK_OFFSET(0xC992470)
#define MICMGJLLPDB_CTOR_OFFSET UNITYSDK_OFFSET(0xC992190)
#define MICMGJLLPDB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9921A0)
#define MICMGJLLPDB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC9921E0)
#define MICMGJLLPDB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC9923C0)
#define MICMGJLLPDB_TICK_OFFSET UNITYSDK_OFFSET(0xC992410)

inline static constexpr unsigned int MICMGJLLPDB_TypeDefinitionIndex = 61101;

	class MICMGJLLPDB : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
		::RPG::GameCore::ShowTransitionLoadingUI* OFKGLJOAMLD; // 0x20
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowTransitionLoadingUI* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowTransitionLoadingUI*))((::PBYTE)hIl2Cpp + MICMGJLLPDB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICMGJLLPDB_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICMGJLLPDB_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICMGJLLPDB_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MICMGJLLPDB_TICK_OFFSET))(this, a1);
		}

		::System::Void AILOHLMKGBB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MICMGJLLPDB_AILOHLMKGBB_OFFSET))(this, a1);
		}

	};
