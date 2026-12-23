#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
namespace RPG::GameCore { class TaskContext; }
namespace RPG::GameCore { class WaitMechanismBarPhase; }

#define MNGFNHPBIOB_CTOR_OFFSET UNITYSDK_OFFSET(0xCA5ACD0)
#define MNGFNHPBIOB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA5ACE0)
#define MNGFNHPBIOB_FBGHGOFHLAA_OFFSET UNITYSDK_OFFSET(0xCA5ADB0)
#define MNGFNHPBIOB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCA5AD20)
#define MNGFNHPBIOB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCA5ADF0)
#define MNGFNHPBIOB_TICK_OFFSET UNITYSDK_OFFSET(0xCA5AE40)

inline static constexpr unsigned int MNGFNHPBIOB_TypeDefinitionIndex = 58142;

	class MNGFNHPBIOB : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::WaitMechanismBarPhase* OFKGLJOAMLD; // 0x18
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitMechanismBarPhase* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitMechanismBarPhase*))((::PBYTE)hIl2Cpp + MNGFNHPBIOB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGFNHPBIOB_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGFNHPBIOB_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Boolean FBGHGOFHLAA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGFNHPBIOB_FBGHGOFHLAA_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGFNHPBIOB_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MNGFNHPBIOB_TICK_OFFSET))(this, a1);
		}

	};
