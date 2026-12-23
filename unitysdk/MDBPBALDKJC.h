#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class ShowTalkRecordingDialog; }
namespace RPG::GameCore { class TaskContext; }

#define MDBPBALDKJC_CCLHPIFFMCP_OFFSET UNITYSDK_OFFSET(0xC8CBD60)
#define MDBPBALDKJC_CTOR_OFFSET UNITYSDK_OFFSET(0xC8CBC80)
#define MDBPBALDKJC_OCCIFHOEJMI_OFFSET UNITYSDK_OFFSET(0xC8CBE50)
#define MDBPBALDKJC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC8CBCB0)

inline static constexpr unsigned int MDBPBALDKJC_TypeDefinitionIndex = 55578;

	class MDBPBALDKJC
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowTalkRecordingDialog* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowTalkRecordingDialog*))((::PBYTE)hIl2Cpp + MDBPBALDKJC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBPBALDKJC_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void CCLHPIFFMCP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBPBALDKJC_CCLHPIFFMCP_OFFSET))(this);
		}

		::System::Void OCCIFHOEJMI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBPBALDKJC_OCCIFHOEJMI_OFFSET))(this);
		}

	};
