#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class EJFBOPCAGNP;
class IAAOMMGICFK;
namespace RPG::GameCore { class TaskContext; }

#define BPMAKKGMMCB_CTOR_OFFSET UNITYSDK_OFFSET(0xD162E60)
#define BPMAKKGMMCB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD162E70)
#define BPMAKKGMMCB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD162F10)
#define BPMAKKGMMCB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD162EC0)
#define BPMAKKGMMCB_TICK_OFFSET UNITYSDK_OFFSET(0xD163130)

inline static constexpr unsigned int BPMAKKGMMCB_TypeDefinitionIndex = 54965;

	class BPMAKKGMMCB : public ::GELIALJDFBL
	{
	public:
		::IAAOMMGICFK* HOADGOKCPDG; // 0x18
		::EJFBOPCAGNP* IGHAHBNLIJA; // 0x20
		::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x28
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::EJFBOPCAGNP* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::EJFBOPCAGNP*))((::PBYTE)hIl2Cpp + BPMAKKGMMCB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMAKKGMMCB_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMAKKGMMCB_ONTASKRESET_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMAKKGMMCB_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BPMAKKGMMCB_TICK_OFFSET))(this, a1);
		}

	};
