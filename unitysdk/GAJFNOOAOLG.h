#pragma once
#include "unitysdk/unitysdk.h"
class BAPMIDGPGIG;
namespace RPG::GameCore { class TaskContext; }

#define GAJFNOOAOLG_CTOR_OFFSET UNITYSDK_OFFSET(0x173714E0)
#define GAJFNOOAOLG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17371510)

inline static constexpr unsigned int GAJFNOOAOLG_TypeDefinitionIndex = 54755;

	class GAJFNOOAOLG
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BAPMIDGPGIG* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::BAPMIDGPGIG*))((::PBYTE)hIl2Cpp + GAJFNOOAOLG_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAJFNOOAOLG_ONTASKBEGIN_OFFSET))(this);
		}

	};
