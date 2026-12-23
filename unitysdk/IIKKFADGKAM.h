#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JODABDCOPOP.h"
class GELIALJDFBL;
namespace RPG::GameCore { class ConditionLoopExecuteTaskListWithInterval; }
namespace RPG::GameCore { class TaskContext; }

#define IIKKFADGKAM_CMEFBBBDBDL_OFFSET UNITYSDK_OFFSET(0xBDC4E20)
#define IIKKFADGKAM_CTOR_OFFSET UNITYSDK_OFFSET(0xBDC4C50)
#define IIKKFADGKAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBDC5090)
#define IIKKFADGKAM_INFHHPFKMMG_OFFSET UNITYSDK_OFFSET(0xBDC50E0)
#define IIKKFADGKAM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBDC4D20)

inline static constexpr unsigned int IIKKFADGKAM_TypeDefinitionIndex = 57277;

	class IIKKFADGKAM : public ::JODABDCOPOP
	{
	public:
		::RPG::GameCore::ConditionLoopExecuteTaskListWithInterval* OFKGLJOAMLD; // 0x30
		::GELIALJDFBL* LLHKOFLJFCH; // 0x38
		::System::Int32 DLANCNECDDA; // 0x40
		::System::Int32 CALNAPHILLA; // 0x44
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ConditionLoopExecuteTaskListWithInterval* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConditionLoopExecuteTaskListWithInterval*))((::PBYTE)hIl2Cpp + IIKKFADGKAM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIKKFADGKAM_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIKKFADGKAM_DISPOSE_OFFSET))(this);
		}

		::System::Void INFHHPFKMMG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIKKFADGKAM_INFHHPFKMMG_OFFSET))(this);
		}

		::System::Void CMEFBBBDBDL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIKKFADGKAM_CMEFBBBDBDL_OFFSET))(this);
		}

	};
